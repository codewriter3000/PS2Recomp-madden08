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

// Function: sub_0075E128
// Address: 0x75e128 - 0x75e1f8
void sub_0075E128_0x75e128(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0075E128_0x75e128");
#endif

    switch (ctx->pc) {
        case 0x75e154u: goto label_75e154;
        case 0x75e178u: goto label_75e178;
        case 0x75e188u: goto label_75e188;
        case 0x75e1acu: goto label_75e1ac;
        case 0x75e1b8u: goto label_75e1b8;
        case 0x75e1dcu: goto label_75e1dc;
        default: break;
    }

    ctx->pc = 0x75e128u;

    // 0x75e128: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x75e128u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x75e12c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x75e12cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x75e130: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x75e130u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x75e134: 0x3c110087  lui         $s1, 0x87
    ctx->pc = 0x75e134u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)135 << 16));
    // 0x75e138: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x75e138u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x75e13c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x75e13cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75e140: 0x26317c98  addiu       $s1, $s1, 0x7C98
    ctx->pc = 0x75e140u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 31896));
    // 0x75e144: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x75e144u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x75e148: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x75e148u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x75e14c: 0xc1d751a  jal         func_75D468
    ctx->pc = 0x75E14Cu;
    SET_GPR_U32(ctx, 31, 0x75E154u);
    ctx->pc = 0x75E150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75E14Cu;
    // 0x75e150: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75D468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75D468u, 0x75E14Cu, 0x75E154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75E154u;
label_75e154:
    // 0x75e154: 0x3c01c1d3  lui         $at, 0xC1D3
    ctx->pc = 0x75e154u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49619 << 16));
    // 0x75e158: 0x34218e3a  ori         $at, $at, 0x8E3A
    ctx->pc = 0x75e158u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)36410);
    // 0x75e15c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x75e15cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x75e160: 0x4600a386  mov.s       $f14, $f20
    ctx->pc = 0x75e160u;
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    // 0x75e164: 0x3c01c048  lui         $at, 0xC048
    ctx->pc = 0x75e164u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49224 << 16));
    // 0x75e168: 0x34211b50  ori         $at, $at, 0x1B50
    ctx->pc = 0x75e168u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)6992);
    // 0x75e16c: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x75e16cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x75e170: 0xc1d76b8  jal         func_75DAE0
    ctx->pc = 0x75E170u;
    SET_GPR_U32(ctx, 31, 0x75E178u);
    ctx->pc = 0x75E174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75E170u;
    // 0x75e174: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75DAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75DAE0u, 0x75E170u, 0x75E178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75E178u;
label_75e178:
    // 0x75e178: 0x3c050087  lui         $a1, 0x87
    ctx->pc = 0x75e178u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)135 << 16));
    // 0x75e17c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x75e17cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75e180: 0xc1d751a  jal         func_75D468
    ctx->pc = 0x75E180u;
    SET_GPR_U32(ctx, 31, 0x75E188u);
    ctx->pc = 0x75E184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75E180u;
    // 0x75e184: 0x24a57ca8  addiu       $a1, $a1, 0x7CA8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31912));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75D468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75D468u, 0x75E180u, 0x75E188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75E188u;
label_75e188:
    // 0x75e188: 0x3c01c040  lui         $at, 0xC040
    ctx->pc = 0x75e188u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49216 << 16));
    // 0x75e18c: 0x3421da72  ori         $at, $at, 0xDA72
    ctx->pc = 0x75e18cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55922);
    // 0x75e190: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x75e190u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x75e194: 0x4600a386  mov.s       $f14, $f20
    ctx->pc = 0x75e194u;
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    // 0x75e198: 0x3c014042  lui         $at, 0x4042
    ctx->pc = 0x75e198u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16450 << 16));
    // 0x75e19c: 0x34212220  ori         $at, $at, 0x2220
    ctx->pc = 0x75e19cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)8736);
    // 0x75e1a0: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x75e1a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x75e1a4: 0xc1d76b8  jal         func_75DAE0
    ctx->pc = 0x75E1A4u;
    SET_GPR_U32(ctx, 31, 0x75E1ACu);
    ctx->pc = 0x75E1A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75E1A4u;
    // 0x75e1a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75DAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75DAE0u, 0x75E1A4u, 0x75E1ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75E1ACu;
label_75e1ac:
    // 0x75e1ac: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x75e1acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75e1b0: 0xc1d751a  jal         func_75D468
    ctx->pc = 0x75E1B0u;
    SET_GPR_U32(ctx, 31, 0x75E1B8u);
    ctx->pc = 0x75E1B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75E1B0u;
    // 0x75e1b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75D468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75D468u, 0x75E1B0u, 0x75E1B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75E1B8u;
label_75e1b8:
    // 0x75e1b8: 0x3c014048  lui         $at, 0x4048
    ctx->pc = 0x75e1b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16456 << 16));
    // 0x75e1bc: 0x34211b50  ori         $at, $at, 0x1B50
    ctx->pc = 0x75e1bcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)6992);
    // 0x75e1c0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x75e1c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x75e1c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x75e1c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75e1c8: 0x3c0141d3  lui         $at, 0x41D3
    ctx->pc = 0x75e1c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16851 << 16));
    // 0x75e1cc: 0x34218e3a  ori         $at, $at, 0x8E3A
    ctx->pc = 0x75e1ccu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)36410);
    // 0x75e1d0: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x75e1d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x75e1d4: 0xc1d76b8  jal         func_75DAE0
    ctx->pc = 0x75E1D4u;
    SET_GPR_U32(ctx, 31, 0x75E1DCu);
    ctx->pc = 0x75E1D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75E1D4u;
    // 0x75e1d8: 0x4600a386  mov.s       $f14, $f20 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x75DAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75DAE0u, 0x75E1D4u, 0x75E1DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75E1DCu;
label_75e1dc:
    // 0x75e1dc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x75e1dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x75e1e0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x75e1e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x75e1e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x75e1e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x75e1e8: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x75e1e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x75e1ec: 0x3e00008  jr          $ra
    ctx->pc = 0x75E1ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x75E1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75E1ECu;
        // 0x75e1f0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x75E1ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x75E1F4u;
    // 0x75e1f4: 0x0  nop
    ctx->pc = 0x75e1f4u;
    // NOP
}
