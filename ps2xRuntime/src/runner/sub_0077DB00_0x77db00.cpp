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

// Function: sub_0077DB00
// Address: 0x77db00 - 0x77dba8
void sub_0077DB00_0x77db00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0077DB00_0x77db00");
#endif

    switch (ctx->pc) {
        case 0x77db30u: goto label_77db30;
        case 0x77db38u: goto label_77db38;
        case 0x77db48u: goto label_77db48;
        case 0x77db5cu: goto label_77db5c;
        case 0x77db7cu: goto label_77db7c;
        case 0x77db84u: goto label_77db84;
        default: break;
    }

    ctx->pc = 0x77db00u;

    // 0x77db00: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x77db00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x77db04: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x77db04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x77db08: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x77db08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x77db0c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x77db0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77db10: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x77db10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x77db14: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x77db14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x77db18: 0x261201b8  addiu       $s2, $s0, 0x1B8
    ctx->pc = 0x77db18u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 440));
    // 0x77db1c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x77db1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x77db20: 0x26140360  addiu       $s4, $s0, 0x360
    ctx->pc = 0x77db20u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), 864));
    // 0x77db24: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x77db24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x77db28: 0xc1ecbda  jal         func_7B2F68
    ctx->pc = 0x77DB28u;
    SET_GPR_U32(ctx, 31, 0x77DB30u);
    ctx->pc = 0x77DB2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77DB28u;
    // 0x77db2c: 0x8e1301b0  lw          $s3, 0x1B0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 432)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B2F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2F68u, 0x77DB28u, 0x77DB30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77DB30u;
label_77db30:
    // 0x77db30: 0xc1f107a  jal         func_7C41E8
    ctx->pc = 0x77DB30u;
    SET_GPR_U32(ctx, 31, 0x77DB38u);
    ctx->pc = 0x77DB34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77DB30u;
    // 0x77db34: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C41E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41E8u, 0x77DB30u, 0x77DB38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77DB38u;
label_77db38:
    // 0x77db38: 0x8e850010  lw          $a1, 0x10($s4)
    ctx->pc = 0x77db38u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x77db3c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x77db3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77db40: 0xc20445a  jal         func_811168
    ctx->pc = 0x77DB40u;
    SET_GPR_U32(ctx, 31, 0x77DB48u);
    ctx->pc = 0x77DB44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77DB40u;
    // 0x77db44: 0x3c067000  lui         $a2, 0x7000 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)28672 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811168u, 0x77DB40u, 0x77DB48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77DB48u;
label_77db48:
    // 0x77db48: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x77db48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77db4c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x77db4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77db50: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x77db50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77db54: 0xc20557a  jal         func_8155E8
    ctx->pc = 0x77DB54u;
    SET_GPR_U32(ctx, 31, 0x77DB5Cu);
    ctx->pc = 0x77DB58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77DB54u;
    // 0x77db58: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8155E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8155E8u, 0x77DB54u, 0x77DB5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77DB5Cu;
label_77db5c:
    // 0x77db5c: 0x92030015  lbu         $v1, 0x15($s0)
    ctx->pc = 0x77db5cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 21)));
    // 0x77db60: 0x319fa  dsrl        $v1, $v1, 7
    ctx->pc = 0x77db60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> 7);
    // 0x77db64: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x77DB64u;
    {
        const bool branch_taken_0x77db64 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x77DB68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77DB64u;
        // 0x77db68: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77db64) {
            ctx->pc = 0x77DB7Cu;
            goto label_77db7c;
        }
    }
    ctx->pc = 0x77DB6Cu;
    // 0x77db6c: 0x8e460010  lw          $a2, 0x10($s2)
    ctx->pc = 0x77db6cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x77db70: 0x8e670030  lw          $a3, 0x30($s3)
    ctx->pc = 0x77db70u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
    // 0x77db74: 0xc20422c  jal         func_8108B0
    ctx->pc = 0x77DB74u;
    SET_GPR_U32(ctx, 31, 0x77DB7Cu);
    ctx->pc = 0x77DB78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77DB74u;
    // 0x77db78: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8108B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8108B0u, 0x77DB74u, 0x77DB7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77DB7Cu;
label_77db7c:
    // 0x77db7c: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x77DB7Cu;
    SET_GPR_U32(ctx, 31, 0x77DB84u);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x77DB7Cu, 0x77DB84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77DB84u;
label_77db84:
    // 0x77db84: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x77db84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x77db88: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x77db88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x77db8c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x77db8cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x77db90: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x77db90u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x77db94: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x77db94u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x77db98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x77db98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x77db9c: 0x3e00008  jr          $ra
    ctx->pc = 0x77DB9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x77DBA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77DB9Cu;
        // 0x77dba0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x77DB9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x77DBA4u;
    // 0x77dba4: 0x0  nop
    ctx->pc = 0x77dba4u;
    // NOP
}
