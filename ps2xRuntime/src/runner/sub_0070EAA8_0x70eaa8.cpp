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

// Function: sub_0070EAA8
// Address: 0x70eaa8 - 0x70eb18
void sub_0070EAA8_0x70eaa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0070EAA8_0x70eaa8");
#endif

    switch (ctx->pc) {
        case 0x70eabcu: goto label_70eabc;
        case 0x70eaccu: goto label_70eacc;
        case 0x70ead8u: goto label_70ead8;
        case 0x70eaf8u: goto label_70eaf8;
        case 0x70eb04u: goto label_70eb04;
        default: break;
    }

    ctx->pc = 0x70eaa8u;

    // 0x70eaa8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x70eaa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x70eaac: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x70eaacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x70eab0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x70eab0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x70eab4: 0xc1c48d4  jal         func_712350
    ctx->pc = 0x70EAB4u;
    SET_GPR_U32(ctx, 31, 0x70EABCu);
    ctx->pc = 0x70EAB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70EAB4u;
    // 0x70eab8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712350u, 0x70EAB4u, 0x70EABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70EABCu;
label_70eabc:
    // 0x70eabc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x70eabcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x70eac0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x70eac0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70eac4: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x70EAC4u;
    SET_GPR_U32(ctx, 31, 0x70EACCu);
    ctx->pc = 0x70EAC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70EAC4u;
    // 0x70eac8: 0x24050011  addiu       $a1, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x70EAC4u, 0x70EACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70EACCu;
label_70eacc:
    // 0x70eacc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x70eaccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70ead0: 0xc1c654a  jal         func_719528
    ctx->pc = 0x70EAD0u;
    SET_GPR_U32(ctx, 31, 0x70EAD8u);
    ctx->pc = 0x70EAD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70EAD0u;
    // 0x70ead4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x719528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x719528u, 0x70EAD0u, 0x70EAD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70EAD8u;
label_70ead8:
    // 0x70ead8: 0x3c037fff  lui         $v1, 0x7FFF
    ctx->pc = 0x70ead8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32767 << 16));
    // 0x70eadc: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x70eadcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x70eae0: 0x432026  xor         $a0, $v0, $v1
    ctx->pc = 0x70eae0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x70eae4: 0x4100a  movz        $v0, $zero, $a0
    ctx->pc = 0x70eae4u;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
    // 0x70eae8: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x70eae8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x70eaec: 0xa0222b65  sb          $v0, 0x2B65($at)
    ctx->pc = 0x70eaecu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912B65u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x912B65u, _value); } while (0);
    // 0x70eaf0: 0xc1c48d4  jal         func_712350
    ctx->pc = 0x70EAF0u;
    SET_GPR_U32(ctx, 31, 0x70EAF8u);
    ctx->pc = 0x712350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712350u, 0x70EAF0u, 0x70EAF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70EAF8u;
label_70eaf8:
    // 0x70eaf8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x70eaf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70eafc: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x70EAFCu;
    SET_GPR_U32(ctx, 31, 0x70EB04u);
    ctx->pc = 0x70EB00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70EAFCu;
    // 0x70eb00: 0x24050011  addiu       $a1, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x70EAFCu, 0x70EB04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70EB04u;
label_70eb04:
    // 0x70eb04: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x70eb04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x70eb08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x70eb08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x70eb0c: 0x3e00008  jr          $ra
    ctx->pc = 0x70EB0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70EB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70EB0Cu;
        // 0x70eb10: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70EB0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70EB14u;
    // 0x70eb14: 0x0  nop
    ctx->pc = 0x70eb14u;
    // NOP
}
