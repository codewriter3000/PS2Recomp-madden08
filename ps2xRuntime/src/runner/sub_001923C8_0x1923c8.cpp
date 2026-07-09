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

// Function: sub_001923C8
// Address: 0x1923c8 - 0x1924c0
void sub_001923C8_0x1923c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001923C8_0x1923c8");
#endif

    switch (ctx->pc) {
        case 0x192404u: goto label_192404;
        case 0x192440u: goto label_192440;
        case 0x192458u: goto label_192458;
        case 0x192460u: goto label_192460;
        case 0x192474u: goto label_192474;
        case 0x192498u: goto label_192498;
        default: break;
    }

    ctx->pc = 0x1923c8u;

    // 0x1923c8: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x1923c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x1923cc: 0x7fb00110  sq          $s0, 0x110($sp)
    ctx->pc = 0x1923ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 16));
    // 0x1923d0: 0x7fb10100  sq          $s1, 0x100($sp)
    ctx->pc = 0x1923d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 17));
    // 0x1923d4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1923d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1923d8: 0x7fb200f0  sq          $s2, 0xF0($sp)
    ctx->pc = 0x1923d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 18));
    // 0x1923dc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1923dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1923e0: 0x7fb400d0  sq          $s4, 0xD0($sp)
    ctx->pc = 0x1923e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 20));
    // 0x1923e4: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1923e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1923e8: 0x27b40020  addiu       $s4, $sp, 0x20
    ctx->pc = 0x1923e8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1923ec: 0x7fb300e0  sq          $s3, 0xE0($sp)
    ctx->pc = 0x1923ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 19));
    // 0x1923f0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1923f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1923f4: 0xffbf00c0  sd          $ra, 0xC0($sp)
    ctx->pc = 0x1923f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 31));
    // 0x1923f8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1923f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1923fc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x1923FCu;
    SET_GPR_U32(ctx, 31, 0x192404u);
    ctx->pc = 0x192400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1923FCu;
    // 0x192400: 0x24060098  addiu       $a2, $zero, 0x98 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 152));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x1923FCu, 0x192404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192404u;
label_192404:
    // 0x192404: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x192404u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192408: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x192408u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x19240c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x19240cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x192410: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x192410u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x192414: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x192414u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192418: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x192418u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19241c: 0x24a55418  addiu       $a1, $a1, 0x5418
    ctx->pc = 0x19241cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21528));
    // 0x192420: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x192420u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x192424: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x192424u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192428: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x192428u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x19242c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x19242cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x192430: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x192430u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x192434: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x192434u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192438: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x192438u;
    SET_GPR_U32(ctx, 31, 0x192440u);
    ctx->pc = 0x19243Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192438u;
    // 0x19243c: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x192438u, 0x192440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192440u;
label_192440:
    // 0x192440: 0x97b00010  lhu         $s0, 0x10($sp)
    ctx->pc = 0x192440u;
    SET_GPR_U32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x192444: 0x1200000f  beqz        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x192444u;
    {
        const bool branch_taken_0x192444 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x192448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192444u;
        // 0x192448: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192444) {
            ctx->pc = 0x192484u;
            goto label_192484;
        }
    }
    ctx->pc = 0x19244Cu;
    // 0x19244c: 0x280882d  daddu       $s1, $s4, $zero
    ctx->pc = 0x19244cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192450: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x192450u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192454: 0x0  nop
    ctx->pc = 0x192454u;
    // NOP
label_192458:
    // 0x192458: 0xc06488e  jal         func_192238
    ctx->pc = 0x192458u;
    SET_GPR_U32(ctx, 31, 0x192460u);
    ctx->pc = 0x19245Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192458u;
    // 0x19245c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192238u, 0x192458u, 0x192460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192460u;
label_192460:
    // 0x192460: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x192460u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x192464: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x192464u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192468: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x192468u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19246c: 0xc206886  jal         func_81A218
    ctx->pc = 0x19246Cu;
    SET_GPR_U32(ctx, 31, 0x192474u);
    ctx->pc = 0x192470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19246Cu;
    // 0x192470: 0x24050098  addiu       $a1, $zero, 0x98 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 152));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A218u, 0x19246Cu, 0x192474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192474u;
label_192474:
    // 0x192474: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x192474u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192478: 0x272102b  sltu        $v0, $s3, $s2
    ctx->pc = 0x192478u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x19247c: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x19247Cu;
    {
        const bool branch_taken_0x19247c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x192480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19247Cu;
        // 0x192480: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19247c) {
            ctx->pc = 0x192458u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_192458;
        }
    }
    ctx->pc = 0x192484u;
label_192484:
    // 0x192484: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x192484u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x192488: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x192488u;
    {
        const bool branch_taken_0x192488 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19248Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192488u;
        // 0x19248c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192488) {
            ctx->pc = 0x19249Cu;
            goto label_19249c;
        }
    }
    ctx->pc = 0x192490u;
    // 0x192490: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x192490u;
    SET_GPR_U32(ctx, 31, 0x192498u);
    ctx->pc = 0x192494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192490u;
    // 0x192494: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x192490u, 0x192498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192498u;
label_192498:
    // 0x192498: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x192498u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_19249c:
    // 0x19249c: 0x7bb10100  lq          $s1, 0x100($sp)
    ctx->pc = 0x19249cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1924a0: 0x7bb00110  lq          $s0, 0x110($sp)
    ctx->pc = 0x1924a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x1924a4: 0x7bb200f0  lq          $s2, 0xF0($sp)
    ctx->pc = 0x1924a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1924a8: 0x7bb300e0  lq          $s3, 0xE0($sp)
    ctx->pc = 0x1924a8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1924ac: 0x7bb400d0  lq          $s4, 0xD0($sp)
    ctx->pc = 0x1924acu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1924b0: 0xdfbf00c0  ld          $ra, 0xC0($sp)
    ctx->pc = 0x1924b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1924b4: 0x3e00008  jr          $ra
    ctx->pc = 0x1924B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1924B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1924B4u;
        // 0x1924b8: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1924B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1924BCu;
    // 0x1924bc: 0x0  nop
    ctx->pc = 0x1924bcu;
    // NOP
}
