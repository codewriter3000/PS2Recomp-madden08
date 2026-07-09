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

// Function: sub_001924C0
// Address: 0x1924c0 - 0x192598
void sub_001924C0_0x1924c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001924C0_0x1924c0");
#endif

    switch (ctx->pc) {
        case 0x1924f0u: goto label_1924f0;
        case 0x19251cu: goto label_19251c;
        case 0x192530u: goto label_192530;
        case 0x192538u: goto label_192538;
        case 0x192548u: goto label_192548;
        case 0x192574u: goto label_192574;
        default: break;
    }

    ctx->pc = 0x1924c0u;

    // 0x1924c0: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x1924c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x1924c4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1924c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1924c8: 0x7fb200e0  sq          $s2, 0xE0($sp)
    ctx->pc = 0x1924c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18));
    // 0x1924cc: 0x24060098  addiu       $a2, $zero, 0x98
    ctx->pc = 0x1924ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 152));
    // 0x1924d0: 0x27b20020  addiu       $s2, $sp, 0x20
    ctx->pc = 0x1924d0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1924d4: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x1924d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
    // 0x1924d8: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x1924d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
    // 0x1924dc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1924dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1924e0: 0x7fb300d0  sq          $s3, 0xD0($sp)
    ctx->pc = 0x1924e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 19));
    // 0x1924e4: 0xffbf00c0  sd          $ra, 0xC0($sp)
    ctx->pc = 0x1924e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 31));
    // 0x1924e8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x1924E8u;
    SET_GPR_U32(ctx, 31, 0x1924F0u);
    ctx->pc = 0x1924ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1924E8u;
    // 0x1924ec: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x1924E8u, 0x1924F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1924F0u;
label_1924f0:
    // 0x1924f0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1924f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1924f4: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x1924f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x1924f8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1924f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1924fc: 0x24a55480  addiu       $a1, $a1, 0x5480
    ctx->pc = 0x1924fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21632));
    // 0x192500: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x192500u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x192504: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x192504u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x192508: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x192508u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x19250c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x19250cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192510: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x192510u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x192514: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x192514u;
    SET_GPR_U32(ctx, 31, 0x19251Cu);
    ctx->pc = 0x192518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192514u;
    // 0x192518: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x192514u, 0x19251Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19251Cu;
label_19251c:
    // 0x19251c: 0x97b00010  lhu         $s0, 0x10($sp)
    ctx->pc = 0x19251cu;
    SET_GPR_U32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x192520: 0x1200000f  beqz        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x192520u;
    {
        const bool branch_taken_0x192520 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x192524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192520u;
        // 0x192524: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192520) {
            ctx->pc = 0x192560u;
            goto label_192560;
        }
    }
    ctx->pc = 0x192528u;
    // 0x192528: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x192528u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19252c: 0x0  nop
    ctx->pc = 0x19252cu;
    // NOP
label_192530:
    // 0x192530: 0xc06488e  jal         func_192238
    ctx->pc = 0x192530u;
    SET_GPR_U32(ctx, 31, 0x192538u);
    ctx->pc = 0x192534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192530u;
    // 0x192534: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192238u, 0x192530u, 0x192538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192538u;
label_192538:
    // 0x192538: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x192538u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19253c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x19253cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192540: 0xc206886  jal         func_81A218
    ctx->pc = 0x192540u;
    SET_GPR_U32(ctx, 31, 0x192548u);
    ctx->pc = 0x192544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192540u;
    // 0x192544: 0x24050098  addiu       $a1, $zero, 0x98 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 152));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A218u, 0x192540u, 0x192548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192548u;
label_192548:
    // 0x192548: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x192548u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x19254c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19254cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192550: 0x3071ffff  andi        $s1, $v1, 0xFFFF
    ctx->pc = 0x192550u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x192554: 0x233102b  sltu        $v0, $s1, $s3
    ctx->pc = 0x192554u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x192558: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x192558u;
    {
        const bool branch_taken_0x192558 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19255Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192558u;
        // 0x19255c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192558) {
            ctx->pc = 0x192530u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_192530;
        }
    }
    ctx->pc = 0x192560u;
label_192560:
    // 0x192560: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x192560u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x192564: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x192564u;
    {
        const bool branch_taken_0x192564 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x192568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192564u;
        // 0x192568: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192564) {
            ctx->pc = 0x192578u;
            goto label_192578;
        }
    }
    ctx->pc = 0x19256Cu;
    // 0x19256c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x19256Cu;
    SET_GPR_U32(ctx, 31, 0x192574u);
    ctx->pc = 0x192570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19256Cu;
    // 0x192570: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x19256Cu, 0x192574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192574u;
label_192574:
    // 0x192574: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x192574u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_192578:
    // 0x192578: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x192578u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x19257c: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x19257cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x192580: 0x7bb200e0  lq          $s2, 0xE0($sp)
    ctx->pc = 0x192580u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x192584: 0x7bb300d0  lq          $s3, 0xD0($sp)
    ctx->pc = 0x192584u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x192588: 0xdfbf00c0  ld          $ra, 0xC0($sp)
    ctx->pc = 0x192588u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x19258c: 0x3e00008  jr          $ra
    ctx->pc = 0x19258Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x192590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19258Cu;
        // 0x192590: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19258Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x192594u;
    // 0x192594: 0x0  nop
    ctx->pc = 0x192594u;
    // NOP
}
