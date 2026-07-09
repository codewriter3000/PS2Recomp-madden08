#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "ps2_recompiled_functions.h"
#include "ps2_recompiled_stubs.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: FUN_0043db10
// Address: 0x43db10 - 0x43dbb8
void FUN_0043db10_0x43db10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0043db10_0x43db10");
#endif

    switch (ctx->pc) {
        case 0x43db24u: goto label_43db24;
        case 0x43db30u: goto label_43db30;
        default: break;
    }

    ctx->pc = 0x43db10u;

    // 0x43db10: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x43db10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x43db14: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x43db14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x43db18: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x43db18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x43db1c: 0xc10f6be  jal         func_43DAF8
    ctx->pc = 0x43DB1Cu;
    SET_GPR_U32(ctx, 31, 0x43DB24u);
    ctx->pc = 0x43DB20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43DB1Cu;
    // 0x43db20: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43DAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DAF8u, 0x43DB1Cu, 0x43DB24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43DB24u;
label_43db24:
    // 0x43db24: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x43db24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43db28: 0xc10f6be  jal         func_43DAF8
    ctx->pc = 0x43DB28u;
    SET_GPR_U32(ctx, 31, 0x43DB30u);
    ctx->pc = 0x43DB2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43DB28u;
    // 0x43db2c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43DAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DAF8u, 0x43DB28u, 0x43DB30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43DB30u;
label_43db30:
    // 0x43db30: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x43db30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43db34: 0xd0102b  sltu        $v0, $a2, $s0
    ctx->pc = 0x43db34u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x43db38: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x43DB38u;
    {
        const bool branch_taken_0x43db38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x43DB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43DB38u;
        // 0x43db3c: 0x8f830d94  lw          $v1, 0xD94($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3476)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43db38) {
            ctx->pc = 0x43DB50u;
            goto label_43db50;
        }
    }
    ctx->pc = 0x43DB40u;
    // 0x43db40: 0x8c62009c  lw          $v0, 0x9C($v1)
    ctx->pc = 0x43db40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 156)));
    // 0x43db44: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x43db44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x43db48: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x43DB48u;
    {
        const bool branch_taken_0x43db48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43DB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43DB48u;
        // 0x43db4c: 0xac62009c  sw          $v0, 0x9C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 156), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43db48) {
            ctx->pc = 0x43DB68u;
            goto label_43db68;
        }
    }
    ctx->pc = 0x43DB50u;
label_43db50:
    // 0x43db50: 0x206102b  sltu        $v0, $s0, $a2
    ctx->pc = 0x43db50u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x43db54: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x43DB54u;
    {
        const bool branch_taken_0x43db54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x43DB58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43DB54u;
        // 0x43db58: 0x8f850d94  lw          $a1, 0xD94($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3476)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43db54) {
            ctx->pc = 0x43DB6Cu;
            goto label_43db6c;
        }
    }
    ctx->pc = 0x43DB5Cu;
    // 0x43db5c: 0x8c6200a0  lw          $v0, 0xA0($v1)
    ctx->pc = 0x43db5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 160)));
    // 0x43db60: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x43db60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x43db64: 0xac6200a0  sw          $v0, 0xA0($v1)
    ctx->pc = 0x43db64u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 160), GPR_U32(ctx, 2));
label_43db68:
    // 0x43db68: 0x8f850d94  lw          $a1, 0xD94($gp)
    ctx->pc = 0x43db68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3476)));
label_43db6c:
    // 0x43db6c: 0x8ca20094  lw          $v0, 0x94($a1)
    ctx->pc = 0x43db6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 148)));
    // 0x43db70: 0x8ca30098  lw          $v1, 0x98($a1)
    ctx->pc = 0x43db70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 152)));
    // 0x43db74: 0x8ca400a4  lw          $a0, 0xA4($a1)
    ctx->pc = 0x43db74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 164)));
    // 0x43db78: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x43db78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x43db7c: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x43db7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x43db80: 0xaca20094  sw          $v0, 0x94($a1)
    ctx->pc = 0x43db80u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 148), GPR_U32(ctx, 2));
    // 0x43db84: 0x90202b  sltu        $a0, $a0, $s0
    ctx->pc = 0x43db84u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x43db88: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x43DB88u;
    {
        const bool branch_taken_0x43db88 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x43DB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43DB88u;
        // 0x43db8c: 0xaca30098  sw          $v1, 0x98($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 152), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43db88) {
            ctx->pc = 0x43DB94u;
            goto label_43db94;
        }
    }
    ctx->pc = 0x43DB90u;
    // 0x43db90: 0xacb000a4  sw          $s0, 0xA4($a1)
    ctx->pc = 0x43db90u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 164), GPR_U32(ctx, 16));
label_43db94:
    // 0x43db94: 0x8f830d94  lw          $v1, 0xD94($gp)
    ctx->pc = 0x43db94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3476)));
    // 0x43db98: 0x8c6200a8  lw          $v0, 0xA8($v1)
    ctx->pc = 0x43db98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 168)));
    // 0x43db9c: 0x46102b  sltu        $v0, $v0, $a2
    ctx->pc = 0x43db9cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x43dba0: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x43DBA0u;
    {
        const bool branch_taken_0x43dba0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x43dba0) {
            ctx->pc = 0x43DBA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x43DBA0u;
            // 0x43dba4: 0xac6600a8  sw          $a2, 0xA8($v1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 3), 168), GPR_U32(ctx, 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x43DBA8u;
            goto label_43dba8;
        }
    }
    ctx->pc = 0x43DBA8u;
label_43dba8:
    // 0x43dba8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x43dba8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x43dbac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x43dbacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x43dbb0: 0x3e00008  jr          $ra
    ctx->pc = 0x43DBB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43DBB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43DBB0u;
        // 0x43dbb4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43DBB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43DBB8u;
}
