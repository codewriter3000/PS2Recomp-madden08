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

// Function: FUN_004ab108
// Address: 0x4ab108 - 0x4ab180
void FUN_004ab108_0x4ab108(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004ab108_0x4ab108");
#endif

    switch (ctx->pc) {
        case 0x4ab154u: goto label_4ab154;
        case 0x4ab164u: goto label_4ab164;
        default: break;
    }

    ctx->pc = 0x4ab108u;

    // 0x4ab108: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x4ab108u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x4ab10c: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4ab10cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4ab110: 0x244385c8  addiu       $v1, $v0, -0x7A38
    ctx->pc = 0x4ab110u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936008));
    // 0x4ab114: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4ab114u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4ab118: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x4ab118u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x4ab11c: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x4ab11cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x4ab120: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4ab120u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4ab124: 0x24620018  addiu       $v0, $v1, 0x18
    ctx->pc = 0x4ab124u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 24));
    // 0x4ab128: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4ab128u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4ab12c: 0x829021  addu        $s2, $a0, $v0
    ctx->pc = 0x4ab12cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x4ab130: 0x92500000  lbu         $s0, 0x0($s2)
    ctx->pc = 0x4ab130u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x4ab134: 0x241100ff  addiu       $s1, $zero, 0xFF
    ctx->pc = 0x4ab134u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4ab138: 0x5211000c  beql        $s0, $s1, . + 4 + (0xC << 2)
    ctx->pc = 0x4AB138u;
    {
        const bool branch_taken_0x4ab138 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 17));
        if (branch_taken_0x4ab138) {
            ctx->pc = 0x4AB13Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4AB138u;
            // 0x4ab13c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4AB16Cu;
            goto label_4ab16c;
        }
    }
    ctx->pc = 0x4AB140u;
    // 0x4ab140: 0x90620004  lbu         $v0, 0x4($v1)
    ctx->pc = 0x4ab140u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x4ab144: 0x52020001  beql        $s0, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x4AB144u;
    {
        const bool branch_taken_0x4ab144 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x4ab144) {
            ctx->pc = 0x4AB148u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4AB144u;
            // 0x4ab148: 0xa0710004  sb          $s1, 0x4($v1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 3), 4), (uint8_t)GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4AB14Cu;
            goto label_4ab14c;
        }
    }
    ctx->pc = 0x4AB14Cu;
label_4ab14c:
    // 0x4ab14c: 0xc1293b6  jal         func_4A4ED8
    ctx->pc = 0x4AB14Cu;
    SET_GPR_U32(ctx, 31, 0x4AB154u);
    ctx->pc = 0x4AB150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AB14Cu;
    // 0x4ab150: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A4ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A4ED8u, 0x4AB14Cu, 0x4AB154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AB154u;
label_4ab154:
    // 0x4ab154: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x4AB154u;
    {
        const bool branch_taken_0x4ab154 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ab154) {
            ctx->pc = 0x4AB158u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4AB154u;
            // 0x4ab158: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4AB16Cu;
            goto label_4ab16c;
        }
    }
    ctx->pc = 0x4AB15Cu;
    // 0x4ab15c: 0xc129692  jal         func_4A5A48
    ctx->pc = 0x4AB15Cu;
    SET_GPR_U32(ctx, 31, 0x4AB164u);
    ctx->pc = 0x4AB160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AB15Cu;
    // 0x4ab160: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A5A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A5A48u, 0x4AB15Cu, 0x4AB164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AB164u;
label_4ab164:
    // 0x4ab164: 0xa2510000  sb          $s1, 0x0($s2)
    ctx->pc = 0x4ab164u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 17));
    // 0x4ab168: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4ab168u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_4ab16c:
    // 0x4ab16c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4ab16cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4ab170: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x4ab170u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4ab174: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4ab174u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4ab178: 0x3e00008  jr          $ra
    ctx->pc = 0x4AB178u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4AB17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AB178u;
        // 0x4ab17c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4AB178u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4AB180u;
}
