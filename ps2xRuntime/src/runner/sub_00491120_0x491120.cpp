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

// Function: sub_00491120
// Address: 0x491120 - 0x4911e0
void sub_00491120_0x491120(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00491120_0x491120");
#endif

    switch (ctx->pc) {
        case 0x49114cu: goto label_49114c;
        case 0x491178u: goto label_491178;
        case 0x491198u: goto label_491198;
        case 0x4911a0u: goto label_4911a0;
        case 0x4911b8u: goto label_4911b8;
        case 0x4911c8u: goto label_4911c8;
        default: break;
    }

    ctx->pc = 0x491120u;

    // 0x491120: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x491120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x491124: 0x3c087072  lui         $t0, 0x7072
    ctx->pc = 0x491124u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)28786 << 16));
    // 0x491128: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x491128u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x49112c: 0x278589f4  addiu       $a1, $gp, -0x760C
    ctx->pc = 0x49112cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294937076));
    // 0x491130: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x491130u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x491134: 0x24060518  addiu       $a2, $zero, 0x518
    ctx->pc = 0x491134u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1304));
    // 0x491138: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x491138u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x49113c: 0x24070009  addiu       $a3, $zero, 0x9
    ctx->pc = 0x49113cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x491140: 0x35086f70  ori         $t0, $t0, 0x6F70
    ctx->pc = 0x491140u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)28528);
    // 0x491144: 0xc20683e  jal         func_81A0F8
    ctx->pc = 0x491144u;
    SET_GPR_U32(ctx, 31, 0x49114Cu);
    ctx->pc = 0x491148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x491144u;
    // 0x491148: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A0F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A0F8u, 0x491144u, 0x49114Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49114Cu;
label_49114c:
    // 0x49114c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x49114cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x491150: 0x3c050049  lui         $a1, 0x49
    ctx->pc = 0x491150u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)73 << 16));
    // 0x491154: 0x3c060049  lui         $a2, 0x49
    ctx->pc = 0x491154u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)73 << 16));
    // 0x491158: 0x3c070049  lui         $a3, 0x49
    ctx->pc = 0x491158u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)73 << 16));
    // 0x49115c: 0x3c080049  lui         $t0, 0x49
    ctx->pc = 0x49115cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)73 << 16));
    // 0x491160: 0x24a502e0  addiu       $a1, $a1, 0x2E0
    ctx->pc = 0x491160u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 736));
    // 0x491164: 0x250803e8  addiu       $t0, $t0, 0x3E8
    ctx->pc = 0x491164u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1000));
    // 0x491168: 0x24c604e8  addiu       $a2, $a2, 0x4E8
    ctx->pc = 0x491168u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1256));
    // 0x49116c: 0x24e703e0  addiu       $a3, $a3, 0x3E0
    ctx->pc = 0x49116cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 992));
    // 0x491170: 0xc206874  jal         func_81A1D0
    ctx->pc = 0x491170u;
    SET_GPR_U32(ctx, 31, 0x491178u);
    ctx->pc = 0x491174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x491170u;
    // 0x491174: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A1D0u, 0x491170u, 0x491178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x491178u;
label_491178:
    // 0x491178: 0x3c050049  lui         $a1, 0x49
    ctx->pc = 0x491178u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)73 << 16));
    // 0x49117c: 0x3c060049  lui         $a2, 0x49
    ctx->pc = 0x49117cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)73 << 16));
    // 0x491180: 0x3c070049  lui         $a3, 0x49
    ctx->pc = 0x491180u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)73 << 16));
    // 0x491184: 0x24a504f0  addiu       $a1, $a1, 0x4F0
    ctx->pc = 0x491184u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1264));
    // 0x491188: 0x24c60600  addiu       $a2, $a2, 0x600
    ctx->pc = 0x491188u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1536));
    // 0x49118c: 0x24e70520  addiu       $a3, $a3, 0x520
    ctx->pc = 0x49118cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1312));
    // 0x491190: 0xc20687a  jal         func_81A1E8
    ctx->pc = 0x491190u;
    SET_GPR_U32(ctx, 31, 0x491198u);
    ctx->pc = 0x491194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x491190u;
    // 0x491194: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A1E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A1E8u, 0x491190u, 0x491198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x491198u;
label_491198:
    // 0x491198: 0xc20683c  jal         func_81A0F0
    ctx->pc = 0x491198u;
    SET_GPR_U32(ctx, 31, 0x4911A0u);
    ctx->pc = 0x49119Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x491198u;
    // 0x49119c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A0F0u, 0x491198u, 0x4911A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4911A0u;
label_4911a0:
    // 0x4911a0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4911a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4911a4: 0x24050518  addiu       $a1, $zero, 0x518
    ctx->pc = 0x4911a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1304));
    // 0x4911a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4911a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4911ac: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4911acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4911b0: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x4911B0u;
    SET_GPR_U32(ctx, 31, 0x4911B8u);
    ctx->pc = 0x4911B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4911B0u;
    // 0x4911b4: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x4911B0u, 0x4911B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4911B8u;
label_4911b8:
    // 0x4911b8: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x4911b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x4911bc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4911bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4911c0: 0xc206862  jal         func_81A188
    ctx->pc = 0x4911C0u;
    SET_GPR_U32(ctx, 31, 0x4911C8u);
    ctx->pc = 0x4911C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4911C0u;
    // 0x4911c4: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A188u, 0x4911C0u, 0x4911C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4911C8u;
label_4911c8:
    // 0x4911c8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4911c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4911cc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4911ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4911d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4911d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4911d4: 0x3e00008  jr          $ra
    ctx->pc = 0x4911D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4911D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4911D4u;
        // 0x4911d8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4911D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4911DCu;
    // 0x4911dc: 0x0  nop
    ctx->pc = 0x4911dcu;
    // NOP
}
