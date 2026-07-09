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

// Function: FUN_005dc868
// Address: 0x5dc868 - 0x5dc928
void FUN_005dc868_0x5dc868(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005dc868_0x5dc868");
#endif

    switch (ctx->pc) {
        case 0x5dc8ccu: goto label_5dc8cc;
        case 0x5dc8f4u: goto label_5dc8f4;
        case 0x5dc8fcu: goto label_5dc8fc;
        case 0x5dc914u: goto label_5dc914;
        default: break;
    }

    ctx->pc = 0x5dc868u;

    // 0x5dc868: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5dc868u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5dc86c: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x5dc86cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5dc870: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5dc870u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5dc874: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5dc874u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5dc878: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5dc878u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5dc87c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5dc87cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dc880: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x5dc880u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x5dc884: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5DC884u;
    {
        const bool branch_taken_0x5dc884 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5DC888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DC884u;
        // 0x5dc888: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dc884) {
            ctx->pc = 0x5DC8B4u;
            goto label_5dc8b4;
        }
    }
    ctx->pc = 0x5DC88Cu;
    // 0x5dc88c: 0x82220024  lb          $v0, 0x24($s1)
    ctx->pc = 0x5dc88cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x5dc890: 0x18400008  blez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5DC890u;
    {
        const bool branch_taken_0x5dc890 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x5DC894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DC890u;
        // 0x5dc894: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dc890) {
            ctx->pc = 0x5DC8B4u;
            goto label_5dc8b4;
        }
    }
    ctx->pc = 0x5DC898u;
    // 0x5dc898: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x5dc898u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x5dc89c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5dc89cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5dc8a0: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x5dc8a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x5dc8a4: 0xe600000c  swc1        $f0, 0xC($s0)
    ctx->pc = 0x5dc8a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
    // 0x5dc8a8: 0x92220024  lbu         $v0, 0x24($s1)
    ctx->pc = 0x5dc8a8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x5dc8ac: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x5DC8ACu;
    {
        const bool branch_taken_0x5dc8ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DC8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DC8ACu;
        // 0x5dc8b0: 0xa2020014  sb          $v0, 0x14($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 20), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dc8ac) {
            ctx->pc = 0x5DC8ECu;
            goto label_5dc8ec;
        }
    }
    ctx->pc = 0x5DC8B4u;
label_5dc8b4:
    // 0x5dc8b4: 0xc62c0000  lwc1        $f12, 0x0($s1)
    ctx->pc = 0x5dc8b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5dc8b8: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x5dc8b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x5dc8bc: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x5dc8bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x5dc8c0: 0xe60c0008  swc1        $f12, 0x8($s0)
    ctx->pc = 0x5dc8c0u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x5dc8c4: 0xc176ec8  jal         func_5DBB20
    ctx->pc = 0x5DC8C4u;
    SET_GPR_U32(ctx, 31, 0x5DC8CCu);
    ctx->pc = 0x5DC8C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DC8C4u;
    // 0x5dc8c8: 0x92240021  lbu         $a0, 0x21($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 33)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DBB20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DBB20u, 0x5DC8C4u, 0x5DC8CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DC8CCu;
label_5dc8cc:
    // 0x5dc8cc: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x5dc8ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x5dc8d0: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x5dc8d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5dc8d4: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x5dc8d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x5dc8d8: 0x14430002  bne         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x5DC8D8u;
    {
        const bool branch_taken_0x5dc8d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5DC8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DC8D8u;
        // 0x5dc8dc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dc8d8) {
            ctx->pc = 0x5DC8E4u;
            goto label_5dc8e4;
        }
    }
    ctx->pc = 0x5DC8E0u;
    // 0x5dc8e0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5dc8e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5dc8e4:
    // 0x5dc8e4: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x5dc8e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x5dc8e8: 0xa2000014  sb          $zero, 0x14($s0)
    ctx->pc = 0x5dc8e8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 20), (uint8_t)GPR_U32(ctx, 0));
label_5dc8ec:
    // 0x5dc8ec: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x5DC8ECu;
    SET_GPR_U32(ctx, 31, 0x5DC8F4u);
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x5DC8ECu, 0x5DC8F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DC8F4u;
label_5dc8f4:
    // 0x5dc8f4: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x5DC8F4u;
    SET_GPR_U32(ctx, 31, 0x5DC8FCu);
    ctx->pc = 0x5DC8F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DC8F4u;
    // 0x5dc8f8: 0xa2020015  sb          $v0, 0x15($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 21), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x5DC8F4u, 0x5DC8FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DC8FCu;
label_5dc8fc:
    // 0x5dc8fc: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x5dc8fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5dc900: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5DC900u;
    {
        const bool branch_taken_0x5dc900 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5DC904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DC900u;
        // 0x5dc904: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dc900) {
            ctx->pc = 0x5DC918u;
            goto label_5dc918;
        }
    }
    ctx->pc = 0x5DC908u;
    // 0x5dc908: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x5dc908u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5dc90c: 0xc176d40  jal         func_5DB500
    ctx->pc = 0x5DC90Cu;
    SET_GPR_U32(ctx, 31, 0x5DC914u);
    ctx->pc = 0x5DC910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DC90Cu;
    // 0x5dc910: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DB500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB500u, 0x5DC90Cu, 0x5DC914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DC914u;
label_5dc914:
    // 0x5dc914: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5dc914u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_5dc918:
    // 0x5dc918: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5dc918u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5dc91c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5dc91cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5dc920: 0x3e00008  jr          $ra
    ctx->pc = 0x5DC920u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5DC924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DC920u;
        // 0x5dc924: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DC920u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5DC928u;
}
