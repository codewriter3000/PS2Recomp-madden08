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

// Function: FUN_008344a8
// Address: 0x8344a8 - 0x834790
void FUN_008344a8_0x8344a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_008344a8_0x8344a8");
#endif

    switch (ctx->pc) {
        case 0x83450cu: goto label_83450c;
        case 0x834558u: goto label_834558;
        case 0x8346e0u: goto label_8346e0;
        case 0x8346e8u: goto label_8346e8;
        default: break;
    }

    ctx->pc = 0x8344a8u;

    // 0x8344a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x8344a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x8344ac: 0x44086800  mfc1        $t0, $f13
    ctx->pc = 0x8344acu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[13], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x8344b0: 0x46006006  mov.s       $f0, $f12
    ctx->pc = 0x8344b0u;
    ctx->f[0] = FPU_MOV_S(ctx->f[12]);
    // 0x8344b4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x8344b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x8344b8: 0x100382d  daddu       $a3, $t0, $zero
    ctx->pc = 0x8344b8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8344bc: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x8344bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x8344c0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x8344c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x8344c4: 0xe22824  and         $a1, $a3, $v0
    ctx->pc = 0x8344c4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 7) & GPR_U64(ctx, 2));
    // 0x8344c8: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x8344c8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x8344cc: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x8344ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8344d0: 0xc22024  and         $a0, $a2, $v0
    ctx->pc = 0x8344d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) & GPR_U64(ctx, 2));
    // 0x8344d4: 0x3c037f80  lui         $v1, 0x7F80
    ctx->pc = 0x8344d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32640 << 16));
    // 0x8344d8: 0x65102a  slt         $v0, $v1, $a1
    ctx->pc = 0x8344d8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x8344dc: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x8344DCu;
    {
        const bool branch_taken_0x8344dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8344E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8344DCu;
        // 0x8344e0: 0xffb00000  sd          $s0, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8344dc) {
            ctx->pc = 0x8344F0u;
            goto label_8344f0;
        }
    }
    ctx->pc = 0x8344E4u;
    // 0x8344e4: 0x64102a  slt         $v0, $v1, $a0
    ctx->pc = 0x8344e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x8344e8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x8344E8u;
    {
        const bool branch_taken_0x8344e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8344ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8344E8u;
        // 0x8344ec: 0x3c023f80  lui         $v0, 0x3F80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8344e8) {
            ctx->pc = 0x8344FCu;
            goto label_8344fc;
        }
    }
    ctx->pc = 0x8344F0u;
label_8344f0:
    // 0x8344f0: 0x44880800  mtc1        $t0, $f1
    ctx->pc = 0x8344f0u;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x8344f4: 0x100000a2  b           . + 4 + (0xA2 << 2)
    ctx->pc = 0x8344F4u;
    {
        const bool branch_taken_0x8344f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8344F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8344F4u;
        // 0x8344f8: 0x46000800  add.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8344f4) {
            ctx->pc = 0x834780u;
            goto label_834780;
        }
    }
    ctx->pc = 0x8344FCu;
label_8344fc:
    // 0x8344fc: 0x14e20005  bne         $a3, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x8344FCu;
    {
        const bool branch_taken_0x8344fc = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        ctx->pc = 0x834500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8344FCu;
        // 0x834500: 0x71783  sra         $v0, $a3, 30 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 7), 30));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8344fc) {
            ctx->pc = 0x834514u;
            goto label_834514;
        }
    }
    ctx->pc = 0x834504u;
    // 0x834504: 0xc20c9e0  jal         func_832780
    ctx->pc = 0x834504u;
    SET_GPR_U32(ctx, 31, 0x83450Cu);
    ctx->pc = 0x834508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x834504u;
    // 0x834508: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x832780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x832780u, 0x834504u, 0x83450Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83450Cu;
label_83450c:
    // 0x83450c: 0x1000009d  b           . + 4 + (0x9D << 2)
    ctx->pc = 0x83450Cu;
    {
        const bool branch_taken_0x83450c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x834510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83450Cu;
        // 0x834510: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83450c) {
            ctx->pc = 0x834784u;
            goto label_834784;
        }
    }
    ctx->pc = 0x834514u;
label_834514:
    // 0x834514: 0x61fc2  srl         $v1, $a2, 31
    ctx->pc = 0x834514u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 6), 31));
    // 0x834518: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x834518u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x83451c: 0x1480000c  bnez        $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x83451Cu;
    {
        const bool branch_taken_0x83451c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x834520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83451Cu;
        // 0x834520: 0x628025  or          $s0, $v1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83451c) {
            ctx->pc = 0x834550u;
            goto label_834550;
        }
    }
    ctx->pc = 0x834524u;
    // 0x834524: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x834524u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x834528: 0x1202004f  beq         $s0, $v0, . + 4 + (0x4F << 2)
    ctx->pc = 0x834528u;
    {
        const bool branch_taken_0x834528 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x83452Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x834528u;
        // 0x83452c: 0x2a020003  slti        $v0, $s0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x834528) {
            ctx->pc = 0x834668u;
            goto label_834668;
        }
    }
    ctx->pc = 0x834530u;
    // 0x834530: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x834530u;
    {
        const bool branch_taken_0x834530 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x834534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x834530u;
        // 0x834534: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x834530) {
            ctx->pc = 0x834548u;
            goto label_834548;
        }
    }
    ctx->pc = 0x834538u;
    // 0x834538: 0x12020050  beq         $s0, $v0, . + 4 + (0x50 << 2)
    ctx->pc = 0x834538u;
    {
        const bool branch_taken_0x834538 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x834538) {
            ctx->pc = 0x83467Cu;
            goto label_83467c;
        }
    }
    ctx->pc = 0x834540u;
    // 0x834540: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x834540u;
    {
        const bool branch_taken_0x834540 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x834540) {
            ctx->pc = 0x834550u;
            goto label_834550;
        }
    }
    ctx->pc = 0x834548u;
label_834548:
    // 0x834548: 0x601008e  bgez        $s0, . + 4 + (0x8E << 2)
    ctx->pc = 0x834548u;
    {
        const bool branch_taken_0x834548 = (GPR_S32(ctx, 16) >= 0);
        ctx->pc = 0x83454Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x834548u;
        // 0x83454c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x834548) {
            ctx->pc = 0x834784u;
            goto label_834784;
        }
    }
    ctx->pc = 0x834550u;
label_834550:
    // 0x834550: 0x14a0000b  bnez        $a1, . + 4 + (0xB << 2)
    ctx->pc = 0x834550u;
    {
        const bool branch_taken_0x834550 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x834554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x834550u;
        // 0x834554: 0x3c027f80  lui         $v0, 0x7F80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32640 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x834550) {
            ctx->pc = 0x834580u;
            goto label_834580;
        }
    }
    ctx->pc = 0x834558u;
label_834558:
    // 0x834558: 0x3c013fc9  lui         $at, 0x3FC9
    ctx->pc = 0x834558u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16329 << 16));
    // 0x83455c: 0x34210fdb  ori         $at, $at, 0xFDB
    ctx->pc = 0x83455cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4059);
    // 0x834560: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x834560u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x834564: 0x4c10087  bgez        $a2, . + 4 + (0x87 << 2)
    ctx->pc = 0x834564u;
    {
        const bool branch_taken_0x834564 = (GPR_S32(ctx, 6) >= 0);
        ctx->pc = 0x834568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x834564u;
        // 0x834568: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x834564) {
            ctx->pc = 0x834784u;
            goto label_834784;
        }
    }
    ctx->pc = 0x83456Cu;
    // 0x83456c: 0x3c01bfc9  lui         $at, 0xBFC9
    ctx->pc = 0x83456cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49097 << 16));
    // 0x834570: 0x34210fdb  ori         $at, $at, 0xFDB
    ctx->pc = 0x834570u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4059);
    // 0x834574: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x834574u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x834578: 0x10000083  b           . + 4 + (0x83 << 2)
    ctx->pc = 0x834578u;
    {
        const bool branch_taken_0x834578 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83457Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x834578u;
        // 0x83457c: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x834578) {
            ctx->pc = 0x834788u;
            goto label_834788;
        }
    }
    ctx->pc = 0x834580u;
label_834580:
    // 0x834580: 0x14a20043  bne         $a1, $v0, . + 4 + (0x43 << 2)
    ctx->pc = 0x834580u;
    {
        const bool branch_taken_0x834580 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x834584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x834580u;
        // 0x834584: 0x3c027f80  lui         $v0, 0x7F80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32640 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x834580) {
            ctx->pc = 0x834690u;
            goto label_834690;
        }
    }
    ctx->pc = 0x834588u;
    // 0x834588: 0x14850023  bne         $a0, $a1, . + 4 + (0x23 << 2)
    ctx->pc = 0x834588u;
    {
        const bool branch_taken_0x834588 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        ctx->pc = 0x83458Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x834588u;
        // 0x83458c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x834588) {
            ctx->pc = 0x834618u;
            goto label_834618;
        }
    }
    ctx->pc = 0x834590u;
    // 0x834590: 0x12020012  beq         $s0, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x834590u;
    {
        const bool branch_taken_0x834590 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x834594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x834590u;
        // 0x834594: 0x2a020002  slti        $v0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x834590) {
            ctx->pc = 0x8345DCu;
            goto label_8345dc;
        }
    }
    ctx->pc = 0x834598u;
    // 0x834598: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x834598u;
    {
        const bool branch_taken_0x834598 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x83459Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x834598u;
        // 0x83459c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x834598) {
            ctx->pc = 0x8345B0u;
            goto label_8345b0;
        }
    }
    ctx->pc = 0x8345A0u;
    // 0x8345a0: 0x12000009  beqz        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x8345A0u;
    {
        const bool branch_taken_0x8345a0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x8345A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8345A0u;
        // 0x8345a4: 0x3c027f80  lui         $v0, 0x7F80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32640 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8345a0) {
            ctx->pc = 0x8345C8u;
            goto label_8345c8;
        }
    }
    ctx->pc = 0x8345A8u;
    // 0x8345a8: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x8345A8u;
    {
        const bool branch_taken_0x8345a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x8345a8) {
            ctx->pc = 0x834690u;
            goto label_834690;
        }
    }
    ctx->pc = 0x8345B0u;
label_8345b0:
    // 0x8345b0: 0x1202000f  beq         $s0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x8345B0u;
    {
        const bool branch_taken_0x8345b0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x8345B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8345B0u;
        // 0x8345b4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8345b0) {
            ctx->pc = 0x8345F0u;
            goto label_8345f0;
        }
    }
    ctx->pc = 0x8345B8u;
    // 0x8345b8: 0x12020012  beq         $s0, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x8345B8u;
    {
        const bool branch_taken_0x8345b8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x8345BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8345B8u;
        // 0x8345bc: 0x3c027f80  lui         $v0, 0x7F80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32640 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8345b8) {
            ctx->pc = 0x834604u;
            goto label_834604;
        }
    }
    ctx->pc = 0x8345C0u;
    // 0x8345c0: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x8345C0u;
    {
        const bool branch_taken_0x8345c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x8345c0) {
            ctx->pc = 0x834690u;
            goto label_834690;
        }
    }
    ctx->pc = 0x8345C8u;
label_8345c8:
    // 0x8345c8: 0x3c013f49  lui         $at, 0x3F49
    ctx->pc = 0x8345c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16201 << 16));
    // 0x8345cc: 0x34210fdb  ori         $at, $at, 0xFDB
    ctx->pc = 0x8345ccu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4059);
    // 0x8345d0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x8345d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x8345d4: 0x1000006b  b           . + 4 + (0x6B << 2)
    ctx->pc = 0x8345D4u;
    {
        const bool branch_taken_0x8345d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8345D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8345D4u;
        // 0x8345d8: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8345d4) {
            ctx->pc = 0x834784u;
            goto label_834784;
        }
    }
    ctx->pc = 0x8345DCu;
label_8345dc:
    // 0x8345dc: 0x3c01bf49  lui         $at, 0xBF49
    ctx->pc = 0x8345dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48969 << 16));
    // 0x8345e0: 0x34210fdb  ori         $at, $at, 0xFDB
    ctx->pc = 0x8345e0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4059);
    // 0x8345e4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x8345e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x8345e8: 0x10000066  b           . + 4 + (0x66 << 2)
    ctx->pc = 0x8345E8u;
    {
        const bool branch_taken_0x8345e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8345ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8345E8u;
        // 0x8345ec: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8345e8) {
            ctx->pc = 0x834784u;
            goto label_834784;
        }
    }
    ctx->pc = 0x8345F0u;
label_8345f0:
    // 0x8345f0: 0x3c014016  lui         $at, 0x4016
    ctx->pc = 0x8345f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16406 << 16));
    // 0x8345f4: 0x3421cbe4  ori         $at, $at, 0xCBE4
    ctx->pc = 0x8345f4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52196);
    // 0x8345f8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x8345f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x8345fc: 0x10000061  b           . + 4 + (0x61 << 2)
    ctx->pc = 0x8345FCu;
    {
        const bool branch_taken_0x8345fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x834600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8345FCu;
        // 0x834600: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8345fc) {
            ctx->pc = 0x834784u;
            goto label_834784;
        }
    }
    ctx->pc = 0x834604u;
label_834604:
    // 0x834604: 0x3c01c016  lui         $at, 0xC016
    ctx->pc = 0x834604u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49174 << 16));
    // 0x834608: 0x3421cbe4  ori         $at, $at, 0xCBE4
    ctx->pc = 0x834608u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52196);
    // 0x83460c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x83460cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x834610: 0x1000005c  b           . + 4 + (0x5C << 2)
    ctx->pc = 0x834610u;
    {
        const bool branch_taken_0x834610 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x834614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x834610u;
        // 0x834614: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x834610) {
            ctx->pc = 0x834784u;
            goto label_834784;
        }
    }
    ctx->pc = 0x834618u;
label_834618:
    // 0x834618: 0x12020010  beq         $s0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x834618u;
    {
        const bool branch_taken_0x834618 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x83461Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x834618u;
        // 0x83461c: 0x2a020002  slti        $v0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x834618) {
            ctx->pc = 0x83465Cu;
            goto label_83465c;
        }
    }
    ctx->pc = 0x834620u;
    // 0x834620: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x834620u;
    {
        const bool branch_taken_0x834620 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x834624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x834620u;
        // 0x834624: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x834620) {
            ctx->pc = 0x834638u;
            goto label_834638;
        }
    }
    ctx->pc = 0x834628u;
    // 0x834628: 0x12000009  beqz        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x834628u;
    {
        const bool branch_taken_0x834628 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x83462Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x834628u;
        // 0x83462c: 0x3c027f80  lui         $v0, 0x7F80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32640 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x834628) {
            ctx->pc = 0x834650u;
            goto label_834650;
        }
    }
    ctx->pc = 0x834630u;
    // 0x834630: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x834630u;
    {
        const bool branch_taken_0x834630 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x834630) {
            ctx->pc = 0x834690u;
            goto label_834690;
        }
    }
    ctx->pc = 0x834638u;
label_834638:
    // 0x834638: 0x1202000b  beq         $s0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x834638u;
    {
        const bool branch_taken_0x834638 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x83463Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x834638u;
        // 0x83463c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x834638) {
            ctx->pc = 0x834668u;
            goto label_834668;
        }
    }
    ctx->pc = 0x834640u;
    // 0x834640: 0x1202000e  beq         $s0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x834640u;
    {
        const bool branch_taken_0x834640 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x834644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x834640u;
        // 0x834644: 0x3c027f80  lui         $v0, 0x7F80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32640 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x834640) {
            ctx->pc = 0x83467Cu;
            goto label_83467c;
        }
    }
    ctx->pc = 0x834648u;
    // 0x834648: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x834648u;
    {
        const bool branch_taken_0x834648 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x834648) {
            ctx->pc = 0x834690u;
            goto label_834690;
        }
    }
    ctx->pc = 0x834650u;
label_834650:
    // 0x834650: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x834650u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x834654: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x834654u;
    {
        const bool branch_taken_0x834654 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x834658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x834654u;
        // 0x834658: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x834654) {
            ctx->pc = 0x834784u;
            goto label_834784;
        }
    }
    ctx->pc = 0x83465Cu;
label_83465c:
    // 0x83465c: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x83465cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x834660: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x834660u;
    {
        const bool branch_taken_0x834660 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x834664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x834660u;
        // 0x834664: 0xc44042b8  lwc1        $f0, 0x42B8($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 17080)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x834660) {
            ctx->pc = 0x834780u;
            goto label_834780;
        }
    }
    ctx->pc = 0x834668u;
label_834668:
    // 0x834668: 0x3c014049  lui         $at, 0x4049
    ctx->pc = 0x834668u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16457 << 16));
    // 0x83466c: 0x34210fda  ori         $at, $at, 0xFDA
    ctx->pc = 0x83466cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4058);
    // 0x834670: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x834670u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x834674: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x834674u;
    {
        const bool branch_taken_0x834674 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x834678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x834674u;
        // 0x834678: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x834674) {
            ctx->pc = 0x834784u;
            goto label_834784;
        }
    }
    ctx->pc = 0x83467Cu;
label_83467c:
    // 0x83467c: 0x3c01c049  lui         $at, 0xC049
    ctx->pc = 0x83467cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49225 << 16));
    // 0x834680: 0x34210fda  ori         $at, $at, 0xFDA
    ctx->pc = 0x834680u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4058);
    // 0x834684: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x834684u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x834688: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x834688u;
    {
        const bool branch_taken_0x834688 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83468Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x834688u;
        // 0x83468c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x834688) {
            ctx->pc = 0x834784u;
            goto label_834784;
        }
    }
    ctx->pc = 0x834690u;
label_834690:
    // 0x834690: 0x1082ffb1  beq         $a0, $v0, . + 4 + (-0x4F << 2)
    ctx->pc = 0x834690u;
    {
        const bool branch_taken_0x834690 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x834694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x834690u;
        // 0x834694: 0x851023  subu        $v0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x834690) {
            ctx->pc = 0x834558u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_834558;
        }
    }
    ctx->pc = 0x834698u;
    // 0x834698: 0x215c3  sra         $v0, $v0, 23
    ctx->pc = 0x834698u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 23));
    // 0x83469c: 0x2843003d  slti        $v1, $v0, 0x3D
    ctx->pc = 0x83469cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)61) ? 1 : 0);
    // 0x8346a0: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x8346A0u;
    {
        const bool branch_taken_0x8346a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x8346a0) {
            ctx->pc = 0x8346B8u;
            goto label_8346b8;
        }
    }
    ctx->pc = 0x8346A8u;
    // 0x8346a8: 0x3c033fc9  lui         $v1, 0x3FC9
    ctx->pc = 0x8346a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16329 << 16));
    // 0x8346ac: 0x34630fdc  ori         $v1, $v1, 0xFDC
    ctx->pc = 0x8346acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4060);
    // 0x8346b0: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x8346B0u;
    {
        const bool branch_taken_0x8346b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8346B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8346B0u;
        // 0x8346b4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8346b0) {
            ctx->pc = 0x8346F0u;
            goto label_8346f0;
        }
    }
    ctx->pc = 0x8346B8u;
label_8346b8:
    // 0x8346b8: 0x4e10003  bgez        $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x8346B8u;
    {
        const bool branch_taken_0x8346b8 = (GPR_S32(ctx, 7) >= 0);
        ctx->pc = 0x8346BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8346B8u;
        // 0x8346bc: 0x2842ffc4  slti        $v0, $v0, -0x3C (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4294967236) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8346b8) {
            ctx->pc = 0x8346C8u;
            goto label_8346c8;
        }
    }
    ctx->pc = 0x8346C0u;
    // 0x8346c0: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x8346C0u;
    {
        const bool branch_taken_0x8346c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8346C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8346C0u;
        // 0x8346c4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8346c0) {
            ctx->pc = 0x8346ECu;
            goto label_8346ec;
        }
    }
    ctx->pc = 0x8346C8u;
label_8346c8:
    // 0x8346c8: 0x44881000  mtc1        $t0, $f2
    ctx->pc = 0x8346c8u;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x8346cc: 0x0  nop
    ctx->pc = 0x8346ccu;
    // NOP
    // 0x8346d0: 0x0  nop
    ctx->pc = 0x8346d0u;
    // NOP
    // 0x8346d4: 0x46020303  div.s       $f12, $f0, $f2
    ctx->pc = 0x8346d4u;
    if (ctx->f[2] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[12] = ctx->f[0] / ctx->f[2];
    // 0x8346d8: 0xc1e23f8  jal         func_788FE0
    ctx->pc = 0x8346D8u;
    SET_GPR_U32(ctx, 31, 0x8346E0u);
    ctx->pc = 0x788FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x788FE0u, 0x8346D8u, 0x8346E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8346E0u;
label_8346e0:
    // 0x8346e0: 0xc20c9e0  jal         func_832780
    ctx->pc = 0x8346E0u;
    SET_GPR_U32(ctx, 31, 0x8346E8u);
    ctx->pc = 0x8346E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8346E0u;
    // 0x8346e4: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x832780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x832780u, 0x8346E0u, 0x8346E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8346E8u;
label_8346e8:
    // 0x8346e8: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x8346e8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
label_8346ec:
    // 0x8346ec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x8346ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_8346f0:
    // 0x8346f0: 0x1202000b  beq         $s0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x8346F0u;
    {
        const bool branch_taken_0x8346f0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x8346F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8346F0u;
        // 0x8346f4: 0x2a020002  slti        $v0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8346f0) {
            ctx->pc = 0x834720u;
            goto label_834720;
        }
    }
    ctx->pc = 0x8346F8u;
    // 0x8346f8: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x8346F8u;
    {
        const bool branch_taken_0x8346f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x8346f8) {
            ctx->pc = 0x8346FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8346F8u;
            // 0x8346fc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x834710u;
            goto label_834710;
        }
    }
    ctx->pc = 0x834700u;
    // 0x834700: 0x12000009  beqz        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x834700u;
    {
        const bool branch_taken_0x834700 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x834700) {
            ctx->pc = 0x834728u;
            goto label_834728;
        }
    }
    ctx->pc = 0x834708u;
    // 0x834708: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x834708u;
    {
        const bool branch_taken_0x834708 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x834708) {
            ctx->pc = 0x83475Cu;
            goto label_83475c;
        }
    }
    ctx->pc = 0x834710u;
label_834710:
    // 0x834710: 0x12020008  beq         $s0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x834710u;
    {
        const bool branch_taken_0x834710 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x834710) {
            ctx->pc = 0x834734u;
            goto label_834734;
        }
    }
    ctx->pc = 0x834718u;
    // 0x834718: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x834718u;
    {
        const bool branch_taken_0x834718 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x834718) {
            ctx->pc = 0x83475Cu;
            goto label_83475c;
        }
    }
    ctx->pc = 0x834720u;
label_834720:
    // 0x834720: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x834720u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x834724: 0x621826  xor         $v1, $v1, $v0
    ctx->pc = 0x834724u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
label_834728:
    // 0x834728: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x834728u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x83472c: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x83472Cu;
    {
        const bool branch_taken_0x83472c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x834730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83472Cu;
        // 0x834730: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83472c) {
            ctx->pc = 0x834784u;
            goto label_834784;
        }
    }
    ctx->pc = 0x834734u;
label_834734:
    // 0x834734: 0x3c013422  lui         $at, 0x3422
    ctx->pc = 0x834734u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13346 << 16));
    // 0x834738: 0x34212168  ori         $at, $at, 0x2168
    ctx->pc = 0x834738u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)8552);
    // 0x83473c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x83473cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x834740: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x834740u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x834744: 0x3c014049  lui         $at, 0x4049
    ctx->pc = 0x834744u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16457 << 16));
    // 0x834748: 0x34210fda  ori         $at, $at, 0xFDA
    ctx->pc = 0x834748u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4058);
    // 0x83474c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x83474cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x834750: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x834750u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x834754: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x834754u;
    {
        const bool branch_taken_0x834754 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x834758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x834754u;
        // 0x834758: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x834754) {
            ctx->pc = 0x834780u;
            goto label_834780;
        }
    }
    ctx->pc = 0x83475Cu;
label_83475c:
    // 0x83475c: 0x3c013422  lui         $at, 0x3422
    ctx->pc = 0x83475cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13346 << 16));
    // 0x834760: 0x34212168  ori         $at, $at, 0x2168
    ctx->pc = 0x834760u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)8552);
    // 0x834764: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x834764u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x834768: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x834768u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x83476c: 0x3c014049  lui         $at, 0x4049
    ctx->pc = 0x83476cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16457 << 16));
    // 0x834770: 0x34210fda  ori         $at, $at, 0xFDA
    ctx->pc = 0x834770u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4058);
    // 0x834774: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x834774u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x834778: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x834778u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x83477c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x83477cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
label_834780:
    // 0x834780: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x834780u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_834784:
    // 0x834784: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x834784u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_834788:
    // 0x834788: 0x3e00008  jr          $ra
    ctx->pc = 0x834788u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83478Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x834788u;
        // 0x83478c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x834788u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x834790u;
}
