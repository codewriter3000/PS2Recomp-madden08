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

// Function: FUN_003de470
// Address: 0x3de470 - 0x3de558
void FUN_003de470_0x3de470(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003de470_0x3de470");
#endif

    switch (ctx->pc) {
        case 0x3de4a4u: goto label_3de4a4;
        case 0x3de4b0u: goto label_3de4b0;
        case 0x3de4f4u: goto label_3de4f4;
        case 0x3de50cu: goto label_3de50c;
        case 0x3de520u: goto label_3de520;
        case 0x3de530u: goto label_3de530;
        default: break;
    }

    ctx->pc = 0x3de470u;

    // 0x3de470: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x3de470u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x3de474: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x3de474u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3de478: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x3de478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x3de47c: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x3de47cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x3de480: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3de480u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3de484: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x3de484u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x3de488: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x3de488u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3de48c: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x3de48cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x3de490: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x3de490u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3de494: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3DE494u;
    {
        const bool branch_taken_0x3de494 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3DE498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DE494u;
        // 0x3de498: 0xffbf0060  sd          $ra, 0x60($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3de494) {
            ctx->pc = 0x3DE4A4u;
            goto label_3de4a4;
        }
    }
    ctx->pc = 0x3DE49Cu;
    // 0x3de49c: 0xc0f80d6  jal         func_3E0358
    ctx->pc = 0x3DE49Cu;
    SET_GPR_U32(ctx, 31, 0x3DE4A4u);
    ctx->pc = 0x3E0358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0358u, 0x3DE49Cu, 0x3DE4A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DE4A4u;
label_3de4a4:
    // 0x3de4a4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3de4a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3de4a8: 0xc0f8134  jal         func_3E04D0
    ctx->pc = 0x3DE4A8u;
    SET_GPR_U32(ctx, 31, 0x3DE4B0u);
    ctx->pc = 0x3DE4ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DE4A8u;
    // 0x3de4ac: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E04D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E04D0u, 0x3DE4A8u, 0x3DE4B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DE4B0u;
label_3de4b0:
    // 0x3de4b0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x3de4b0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3de4b4: 0x10600021  beqz        $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x3DE4B4u;
    {
        const bool branch_taken_0x3de4b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DE4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DE4B4u;
        // 0x3de4b8: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3de4b4) {
            ctx->pc = 0x3DE53Cu;
            goto label_3de53c;
        }
    }
    ctx->pc = 0x3DE4BCu;
    // 0x3de4bc: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x3de4bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3de4c0: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3de4c0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3de4c4: 0x8c670014  lw          $a3, 0x14($v1)
    ctx->pc = 0x3de4c4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x3de4c8: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3de4c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3de4cc: 0x8c680010  lw          $t0, 0x10($v1)
    ctx->pc = 0x3de4ccu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x3de4d0: 0x24c60ac8  addiu       $a2, $a2, 0xAC8
    ctx->pc = 0x3de4d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2760));
    // 0x3de4d4: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x3de4d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x3de4d8: 0x24e7076c  addiu       $a3, $a3, 0x76C
    ctx->pc = 0x3de4d8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1900));
    // 0x3de4dc: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x3de4dcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x3de4e0: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x3de4e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x3de4e4: 0x8c6b0004  lw          $t3, 0x4($v1)
    ctx->pc = 0x3de4e4u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x3de4e8: 0x8c69000c  lw          $t1, 0xC($v1)
    ctx->pc = 0x3de4e8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x3de4ec: 0xc0f7ff6  jal         func_3DFFD8
    ctx->pc = 0x3DE4ECu;
    SET_GPR_U32(ctx, 31, 0x3DE4F4u);
    ctx->pc = 0x3DE4F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DE4ECu;
    // 0x3de4f0: 0x8c6a0008  lw          $t2, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DFFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DFFD8u, 0x3DE4ECu, 0x3DE4F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DE4F4u;
label_3de4f4:
    // 0x3de4f4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3de4f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3de4f8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3de4f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3de4fc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3de4fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3de500: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x3de500u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3de504: 0xc0f7080  jal         func_3DC200
    ctx->pc = 0x3DE504u;
    SET_GPR_U32(ctx, 31, 0x3DE50Cu);
    ctx->pc = 0x3DE508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DE504u;
    // 0x3de508: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DC200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DC200u, 0x3DE504u, 0x3DE50Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DE50Cu;
label_3de50c:
    // 0x3de50c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3de50cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3de510: 0x12000009  beqz        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x3DE510u;
    {
        const bool branch_taken_0x3de510 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DE514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DE510u;
        // 0x3de514: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3de510) {
            ctx->pc = 0x3DE538u;
            goto label_3de538;
        }
    }
    ctx->pc = 0x3DE518u;
    // 0x3de518: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x3DE518u;
    SET_GPR_U32(ctx, 31, 0x3DE520u);
    ctx->pc = 0x3DE51Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DE518u;
    // 0x3de51c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x3DE518u, 0x3DE520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DE520u;
label_3de520:
    // 0x3de520: 0x2112821  addu        $a1, $s0, $s1
    ctx->pc = 0x3de520u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x3de524: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3de524u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3de528: 0xc0f7130  jal         func_3DC4C0
    ctx->pc = 0x3DE528u;
    SET_GPR_U32(ctx, 31, 0x3DE530u);
    ctx->pc = 0x3DE52Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DE528u;
    // 0x3de52c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DC4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DC4C0u, 0x3DE528u, 0x3DE530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DE530u;
label_3de530:
    // 0x3de530: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x3DE530u;
    {
        const bool branch_taken_0x3de530 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DE534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DE530u;
        // 0x3de534: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3de530) {
            ctx->pc = 0x3DE540u;
            goto label_3de540;
        }
    }
    ctx->pc = 0x3DE538u;
label_3de538:
    // 0x3de538: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x3de538u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3de53c:
    // 0x3de53c: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x3de53cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_3de540:
    // 0x3de540: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x3de540u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x3de544: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x3de544u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x3de548: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x3de548u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x3de54c: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x3de54cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3de550: 0x3e00008  jr          $ra
    ctx->pc = 0x3DE550u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3DE554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DE550u;
        // 0x3de554: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DE550u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3DE558u;
}
