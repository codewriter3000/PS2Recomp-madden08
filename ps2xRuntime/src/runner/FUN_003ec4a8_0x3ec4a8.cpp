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

// Function: FUN_003ec4a8
// Address: 0x3ec4a8 - 0x3ec680
void FUN_003ec4a8_0x3ec4a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003ec4a8_0x3ec4a8");
#endif

    switch (ctx->pc) {
        case 0x3ec4ecu: goto label_3ec4ec;
        case 0x3ec4f8u: goto label_3ec4f8;
        case 0x3ec590u: goto label_3ec590;
        case 0x3ec5c8u: goto label_3ec5c8;
        case 0x3ec5f0u: goto label_3ec5f0;
        case 0x3ec614u: goto label_3ec614;
        case 0x3ec62cu: goto label_3ec62c;
        case 0x3ec634u: goto label_3ec634;
        default: break;
    }

    ctx->pc = 0x3ec4a8u;

    // 0x3ec4a8: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x3ec4a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x3ec4ac: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x3ec4acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x3ec4b0: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x3ec4b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x3ec4b4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3ec4b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ec4b8: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x3ec4b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x3ec4bc: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x3ec4bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ec4c0: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x3ec4c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x3ec4c4: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x3ec4c4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ec4c8: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x3ec4c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
    // 0x3ec4cc: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x3ec4ccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ec4d0: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x3ec4d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x3ec4d4: 0x100b02d  daddu       $s6, $t0, $zero
    ctx->pc = 0x3ec4d4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ec4d8: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x3ec4d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x3ec4dc: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x3ec4dcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ec4e0: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x3ec4e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x3ec4e4: 0xc1eba78  jal         func_7AE9E0
    ctx->pc = 0x3EC4E4u;
    SET_GPR_U32(ctx, 31, 0x3EC4ECu);
    ctx->pc = 0x3EC4E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EC4E4u;
    // 0x3ec4e8: 0x8230000c  lb          $s0, 0xC($s1) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x3EC4E4u, 0x3EC4ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EC4ECu;
label_3ec4ec:
    // 0x3ec4ec: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3ec4ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ec4f0: 0xc0f8134  jal         func_3E04D0
    ctx->pc = 0x3EC4F0u;
    SET_GPR_U32(ctx, 31, 0x3EC4F8u);
    ctx->pc = 0x3EC4F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EC4F0u;
    // 0x3ec4f4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E04D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E04D0u, 0x3EC4F0u, 0x3EC4F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EC4F8u;
label_3ec4f8:
    // 0x3ec4f8: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x3ec4f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x3ec4fc: 0x1460000b  bnez        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x3EC4FCu;
    {
        const bool branch_taken_0x3ec4fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x3EC500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EC4FCu;
        // 0x3ec500: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ec4fc) {
            ctx->pc = 0x3EC52Cu;
            goto label_3ec52c;
        }
    }
    ctx->pc = 0x3EC504u;
    // 0x3ec504: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x3ec504u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ec508: 0x8fa70014  lw          $a3, 0x14($sp)
    ctx->pc = 0x3ec508u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x3ec50c: 0x8fa90010  lw          $t1, 0x10($sp)
    ctx->pc = 0x3ec50cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3ec510: 0x27b00030  addiu       $s0, $sp, 0x30
    ctx->pc = 0x3ec510u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x3ec514: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3ec514u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3ec518: 0x8fab000c  lw          $t3, 0xC($sp)
    ctx->pc = 0x3ec518u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x3ec51c: 0x24c615e8  addiu       $a2, $a2, 0x15E8
    ctx->pc = 0x3ec51cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 5608));
    // 0x3ec520: 0x24e7076c  addiu       $a3, $a3, 0x76C
    ctx->pc = 0x3ec520u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1900));
    // 0x3ec524: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x3EC524u;
    {
        const bool branch_taken_0x3ec524 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EC528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EC524u;
        // 0x3ec528: 0x25290001  addiu       $t1, $t1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ec524) {
            ctx->pc = 0x3EC580u;
            goto label_3ec580;
        }
    }
    ctx->pc = 0x3EC52Cu;
label_3ec52c:
    // 0x3ec52c: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x3EC52Cu;
    {
        const bool branch_taken_0x3ec52c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3EC530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EC52Cu;
        // 0x3ec530: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ec52c) {
            ctx->pc = 0x3EC558u;
            goto label_3ec558;
        }
    }
    ctx->pc = 0x3EC534u;
    // 0x3ec534: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x3ec534u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ec538: 0x8fa70010  lw          $a3, 0x10($sp)
    ctx->pc = 0x3ec538u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3ec53c: 0x8fab0014  lw          $t3, 0x14($sp)
    ctx->pc = 0x3ec53cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x3ec540: 0x27b00030  addiu       $s0, $sp, 0x30
    ctx->pc = 0x3ec540u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x3ec544: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3ec544u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3ec548: 0x8fa9000c  lw          $t1, 0xC($sp)
    ctx->pc = 0x3ec548u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x3ec54c: 0x24c61600  addiu       $a2, $a2, 0x1600
    ctx->pc = 0x3ec54cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 5632));
    // 0x3ec550: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x3EC550u;
    {
        const bool branch_taken_0x3ec550 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EC554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EC550u;
        // 0x3ec554: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ec550) {
            ctx->pc = 0x3EC57Cu;
            goto label_3ec57c;
        }
    }
    ctx->pc = 0x3EC558u;
label_3ec558:
    // 0x3ec558: 0x1462000f  bne         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x3EC558u;
    {
        const bool branch_taken_0x3ec558 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3EC55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EC558u;
        // 0x3ec55c: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ec558) {
            ctx->pc = 0x3EC598u;
            goto label_3ec598;
        }
    }
    ctx->pc = 0x3EC560u;
    // 0x3ec560: 0x8fa90010  lw          $t1, 0x10($sp)
    ctx->pc = 0x3ec560u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3ec564: 0x8fab0014  lw          $t3, 0x14($sp)
    ctx->pc = 0x3ec564u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x3ec568: 0x27b00030  addiu       $s0, $sp, 0x30
    ctx->pc = 0x3ec568u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x3ec56c: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3ec56cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3ec570: 0x8fa7000c  lw          $a3, 0xC($sp)
    ctx->pc = 0x3ec570u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x3ec574: 0x24c61600  addiu       $a2, $a2, 0x1600
    ctx->pc = 0x3ec574u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 5632));
    // 0x3ec578: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x3ec578u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
label_3ec57c:
    // 0x3ec57c: 0x256b076c  addiu       $t3, $t3, 0x76C
    ctx->pc = 0x3ec57cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1900));
label_3ec580:
    // 0x3ec580: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3ec580u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ec584: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x3ec584u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x3ec588: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x3EC588u;
    SET_GPR_U32(ctx, 31, 0x3EC590u);
    ctx->pc = 0x3EC58Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EC588u;
    // 0x3ec58c: 0x100502d  daddu       $t2, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x3EC588u, 0x3EC590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EC590u;
label_3ec590:
    // 0x3ec590: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x3EC590u;
    {
        const bool branch_taken_0x3ec590 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EC594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EC590u;
        // 0x3ec594: 0x200a82d  daddu       $s5, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ec590) {
            ctx->pc = 0x3EC5D0u;
            goto label_3ec5d0;
        }
    }
    ctx->pc = 0x3EC598u;
label_3ec598:
    // 0x3ec598: 0x8fa90010  lw          $t1, 0x10($sp)
    ctx->pc = 0x3ec598u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3ec59c: 0x8fab0014  lw          $t3, 0x14($sp)
    ctx->pc = 0x3ec59cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x3ec5a0: 0x27b00030  addiu       $s0, $sp, 0x30
    ctx->pc = 0x3ec5a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x3ec5a4: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3ec5a4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3ec5a8: 0x8fa7000c  lw          $a3, 0xC($sp)
    ctx->pc = 0x3ec5a8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x3ec5ac: 0x24c61600  addiu       $a2, $a2, 0x1600
    ctx->pc = 0x3ec5acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 5632));
    // 0x3ec5b0: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x3ec5b0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x3ec5b4: 0x256b076c  addiu       $t3, $t3, 0x76C
    ctx->pc = 0x3ec5b4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1900));
    // 0x3ec5b8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3ec5b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ec5bc: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x3ec5bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x3ec5c0: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x3EC5C0u;
    SET_GPR_U32(ctx, 31, 0x3EC5C8u);
    ctx->pc = 0x3EC5C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EC5C0u;
    // 0x3ec5c4: 0x100502d  daddu       $t2, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x3EC5C0u, 0x3EC5C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EC5C8u;
label_3ec5c8:
    // 0x3ec5c8: 0x200a82d  daddu       $s5, $s0, $zero
    ctx->pc = 0x3ec5c8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ec5cc: 0x2414fffa  addiu       $s4, $zero, -0x6
    ctx->pc = 0x3ec5ccu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967290));
label_3ec5d0:
    // 0x3ec5d0: 0x12c00012  beqz        $s6, . + 4 + (0x12 << 2)
    ctx->pc = 0x3EC5D0u;
    {
        const bool branch_taken_0x3ec5d0 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EC5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EC5D0u;
        // 0x3ec5d4: 0x27b00050  addiu       $s0, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ec5d0) {
            ctx->pc = 0x3EC61Cu;
            goto label_3ec61c;
        }
    }
    ctx->pc = 0x3EC5D8u;
    // 0x3ec5d8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x3ec5d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ec5dc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3ec5dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ec5e0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3ec5e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ec5e4: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x3ec5e4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x3ec5e8: 0xc0fb0a2  jal         func_3EC288
    ctx->pc = 0x3EC5E8u;
    SET_GPR_U32(ctx, 31, 0x3EC5F0u);
    ctx->pc = 0x3EC5ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EC5E8u;
    // 0x3ec5ec: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EC288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EC288u, 0x3EC5E8u, 0x3EC5F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EC5F0u;
label_3ec5f0:
    // 0x3ec5f0: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3ec5f0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3ec5f4: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x3ec5f4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ec5f8: 0x24c61618  addiu       $a2, $a2, 0x1618
    ctx->pc = 0x3ec5f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 5656));
    // 0x3ec5fc: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x3ec5fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ec600: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x3ec600u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ec604: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3ec604u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ec608: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3ec608u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ec60c: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x3EC60Cu;
    SET_GPR_U32(ctx, 31, 0x3EC614u);
    ctx->pc = 0x3EC610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EC60Cu;
    // 0x3ec610: 0x24080020  addiu       $t0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x3EC60Cu, 0x3EC614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EC614u;
label_3ec614:
    // 0x3ec614: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x3EC614u;
    {
        const bool branch_taken_0x3ec614 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3ec614) {
            ctx->pc = 0x3EC62Cu;
            goto label_3ec62c;
        }
    }
    ctx->pc = 0x3EC61Cu;
label_3ec61c:
    // 0x3ec61c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x3ec61cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ec620: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3ec620u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ec624: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x3EC624u;
    SET_GPR_U32(ctx, 31, 0x3EC62Cu);
    ctx->pc = 0x3EC628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EC624u;
    // 0x3ec628: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x3EC624u, 0x3EC62Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EC62Cu;
label_3ec62c:
    // 0x3ec62c: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x3EC62Cu;
    SET_GPR_U32(ctx, 31, 0x3EC634u);
    ctx->pc = 0x3EC630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EC62Cu;
    // 0x3ec630: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x3EC62Cu, 0x3EC634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EC634u;
label_3ec634:
    // 0x3ec634: 0x53102b  sltu        $v0, $v0, $s3
    ctx->pc = 0x3ec634u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x3ec638: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3EC638u;
    {
        const bool branch_taken_0x3ec638 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3EC63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EC638u;
        // 0x3ec63c: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ec638) {
            ctx->pc = 0x3EC658u;
            goto label_3ec658;
        }
    }
    ctx->pc = 0x3EC640u;
    // 0x3ec640: 0x16800006  bnez        $s4, . + 4 + (0x6 << 2)
    ctx->pc = 0x3EC640u;
    {
        const bool branch_taken_0x3ec640 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x3EC644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EC640u;
        // 0x3ec644: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ec640) {
            ctx->pc = 0x3EC65Cu;
            goto label_3ec65c;
        }
    }
    ctx->pc = 0x3EC648u;
    // 0x3ec648: 0x2721021  addu        $v0, $s3, $s2
    ctx->pc = 0x3ec648u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 18)));
    // 0x3ec64c: 0x2414fffb  addiu       $s4, $zero, -0x5
    ctx->pc = 0x3ec64cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x3ec650: 0xa040ffff  sb          $zero, -0x1($v0)
    ctx->pc = 0x3ec650u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4294967295), (uint8_t)GPR_U32(ctx, 0));
    // 0x3ec654: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x3ec654u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3ec658:
    // 0x3ec658: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x3ec658u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_3ec65c:
    // 0x3ec65c: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x3ec65cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x3ec660: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x3ec660u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x3ec664: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x3ec664u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x3ec668: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x3ec668u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x3ec66c: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x3ec66cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x3ec670: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x3ec670u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x3ec674: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x3ec674u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x3ec678: 0x3e00008  jr          $ra
    ctx->pc = 0x3EC678u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3EC67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EC678u;
        // 0x3ec67c: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EC678u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3EC680u;
}
