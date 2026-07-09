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

// Function: FUN_006f5088
// Address: 0x6f5088 - 0x6f5128
void FUN_006f5088_0x6f5088(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006f5088_0x6f5088");
#endif

    switch (ctx->pc) {
        case 0x6f50b0u: goto label_6f50b0;
        case 0x6f50c8u: goto label_6f50c8;
        case 0x6f50ecu: goto label_6f50ec;
        case 0x6f510cu: goto label_6f510c;
        default: break;
    }

    ctx->pc = 0x6f5088u;

    // 0x6f5088: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6f5088u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6f508c: 0x3882003b  xori        $v0, $a0, 0x3B
    ctx->pc = 0x6f508cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)59);
    // 0x6f5090: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6f5090u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6f5094: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x6f5094u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f5098: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6f5098u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6f509c: 0x82900b  movn        $s2, $a0, $v0
    ctx->pc = 0x6f509cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 4));
    // 0x6f50a0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6f50a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6f50a4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6f50a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6f50a8: 0xc1bd392  jal         func_6F4E48
    ctx->pc = 0x6F50A8u;
    SET_GPR_U32(ctx, 31, 0x6F50B0u);
    ctx->pc = 0x6F50ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F50A8u;
    // 0x6f50ac: 0x30a400ff  andi        $a0, $a1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4E48u, 0x6F50A8u, 0x6F50B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F50B0u;
label_6f50b0:
    // 0x6f50b0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x6f50b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f50b4: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6f50b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6f50b8: 0x2443d810  addiu       $v1, $v0, -0x27F0
    ctx->pc = 0x6f50b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957072));
    // 0x6f50bc: 0xa4600004  sh          $zero, 0x4($v1)
    ctx->pc = 0x6f50bcu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x86D814u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x86D814u, _value); } while (0);
    // 0x6f50c0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6f50c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f50c4: 0x0  nop
    ctx->pc = 0x6f50c4u;
    // NOP
label_6f50c8:
    // 0x6f50c8: 0x9782c73a  lhu         $v0, -0x38C6($gp)
    ctx->pc = 0x6f50c8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294952762)));
    // 0x6f50cc: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x6f50ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6f50d0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6F50D0u;
    {
        const bool branch_taken_0x6f50d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F50D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F50D0u;
        // 0x6f50d4: 0x3c05008f  lui         $a1, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f50d0) {
            ctx->pc = 0x6F50F8u;
            goto label_6f50f8;
        }
    }
    ctx->pc = 0x6F50D8u;
    // 0x6f50d8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6f50d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f50dc: 0x24a51c28  addiu       $a1, $a1, 0x1C28
    ctx->pc = 0x6f50dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7208));
    // 0x6f50e0: 0x2626d810  addiu       $a2, $s1, -0x27F0
    ctx->pc = 0x6f50e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 4294957072));
    // 0x6f50e4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6F50E4u;
    SET_GPR_U32(ctx, 31, 0x6F50ECu);
    ctx->pc = 0x6F50E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F50E4u;
    // 0x6f50e8: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6F50E4u, 0x6F50ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F50ECu;
label_6f50ec:
    // 0x6f50ec: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x6f50ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6f50f0: 0x5643fff5  bnel        $s2, $v1, . + 4 + (-0xB << 2)
    ctx->pc = 0x6F50F0u;
    {
        const bool branch_taken_0x6f50f0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 3));
        if (branch_taken_0x6f50f0) {
            ctx->pc = 0x6F50F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6F50F0u;
            // 0x6f50f4: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6F50C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6f50c8;
        }
    }
    ctx->pc = 0x6F50F8u;
label_6f50f8:
    // 0x6f50f8: 0x9782c73a  lhu         $v0, -0x38C6($gp)
    ctx->pc = 0x6f50f8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294952762)));
    // 0x6f50fc: 0x2403003f  addiu       $v1, $zero, 0x3F
    ctx->pc = 0x6f50fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x6f5100: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x6f5100u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6f5104: 0xc1bd37c  jal         func_6F4DF0
    ctx->pc = 0x6F5104u;
    SET_GPR_U32(ctx, 31, 0x6F510Cu);
    ctx->pc = 0x6F5108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F5104u;
    // 0x6f5108: 0x62800a  movz        $s0, $v1, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4DF0u, 0x6F5104u, 0x6F510Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F510Cu;
label_6f510c:
    // 0x6f510c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6f510cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f5110: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6f5110u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6f5114: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6f5114u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6f5118: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6f5118u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6f511c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6f511cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6f5120: 0x3e00008  jr          $ra
    ctx->pc = 0x6F5120u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F5124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5120u;
        // 0x6f5124: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F5120u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F5128u;
}
