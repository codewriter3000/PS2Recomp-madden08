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

// Function: sub_00540398
// Address: 0x540398 - 0x540488
void sub_00540398_0x540398(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00540398_0x540398");
#endif

    switch (ctx->pc) {
        case 0x5403f8u: goto label_5403f8;
        case 0x540414u: goto label_540414;
        case 0x540424u: goto label_540424;
        default: break;
    }

    ctx->pc = 0x540398u;

    // 0x540398: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x540398u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x54039c: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x54039cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x5403a0: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x5403a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x5403a4: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x5403a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x5403a8: 0x309100ff  andi        $s1, $a0, 0xFF
    ctx->pc = 0x5403a8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5403ac: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x5403acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x5403b0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x5403b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5403b4: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x5403b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x5403b8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x5403b8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5403bc: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x5403bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x5403c0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x5403c0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5403c4: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x5403c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x5403c8: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x5403c8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5403cc: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x5403ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x5403d0: 0x30b500ff  andi        $s5, $a1, 0xFF
    ctx->pc = 0x5403d0u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x5403d4: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x5403d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x5403d8: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x5403d8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5403dc: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x5403dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x5403e0: 0xe0f02d  daddu       $fp, $a3, $zero
    ctx->pc = 0x5403e0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5403e4: 0x2e220002  sltiu       $v0, $s1, 0x2
    ctx->pc = 0x5403e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5403e8: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x5403E8u;
    {
        const bool branch_taken_0x5403e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5403ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5403E8u;
        // 0x5403ec: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5403e8) {
            ctx->pc = 0x540434u;
            goto label_540434;
        }
    }
    ctx->pc = 0x5403F0u;
    // 0x5403f0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5403F0u;
    {
        const bool branch_taken_0x5403f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5403F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5403F0u;
        // 0x5403f4: 0x3417ffff  ori         $s7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 23, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5403f0) {
            ctx->pc = 0x5403FCu;
            goto label_5403fc;
        }
    }
    ctx->pc = 0x5403F8u;
label_5403f8:
    // 0x5403f8: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x5403f8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_5403fc:
    // 0x5403fc: 0x2e02000b  sltiu       $v0, $s0, 0xB
    ctx->pc = 0x5403fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x540400: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x540400u;
    {
        const bool branch_taken_0x540400 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x540400) {
            ctx->pc = 0x540434u;
            goto label_540434;
        }
    }
    ctx->pc = 0x540408u;
    // 0x540408: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x540408u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54040c: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x54040Cu;
    SET_GPR_U32(ctx, 31, 0x540414u);
    ctx->pc = 0x540410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54040Cu;
    // 0x540410: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x54040Cu, 0x540414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x540414u;
label_540414:
    // 0x540414: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x540414u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x540418: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x540418u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54041c: 0xc150122  jal         func_540488
    ctx->pc = 0x54041Cu;
    SET_GPR_U32(ctx, 31, 0x540424u);
    ctx->pc = 0x540420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54041Cu;
    // 0x540420: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x540488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x540488u, 0x54041Cu, 0x540424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x540424u;
label_540424:
    // 0x540424: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x540424u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x540428: 0x1077fff3  beq         $v1, $s7, . + 4 + (-0xD << 2)
    ctx->pc = 0x540428u;
    {
        const bool branch_taken_0x540428 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 23));
        ctx->pc = 0x54042Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x540428u;
        // 0x54042c: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x540428) {
            ctx->pc = 0x5403F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5403f8;
        }
    }
    ctx->pc = 0x540430u;
    // 0x540430: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x540430u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_540434:
    // 0x540434: 0x12600007  beqz        $s3, . + 4 + (0x7 << 2)
    ctx->pc = 0x540434u;
    {
        const bool branch_taken_0x540434 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x540438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x540434u;
        // 0x540438: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x540434) {
            ctx->pc = 0x540454u;
            goto label_540454;
        }
    }
    ctx->pc = 0x54043Cu;
    // 0x54043c: 0x56c00001  bnel        $s6, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x54043Cu;
    {
        const bool branch_taken_0x54043c = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        if (branch_taken_0x54043c) {
            ctx->pc = 0x540440u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x54043Cu;
            // 0x540440: 0xaec30000  sw          $v1, 0x0($s6) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x540444u;
            goto label_540444;
        }
    }
    ctx->pc = 0x540444u;
label_540444:
    // 0x540444: 0x57c00001  bnel        $fp, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x540444u;
    {
        const bool branch_taken_0x540444 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        if (branch_taken_0x540444) {
            ctx->pc = 0x540448u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x540444u;
            // 0x540448: 0xa3d00000  sb          $s0, 0x0($fp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 30), 0), (uint8_t)GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x54044Cu;
            goto label_54044c;
        }
    }
    ctx->pc = 0x54044Cu;
label_54044c:
    // 0x54044c: 0x240a02d  daddu       $s4, $s2, $zero
    ctx->pc = 0x54044cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x540450: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x540450u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_540454:
    // 0x540454: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x540454u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x540458: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x540458u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x54045c: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x54045cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x540460: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x540460u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x540464: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x540464u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x540468: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x540468u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x54046c: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x54046cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x540470: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x540470u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x540474: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x540474u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x540478: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x540478u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x54047c: 0x3e00008  jr          $ra
    ctx->pc = 0x54047Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x540480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54047Cu;
        // 0x540480: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54047Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x540484u;
    // 0x540484: 0x0  nop
    ctx->pc = 0x540484u;
    // NOP
}
