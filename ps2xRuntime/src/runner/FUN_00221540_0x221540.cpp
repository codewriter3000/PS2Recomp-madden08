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

// Function: FUN_00221540
// Address: 0x221540 - 0x2216b0
void FUN_00221540_0x221540(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00221540_0x221540");
#endif

    switch (ctx->pc) {
        case 0x221570u: goto label_221570;
        case 0x2215b0u: goto label_2215b0;
        case 0x2215d4u: goto label_2215d4;
        case 0x2215f4u: goto label_2215f4;
        case 0x221608u: goto label_221608;
        case 0x221618u: goto label_221618;
        case 0x22163cu: goto label_22163c;
        case 0x221644u: goto label_221644;
        case 0x221658u: goto label_221658;
        case 0x22166cu: goto label_22166c;
        case 0x221680u: goto label_221680;
        case 0x221694u: goto label_221694;
        default: break;
    }

    ctx->pc = 0x221540u;

    // 0x221540: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x221540u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x221544: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x221544u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x221548: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x221548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x22154c: 0x24a52000  addiu       $a1, $a1, 0x2000
    ctx->pc = 0x22154cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8192));
    // 0x221550: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x221550u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x221554: 0x2410001f  addiu       $s0, $zero, 0x1F
    ctx->pc = 0x221554u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x221558: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x221558u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22155c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x22155cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x221560: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x221560u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x221564: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x221564u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221568: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x221568u;
    SET_GPR_U32(ctx, 31, 0x221570u);
    ctx->pc = 0x22156Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x221568u;
    // 0x22156c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x221568u, 0x221570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221570u;
label_221570:
    // 0x221570: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x221570u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221574: 0x54600049  bnel        $v1, $zero, . + 4 + (0x49 << 2)
    ctx->pc = 0x221574u;
    {
        const bool branch_taken_0x221574 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x221574) {
            ctx->pc = 0x221578u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x221574u;
            // 0x221578: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22169Cu;
            goto label_22169c;
        }
    }
    ctx->pc = 0x22157Cu;
    // 0x22157c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22157cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x221580: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x221580u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x221584: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x221584u;
    {
        const bool branch_taken_0x221584 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x221588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221584u;
        // 0x221588: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x221584) {
            ctx->pc = 0x221594u;
            goto label_221594;
        }
    }
    ctx->pc = 0x22158Cu;
    // 0x22158c: 0x1482002e  bne         $a0, $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x22158Cu;
    {
        const bool branch_taken_0x22158c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x22158c) {
            ctx->pc = 0x221648u;
            goto label_221648;
        }
    }
    ctx->pc = 0x221594u;
label_221594:
    // 0x221594: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x221594u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x221598: 0xafb00004  sw          $s0, 0x4($sp)
    ctx->pc = 0x221598u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 16));
    // 0x22159c: 0x24a522e0  addiu       $a1, $a1, 0x22E0
    ctx->pc = 0x22159cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8928));
    // 0x2215a0: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x2215a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x2215a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2215a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2215a8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2215A8u;
    SET_GPR_U32(ctx, 31, 0x2215B0u);
    ctx->pc = 0x2215ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2215A8u;
    // 0x2215ac: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2215A8u, 0x2215B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2215B0u;
label_2215b0:
    // 0x2215b0: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x2215B0u;
    {
        const bool branch_taken_0x2215b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2215B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2215B0u;
        // 0x2215b4: 0x3c050014  lui         $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2215b0) {
            ctx->pc = 0x22160Cu;
            goto label_22160c;
        }
    }
    ctx->pc = 0x2215B8u;
    // 0x2215b8: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x2215b8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2215bc: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x2215bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x2215c0: 0x24a52308  addiu       $a1, $a1, 0x2308
    ctx->pc = 0x2215c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8968));
    // 0x2215c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2215c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2215c8: 0x37a60008  ori         $a2, $sp, 0x8
    ctx->pc = 0x2215c8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x2215cc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2215CCu;
    SET_GPR_U32(ctx, 31, 0x2215D4u);
    ctx->pc = 0x2215D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2215CCu;
    // 0x2215d0: 0x24080002  addiu       $t0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2215CCu, 0x2215D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2215D4u;
label_2215d4:
    // 0x2215d4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2215d4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2215d8: 0x1460000c  bnez        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x2215D8u;
    {
        const bool branch_taken_0x2215d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2215DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2215D8u;
        // 0x2215dc: 0x3c050014  lui         $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2215d8) {
            ctx->pc = 0x22160Cu;
            goto label_22160c;
        }
    }
    ctx->pc = 0x2215E0u;
    // 0x2215e0: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x2215e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2215e4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2215E4u;
    {
        const bool branch_taken_0x2215e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2215e4) {
            ctx->pc = 0x2215F8u;
            goto label_2215f8;
        }
    }
    ctx->pc = 0x2215ECu;
    // 0x2215ec: 0xc069af0  jal         func_1A6BC0
    ctx->pc = 0x2215ECu;
    SET_GPR_U32(ctx, 31, 0x2215F4u);
    ctx->pc = 0x2215F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2215ECu;
    // 0x2215f0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A6BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A6BC0u, 0x2215ECu, 0x2215F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2215F4u;
label_2215f4:
    // 0x2215f4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2215f4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2215f8:
    // 0x2215f8: 0x54600004  bnel        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x2215F8u;
    {
        const bool branch_taken_0x2215f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2215f8) {
            ctx->pc = 0x2215FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2215F8u;
            // 0x2215fc: 0x3c050014  lui         $a1, 0x14 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22160Cu;
            goto label_22160c;
        }
    }
    ctx->pc = 0x221600u;
    // 0x221600: 0xc0891fc  jal         func_2247F0
    ctx->pc = 0x221600u;
    SET_GPR_U32(ctx, 31, 0x221608u);
    ctx->pc = 0x2247F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2247F0u, 0x221600u, 0x221608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221608u;
label_221608:
    // 0x221608: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x221608u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
label_22160c:
    // 0x22160c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22160cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221610: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x221610u;
    SET_GPR_U32(ctx, 31, 0x221618u);
    ctx->pc = 0x221614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x221610u;
    // 0x221614: 0x24a52350  addiu       $a1, $a1, 0x2350 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9040));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x221610u, 0x221618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221618u;
label_221618:
    // 0x221618: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x221618u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22161c: 0x1460001f  bnez        $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x22161Cu;
    {
        const bool branch_taken_0x22161c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x221620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22161Cu;
        // 0x221620: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22161c) {
            ctx->pc = 0x22169Cu;
            goto label_22169c;
        }
    }
    ctx->pc = 0x221624u;
    // 0x221624: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x221624u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x221628: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x221628u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22162c: 0xafa2000c  sw          $v0, 0xC($sp)
    ctx->pc = 0x22162cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
    // 0x221630: 0x37a5000c  ori         $a1, $sp, 0xC
    ctx->pc = 0x221630u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x221634: 0xc19e74a  jal         func_679D28
    ctx->pc = 0x221634u;
    SET_GPR_U32(ctx, 31, 0x22163Cu);
    ctx->pc = 0x221638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x221634u;
    // 0x221638: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x221634u, 0x22163Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22163Cu;
label_22163c:
    // 0x22163c: 0xc08949e  jal         func_225278
    ctx->pc = 0x22163Cu;
    SET_GPR_U32(ctx, 31, 0x221644u);
    ctx->pc = 0x221640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22163Cu;
    // 0x221640: 0x8fa4000c  lw          $a0, 0xC($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x225278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x225278u, 0x22163Cu, 0x221644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221644u;
label_221644:
    // 0x221644: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x221644u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_221648:
    // 0x221648: 0x14600014  bnez        $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x221648u;
    {
        const bool branch_taken_0x221648 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x22164Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221648u;
        // 0x22164c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x221648) {
            ctx->pc = 0x22169Cu;
            goto label_22169c;
        }
    }
    ctx->pc = 0x221650u;
    // 0x221650: 0xc19f29c  jal         func_67CA70
    ctx->pc = 0x221650u;
    SET_GPR_U32(ctx, 31, 0x221658u);
    ctx->pc = 0x67CA70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67CA70u, 0x221650u, 0x221658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221658u;
label_221658:
    // 0x221658: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x221658u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22165c: 0x1460000f  bnez        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x22165Cu;
    {
        const bool branch_taken_0x22165c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x221660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22165Cu;
        // 0x221660: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22165c) {
            ctx->pc = 0x22169Cu;
            goto label_22169c;
        }
    }
    ctx->pc = 0x221664u;
    // 0x221664: 0xc088b58  jal         func_222D60
    ctx->pc = 0x221664u;
    SET_GPR_U32(ctx, 31, 0x22166Cu);
    ctx->pc = 0x222D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x222D60u, 0x221664u, 0x22166Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22166Cu;
label_22166c:
    // 0x22166c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x22166cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221670: 0x1460000a  bnez        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x221670u;
    {
        const bool branch_taken_0x221670 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x221674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221670u;
        // 0x221674: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x221670) {
            ctx->pc = 0x22169Cu;
            goto label_22169c;
        }
    }
    ctx->pc = 0x221678u;
    // 0x221678: 0xc19e8d6  jal         func_67A358
    ctx->pc = 0x221678u;
    SET_GPR_U32(ctx, 31, 0x221680u);
    ctx->pc = 0x67A358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67A358u, 0x221678u, 0x221680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221680u;
label_221680:
    // 0x221680: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x221680u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221684: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x221684u;
    {
        const bool branch_taken_0x221684 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x221688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221684u;
        // 0x221688: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x221684) {
            ctx->pc = 0x22169Cu;
            goto label_22169c;
        }
    }
    ctx->pc = 0x22168Cu;
    // 0x22168c: 0xc089c30  jal         func_2270C0
    ctx->pc = 0x22168Cu;
    SET_GPR_U32(ctx, 31, 0x221694u);
    ctx->pc = 0x221690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22168Cu;
    // 0x221690: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2270C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2270C0u, 0x22168Cu, 0x221694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221694u;
label_221694:
    // 0x221694: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x221694u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221698: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x221698u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_22169c:
    // 0x22169c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x22169cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2216a0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2216a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2216a4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2216a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2216a8: 0x3e00008  jr          $ra
    ctx->pc = 0x2216A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2216ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2216A8u;
        // 0x2216ac: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2216A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2216B0u;
}
