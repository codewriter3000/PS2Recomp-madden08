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

// Function: sub_003FAEF0
// Address: 0x3faef0 - 0x3faf88
void sub_003FAEF0_0x3faef0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003FAEF0_0x3faef0");
#endif

    switch (ctx->pc) {
        case 0x3faf14u: goto label_3faf14;
        case 0x3faf30u: goto label_3faf30;
        case 0x3faf44u: goto label_3faf44;
        case 0x3faf58u: goto label_3faf58;
        case 0x3faf70u: goto label_3faf70;
        default: break;
    }

    ctx->pc = 0x3faef0u;

    // 0x3faef0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3faef0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3faef4: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3faef4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3faef8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3faef8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3faefc: 0x24a523c8  addiu       $a1, $a1, 0x23C8
    ctx->pc = 0x3faefcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9160));
    // 0x3faf00: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3faf00u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3faf04: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3faf04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3faf08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3faf08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3faf0c: 0xc100a24  jal         func_402890
    ctx->pc = 0x3FAF0Cu;
    SET_GPR_U32(ctx, 31, 0x3FAF14u);
    ctx->pc = 0x3FAF10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FAF0Cu;
    // 0x3faf10: 0x26240f48  addiu       $a0, $s1, 0xF48 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 3912));
    ctx->in_delay_slot = false;
    ctx->pc = 0x402890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x402890u, 0x3FAF0Cu, 0x3FAF14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FAF14u;
label_3faf14:
    // 0x3faf14: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3faf14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3faf18: 0x12000015  beqz        $s0, . + 4 + (0x15 << 2)
    ctx->pc = 0x3FAF18u;
    {
        const bool branch_taken_0x3faf18 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FAF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FAF18u;
        // 0x3faf1c: 0x3c050010  lui         $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3faf18) {
            ctx->pc = 0x3FAF70u;
            goto label_3faf70;
        }
    }
    ctx->pc = 0x3FAF20u;
    // 0x3faf20: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3faf20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3faf24: 0x24a52408  addiu       $a1, $a1, 0x2408
    ctx->pc = 0x3faf24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9224));
    // 0x3faf28: 0xc0fea98  jal         func_3FAA60
    ctx->pc = 0x3FAF28u;
    SET_GPR_U32(ctx, 31, 0x3FAF30u);
    ctx->pc = 0x3FAF2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FAF28u;
    // 0x3faf2c: 0x262601b4  addiu       $a2, $s1, 0x1B4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 436));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FAA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FAA60u, 0x3FAF28u, 0x3FAF30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FAF30u;
label_3faf30:
    // 0x3faf30: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3faf30u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3faf34: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3faf34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3faf38: 0x24a52420  addiu       $a1, $a1, 0x2420
    ctx->pc = 0x3faf38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9248));
    // 0x3faf3c: 0xc0feabc  jal         func_3FAAF0
    ctx->pc = 0x3FAF3Cu;
    SET_GPR_U32(ctx, 31, 0x3FAF44u);
    ctx->pc = 0x3FAF40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FAF3Cu;
    // 0x3faf40: 0x262601b8  addiu       $a2, $s1, 0x1B8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 440));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FAAF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FAAF0u, 0x3FAF3Cu, 0x3FAF44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FAF44u;
label_3faf44:
    // 0x3faf44: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3faf44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3faf48: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3faf48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3faf4c: 0x24a52438  addiu       $a1, $a1, 0x2438
    ctx->pc = 0x3faf4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9272));
    // 0x3faf50: 0xc0feaaa  jal         func_3FAAA8
    ctx->pc = 0x3FAF50u;
    SET_GPR_U32(ctx, 31, 0x3FAF58u);
    ctx->pc = 0x3FAF54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FAF50u;
    // 0x3faf54: 0x262601df  addiu       $a2, $s1, 0x1DF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 479));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FAAA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FAAA8u, 0x3FAF50u, 0x3FAF58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FAF58u;
label_3faf58:
    // 0x3faf58: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3faf58u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3faf5c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3faf5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3faf60: 0x24a52448  addiu       $a1, $a1, 0x2448
    ctx->pc = 0x3faf60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9288));
    // 0x3faf64: 0x262601c0  addiu       $a2, $s1, 0x1C0
    ctx->pc = 0x3faf64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 448));
    // 0x3faf68: 0xc0feace  jal         func_3FAB38
    ctx->pc = 0x3FAF68u;
    SET_GPR_U32(ctx, 31, 0x3FAF70u);
    ctx->pc = 0x3FAF6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FAF68u;
    // 0x3faf6c: 0x2407001f  addiu       $a3, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FAB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FAB38u, 0x3FAF68u, 0x3FAF70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FAF70u;
label_3faf70:
    // 0x3faf70: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3faf70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3faf74: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3faf74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3faf78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3faf78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3faf7c: 0x3e00008  jr          $ra
    ctx->pc = 0x3FAF7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FAF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FAF7Cu;
        // 0x3faf80: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FAF7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FAF84u;
    // 0x3faf84: 0x0  nop
    ctx->pc = 0x3faf84u;
    // NOP
}
