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

// Function: FUN_00346de8
// Address: 0x346de8 - 0x346e90
void FUN_00346de8_0x346de8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00346de8_0x346de8");
#endif

    switch (ctx->pc) {
        case 0x346e1cu: goto label_346e1c;
        case 0x346e24u: goto label_346e24;
        case 0x346e34u: goto label_346e34;
        case 0x346e74u: goto label_346e74;
        default: break;
    }

    ctx->pc = 0x346de8u;

    // 0x346de8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x346de8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x346dec: 0x3c020098  lui         $v0, 0x98
    ctx->pc = 0x346decu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
    // 0x346df0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x346df0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x346df4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x346df4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x346df8: 0x2451b310  addiu       $s1, $v0, -0x4CF0
    ctx->pc = 0x346df8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947600));
    // 0x346dfc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x346dfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x346e00: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x346e00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346e04: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x346e04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x346e08: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x346e08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346e0c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x346e0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x346e10: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x346e10u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346e14: 0xc0d159e  jal         func_345678
    ctx->pc = 0x346E14u;
    SET_GPR_U32(ctx, 31, 0x346E1Cu);
    ctx->pc = 0x346E18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346E14u;
    // 0x346e18: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x345678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345678u, 0x346E14u, 0x346E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346E1Cu;
label_346e1c:
    // 0x346e1c: 0xc0d1b2a  jal         func_346CA8
    ctx->pc = 0x346E1Cu;
    SET_GPR_U32(ctx, 31, 0x346E24u);
    ctx->pc = 0x346E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346E1Cu;
    // 0x346e20: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x346CA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x346CA8u, 0x346E1Cu, 0x346E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346E24u;
label_346e24:
    // 0x346e24: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x346E24u;
    {
        const bool branch_taken_0x346e24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x346E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x346E24u;
        // 0x346e28: 0x3c020098  lui         $v0, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x346e24) {
            ctx->pc = 0x346E3Cu;
            goto label_346e3c;
        }
    }
    ctx->pc = 0x346E2Cu;
    // 0x346e2c: 0xc0d15a6  jal         func_345698
    ctx->pc = 0x346E2Cu;
    SET_GPR_U32(ctx, 31, 0x346E34u);
    ctx->pc = 0x346E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346E2Cu;
    // 0x346e30: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x345698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345698u, 0x346E2Cu, 0x346E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346E34u;
label_346e34:
    // 0x346e34: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x346E34u;
    {
        const bool branch_taken_0x346e34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x346E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x346E34u;
        // 0x346e38: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x346e34) {
            ctx->pc = 0x346E78u;
            goto label_346e78;
        }
    }
    ctx->pc = 0x346E3Cu;
label_346e3c:
    // 0x346e3c: 0x102880  sll         $a1, $s0, 2
    ctx->pc = 0x346e3cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x346e40: 0x2442b308  addiu       $v0, $v0, -0x4CF8
    ctx->pc = 0x346e40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947592));
    // 0x346e44: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x346e44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x346e48: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x346e48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x346e4c: 0x24070007  addiu       $a3, $zero, 0x7
    ctx->pc = 0x346e4cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x346e50: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x346e50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x346e54: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x346e54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346e58: 0xac6600c8  sw          $a2, 0xC8($v1)
    ctx->pc = 0x346e58u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 200), GPR_U32(ctx, 6));
    // 0x346e5c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x346e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x346e60: 0xac4700c0  sw          $a3, 0xC0($v0)
    ctx->pc = 0x346e60u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 192), GPR_U32(ctx, 7));
    // 0x346e64: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x346e64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x346e68: 0xac7200b4  sw          $s2, 0xB4($v1)
    ctx->pc = 0x346e68u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 180), GPR_U32(ctx, 18));
    // 0x346e6c: 0xc0d15a6  jal         func_345698
    ctx->pc = 0x346E6Cu;
    SET_GPR_U32(ctx, 31, 0x346E74u);
    ctx->pc = 0x346E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346E6Cu;
    // 0x346e70: 0xac7300b0  sw          $s3, 0xB0($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 176), GPR_U32(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x345698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345698u, 0x346E6Cu, 0x346E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346E74u;
label_346e74:
    // 0x346e74: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x346e74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_346e78:
    // 0x346e78: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x346e78u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x346e7c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x346e7cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x346e80: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x346e80u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x346e84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x346e84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x346e88: 0x3e00008  jr          $ra
    ctx->pc = 0x346E88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x346E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x346E88u;
        // 0x346e8c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x346E88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x346E90u;
}
