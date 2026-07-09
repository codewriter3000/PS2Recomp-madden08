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

// Function: sub_001FF470
// Address: 0x1ff470 - 0x1ff548
void sub_001FF470_0x1ff470(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FF470_0x1ff470");
#endif

    switch (ctx->pc) {
        case 0x1ff4b0u: goto label_1ff4b0;
        case 0x1ff4d8u: goto label_1ff4d8;
        case 0x1ff4fcu: goto label_1ff4fc;
        default: break;
    }

    ctx->pc = 0x1ff470u;

    // 0x1ff470: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1ff470u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1ff474: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1ff474u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1ff478: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1ff478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x1ff47c: 0x24a5f088  addiu       $a1, $a1, -0xF78
    ctx->pc = 0x1ff47cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963336));
    // 0x1ff480: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1ff480u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1ff484: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x1ff484u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ff488: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1ff488u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ff48c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1ff48cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ff490: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1ff490u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1ff494: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ff494u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ff498: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x1ff498u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x1ff49c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1ff49cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ff4a0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1ff4a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1ff4a4: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x1ff4a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x1ff4a8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FF4A8u;
    SET_GPR_U32(ctx, 31, 0x1FF4B0u);
    ctx->pc = 0x1FF4ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FF4A8u;
    // 0x1ff4ac: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FF4A8u, 0x1FF4B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FF4B0u;
label_1ff4b0:
    // 0x1ff4b0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1ff4b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ff4b4: 0x54c0001e  bnel        $a2, $zero, . + 4 + (0x1E << 2)
    ctx->pc = 0x1FF4B4u;
    {
        const bool branch_taken_0x1ff4b4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ff4b4) {
            ctx->pc = 0x1FF4B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FF4B4u;
            // 0x1ff4b8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FF530u;
            goto label_1ff530;
        }
    }
    ctx->pc = 0x1FF4BCu;
    // 0x1ff4bc: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1ff4bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1ff4c0: 0x8fa80000  lw          $t0, 0x0($sp)
    ctx->pc = 0x1ff4c0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ff4c4: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x1ff4c4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x1ff4c8: 0x24a54038  addiu       $a1, $a1, 0x4038
    ctx->pc = 0x1ff4c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16440));
    // 0x1ff4cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ff4ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ff4d0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FF4D0u;
    SET_GPR_U32(ctx, 31, 0x1FF4D8u);
    ctx->pc = 0x1FF4D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FF4D0u;
    // 0x1ff4d4: 0x37a70008  ori         $a3, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FF4D0u, 0x1FF4D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FF4D8u;
label_1ff4d8:
    // 0x1ff4d8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1ff4d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ff4dc: 0x54c00014  bnel        $a2, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x1FF4DCu;
    {
        const bool branch_taken_0x1ff4dc = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ff4dc) {
            ctx->pc = 0x1FF4E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FF4DCu;
            // 0x1ff4e0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FF530u;
            goto label_1ff530;
        }
    }
    ctx->pc = 0x1FF4E4u;
    // 0x1ff4e4: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1ff4e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1ff4e8: 0x37a6000c  ori         $a2, $sp, 0xC
    ctx->pc = 0x1ff4e8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x1ff4ec: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1ff4ecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ff4f0: 0x24a54080  addiu       $a1, $a1, 0x4080
    ctx->pc = 0x1ff4f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16512));
    // 0x1ff4f4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FF4F4u;
    SET_GPR_U32(ctx, 31, 0x1FF4FCu);
    ctx->pc = 0x1FF4F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FF4F4u;
    // 0x1ff4f8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FF4F4u, 0x1FF4FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FF4FCu;
label_1ff4fc:
    // 0x1ff4fc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1ff4fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ff500: 0x54c0000b  bnel        $a2, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x1FF500u;
    {
        const bool branch_taken_0x1ff500 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ff500) {
            ctx->pc = 0x1FF504u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FF500u;
            // 0x1ff504: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FF530u;
            goto label_1ff530;
        }
    }
    ctx->pc = 0x1FF508u;
    // 0x1ff508: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1FF508u;
    {
        const bool branch_taken_0x1ff508 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FF50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF508u;
        // 0x1ff50c: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff508) {
            ctx->pc = 0x1FF52Cu;
            goto label_1ff52c;
        }
    }
    ctx->pc = 0x1FF510u;
    // 0x1ff510: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x1ff510u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ff514: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x1ff514u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1ff518: 0x8fa2000c  lw          $v0, 0xC($sp)
    ctx->pc = 0x1ff518u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x1ff51c: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x1ff51cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x1ff520: 0xae02003c  sw          $v0, 0x3C($s0)
    ctx->pc = 0x1ff520u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 2));
    // 0x1ff524: 0xae040010  sw          $a0, 0x10($s0)
    ctx->pc = 0x1ff524u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 4));
    // 0x1ff528: 0xae050038  sw          $a1, 0x38($s0)
    ctx->pc = 0x1ff528u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 5));
label_1ff52c:
    // 0x1ff52c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1ff52cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1ff530:
    // 0x1ff530: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x1ff530u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ff534: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1ff534u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ff538: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1ff538u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ff53c: 0x3e00008  jr          $ra
    ctx->pc = 0x1FF53Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FF540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF53Cu;
        // 0x1ff540: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FF53Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FF544u;
    // 0x1ff544: 0x0  nop
    ctx->pc = 0x1ff544u;
    // NOP
}
