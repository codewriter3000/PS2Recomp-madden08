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

// Function: sub_001BFE30
// Address: 0x1bfe30 - 0x1bff00
void sub_001BFE30_0x1bfe30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BFE30_0x1bfe30");
#endif

    switch (ctx->pc) {
        case 0x1bfe6cu: goto label_1bfe6c;
        case 0x1bfea8u: goto label_1bfea8;
        case 0x1bfed0u: goto label_1bfed0;
        default: break;
    }

    ctx->pc = 0x1bfe30u;

    // 0x1bfe30: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1bfe30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1bfe34: 0x9383d780  lbu         $v1, -0x2880($gp)
    ctx->pc = 0x1bfe34u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294956928)));
    // 0x1bfe38: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1bfe38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1bfe3c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1bfe3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bfe40: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1bfe40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1bfe44: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1bfe44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bfe48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1bfe48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1bfe4c: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1BFE4Cu;
    {
        const bool branch_taken_0x1bfe4c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1BFE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFE4Cu;
        // 0x1bfe50: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfe4c) {
            ctx->pc = 0x1BFE78u;
            goto label_1bfe78;
        }
    }
    ctx->pc = 0x1BFE54u;
    // 0x1bfe54: 0x3c06001c  lui         $a2, 0x1C
    ctx->pc = 0x1bfe54u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)28 << 16));
    // 0x1bfe58: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x1bfe58u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x1bfe5c: 0x24c6fb38  addiu       $a2, $a2, -0x4C8
    ctx->pc = 0x1bfe5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294966072));
    // 0x1bfe60: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bfe60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bfe64: 0xc1fe706  jal         func_7F9C18
    ctx->pc = 0x1BFE64u;
    SET_GPR_U32(ctx, 31, 0x1BFE6Cu);
    ctx->pc = 0x1BFE68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BFE64u;
    // 0x1bfe68: 0x34a54446  ori         $a1, $a1, 0x4446 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17478);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9C18u, 0x1BFE64u, 0x1BFE6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BFE6Cu;
label_1bfe6c:
    // 0x1bfe6c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1bfe6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bfe70: 0x52000001  beql        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1BFE70u;
    {
        const bool branch_taken_0x1bfe70 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bfe70) {
            ctx->pc = 0x1BFE74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BFE70u;
            // 0x1bfe74: 0xa380d780  sb          $zero, -0x2880($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294956928), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BFE78u;
            goto label_1bfe78;
        }
    }
    ctx->pc = 0x1BFE78u;
label_1bfe78:
    // 0x1bfe78: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x1bfe78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x1bfe7c: 0x9063aef1  lbu         $v1, -0x510F($v1)
    ctx->pc = 0x1bfe7cu;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x90AEF1u));
    // 0x1bfe80: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1bfe80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bfe84: 0x14620017  bne         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1BFE84u;
    {
        const bool branch_taken_0x1bfe84 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1BFE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFE84u;
        // 0x1bfe88: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfe84) {
            ctx->pc = 0x1BFEE4u;
            goto label_1bfee4;
        }
    }
    ctx->pc = 0x1BFE8Cu;
    // 0x1bfe8c: 0x1600000b  bnez        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x1BFE8Cu;
    {
        const bool branch_taken_0x1bfe8c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BFE90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFE8Cu;
        // 0x1bfe90: 0x3c06001c  lui         $a2, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)28 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfe8c) {
            ctx->pc = 0x1BFEBCu;
            goto label_1bfebc;
        }
    }
    ctx->pc = 0x1BFE94u;
    // 0x1bfe94: 0x3c055352  lui         $a1, 0x5352
    ctx->pc = 0x1bfe94u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21330 << 16));
    // 0x1bfe98: 0x24c6fb38  addiu       $a2, $a2, -0x4C8
    ctx->pc = 0x1bfe98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294966072));
    // 0x1bfe9c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bfe9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bfea0: 0xc1fe706  jal         func_7F9C18
    ctx->pc = 0x1BFEA0u;
    SET_GPR_U32(ctx, 31, 0x1BFEA8u);
    ctx->pc = 0x1BFEA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BFEA0u;
    // 0x1bfea4: 0x34a54446  ori         $a1, $a1, 0x4446 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17478);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9C18u, 0x1BFEA0u, 0x1BFEA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BFEA8u;
label_1bfea8:
    // 0x1bfea8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1bfea8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bfeac: 0x1600000d  bnez        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x1BFEACu;
    {
        const bool branch_taken_0x1bfeac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BFEB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFEACu;
        // 0x1bfeb0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfeac) {
            ctx->pc = 0x1BFEE4u;
            goto label_1bfee4;
        }
    }
    ctx->pc = 0x1BFEB4u;
    // 0x1bfeb4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1BFEB4u;
    {
        const bool branch_taken_0x1bfeb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bfeb4) {
            ctx->pc = 0x1BFED8u;
            goto label_1bfed8;
        }
    }
    ctx->pc = 0x1BFEBCu;
label_1bfebc:
    // 0x1bfebc: 0x3c055352  lui         $a1, 0x5352
    ctx->pc = 0x1bfebcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21330 << 16));
    // 0x1bfec0: 0x24c6fb38  addiu       $a2, $a2, -0x4C8
    ctx->pc = 0x1bfec0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294966072));
    // 0x1bfec4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bfec4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bfec8: 0xc1fe706  jal         func_7F9C18
    ctx->pc = 0x1BFEC8u;
    SET_GPR_U32(ctx, 31, 0x1BFED0u);
    ctx->pc = 0x1BFECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BFEC8u;
    // 0x1bfecc: 0x34a54446  ori         $a1, $a1, 0x4446 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17478);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9C18u, 0x1BFEC8u, 0x1BFED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BFED0u;
label_1bfed0:
    // 0x1bfed0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1BFED0u;
    {
        const bool branch_taken_0x1bfed0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BFED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFED0u;
        // 0x1bfed4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfed0) {
            ctx->pc = 0x1BFEE4u;
            goto label_1bfee4;
        }
    }
    ctx->pc = 0x1BFED8u;
label_1bfed8:
    // 0x1bfed8: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x1bfed8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x1bfedc: 0xa020aef1  sb          $zero, -0x510F($at)
    ctx->pc = 0x1bfedcu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x90AEF1u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x90AEF1u, _value); } while (0);
    // 0x1bfee0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1bfee0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1bfee4:
    // 0x1bfee4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1bfee4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bfee8: 0x231100b  movn        $v0, $s1, $s1
    ctx->pc = 0x1bfee8u;
    if (GPR_U64(ctx, 17) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 17));
    // 0x1bfeec: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1bfeecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1bfef0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1bfef0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1bfef4: 0x3e00008  jr          $ra
    ctx->pc = 0x1BFEF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BFEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFEF4u;
        // 0x1bfef8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BFEF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BFEFCu;
    // 0x1bfefc: 0x0  nop
    ctx->pc = 0x1bfefcu;
    // NOP
}
