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

// Function: FUN_003d4428
// Address: 0x3d4428 - 0x3d4558
void FUN_003d4428_0x3d4428(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003d4428_0x3d4428");
#endif

    switch (ctx->pc) {
        case 0x3d4428u: goto label_3d4428;
        case 0x3d442cu: goto label_3d442c;
        case 0x3d4430u: goto label_3d4430;
        case 0x3d4434u: goto label_3d4434;
        case 0x3d4438u: goto label_3d4438;
        case 0x3d443cu: goto label_3d443c;
        case 0x3d4440u: goto label_3d4440;
        case 0x3d4444u: goto label_3d4444;
        case 0x3d4448u: goto label_3d4448;
        case 0x3d444cu: goto label_3d444c;
        case 0x3d4450u: goto label_3d4450;
        case 0x3d4454u: goto label_3d4454;
        case 0x3d4458u: goto label_3d4458;
        case 0x3d445cu: goto label_3d445c;
        case 0x3d4460u: goto label_3d4460;
        case 0x3d4464u: goto label_3d4464;
        case 0x3d4468u: goto label_3d4468;
        case 0x3d446cu: goto label_3d446c;
        case 0x3d4470u: goto label_3d4470;
        case 0x3d4474u: goto label_3d4474;
        case 0x3d4478u: goto label_3d4478;
        case 0x3d447cu: goto label_3d447c;
        case 0x3d4480u: goto label_3d4480;
        case 0x3d4484u: goto label_3d4484;
        case 0x3d4488u: goto label_3d4488;
        case 0x3d448cu: goto label_3d448c;
        case 0x3d4490u: goto label_3d4490;
        case 0x3d4494u: goto label_3d4494;
        case 0x3d4498u: goto label_3d4498;
        case 0x3d449cu: goto label_3d449c;
        case 0x3d44a0u: goto label_3d44a0;
        case 0x3d44a4u: goto label_3d44a4;
        case 0x3d44a8u: goto label_3d44a8;
        case 0x3d44acu: goto label_3d44ac;
        case 0x3d44b0u: goto label_3d44b0;
        case 0x3d44b4u: goto label_3d44b4;
        case 0x3d44b8u: goto label_3d44b8;
        case 0x3d44bcu: goto label_3d44bc;
        case 0x3d44c0u: goto label_3d44c0;
        case 0x3d44c4u: goto label_3d44c4;
        case 0x3d44c8u: goto label_3d44c8;
        case 0x3d44ccu: goto label_3d44cc;
        case 0x3d44d0u: goto label_3d44d0;
        case 0x3d44d4u: goto label_3d44d4;
        case 0x3d44d8u: goto label_3d44d8;
        case 0x3d44dcu: goto label_3d44dc;
        case 0x3d44e0u: goto label_3d44e0;
        case 0x3d44e4u: goto label_3d44e4;
        case 0x3d44e8u: goto label_3d44e8;
        case 0x3d44ecu: goto label_3d44ec;
        case 0x3d44f0u: goto label_3d44f0;
        case 0x3d44f4u: goto label_3d44f4;
        case 0x3d44f8u: goto label_3d44f8;
        case 0x3d44fcu: goto label_3d44fc;
        case 0x3d4500u: goto label_3d4500;
        case 0x3d4504u: goto label_3d4504;
        case 0x3d4508u: goto label_3d4508;
        case 0x3d450cu: goto label_3d450c;
        case 0x3d4510u: goto label_3d4510;
        case 0x3d4514u: goto label_3d4514;
        case 0x3d4518u: goto label_3d4518;
        case 0x3d451cu: goto label_3d451c;
        case 0x3d4520u: goto label_3d4520;
        case 0x3d4524u: goto label_3d4524;
        case 0x3d4528u: goto label_3d4528;
        case 0x3d452cu: goto label_3d452c;
        case 0x3d4530u: goto label_3d4530;
        case 0x3d4534u: goto label_3d4534;
        case 0x3d4538u: goto label_3d4538;
        case 0x3d453cu: goto label_3d453c;
        case 0x3d4540u: goto label_3d4540;
        case 0x3d4544u: goto label_3d4544;
        case 0x3d4548u: goto label_3d4548;
        case 0x3d454cu: goto label_3d454c;
        case 0x3d4550u: goto label_3d4550;
        case 0x3d4554u: goto label_3d4554;
        default: break;
    }

    ctx->pc = 0x3d4428u;

label_3d4428:
    // 0x3d4428: 0x27bdfda0  addiu       $sp, $sp, -0x260
    ctx->pc = 0x3d4428u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966688));
label_3d442c:
    // 0x3d442c: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x3d442cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3d4430:
    // 0x3d4430: 0x7fb00250  sq          $s0, 0x250($sp)
    ctx->pc = 0x3d4430u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 592), GPR_VEC(ctx, 16));
label_3d4434:
    // 0x3d4434: 0x7fb10240  sq          $s1, 0x240($sp)
    ctx->pc = 0x3d4434u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 576), GPR_VEC(ctx, 17));
label_3d4438:
    // 0x3d4438: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3d4438u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3d443c:
    // 0x3d443c: 0x10a00013  beqz        $a1, . + 4 + (0x13 << 2)
label_3d4440:
    if (ctx->pc == 0x3D4440u) {
        ctx->pc = 0x3D4440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D443Cu;
        // 0x3d4440: 0xffbf0230  sd          $ra, 0x230($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 560), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D4444u;
        goto label_3d4444;
    }
    ctx->pc = 0x3D443Cu;
    {
        const bool branch_taken_0x3d443c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D4440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D443Cu;
        // 0x3d4440: 0xffbf0230  sd          $ra, 0x230($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 560), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d443c) {
            ctx->pc = 0x3D448Cu;
            goto label_3d448c;
        }
    }
    ctx->pc = 0x3D4444u;
label_3d4444:
    // 0x3d4444: 0x2ce20100  sltiu       $v0, $a3, 0x100
    ctx->pc = 0x3d4444u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
label_3d4448:
    // 0x3d4448: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
label_3d444c:
    if (ctx->pc == 0x3D444Cu) {
        ctx->pc = 0x3D444Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D4448u;
        // 0x3d444c: 0x8e044004  lw          $a0, 0x4004($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16388)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D4450u;
        goto label_3d4450;
    }
    ctx->pc = 0x3D4448u;
    {
        const bool branch_taken_0x3d4448 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3d4448) {
            ctx->pc = 0x3D444Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3D4448u;
            // 0x3d444c: 0x8e044004  lw          $a0, 0x4004($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16388)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3D4458u;
            goto label_3d4458;
        }
    }
    ctx->pc = 0x3D4450u;
label_3d4450:
    // 0x3d4450: 0x1000003c  b           . + 4 + (0x3C << 2)
label_3d4454:
    if (ctx->pc == 0x3D4454u) {
        ctx->pc = 0x3D4454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D4450u;
        // 0x3d4454: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D4458u;
        goto label_3d4458;
    }
    ctx->pc = 0x3D4450u;
    {
        const bool branch_taken_0x3d4450 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D4454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D4450u;
        // 0x3d4454: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d4450) {
            ctx->pc = 0x3D4544u;
            goto label_3d4544;
        }
    }
    ctx->pc = 0x3D4458u;
label_3d4458:
    // 0x3d4458: 0x8e034010  lw          $v1, 0x4010($s0)
    ctx->pc = 0x3d4458u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16400)));
label_3d445c:
    // 0x3d445c: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x3d445cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_3d4460:
    // 0x3d4460: 0x3051001f  andi        $s1, $v0, 0x1F
    ctx->pc = 0x3d4460u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)31);
label_3d4464:
    // 0x3d4464: 0x12230037  beq         $s1, $v1, . + 4 + (0x37 << 2)
label_3d4468:
    if (ctx->pc == 0x3D4468u) {
        ctx->pc = 0x3D4468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D4464u;
        // 0x3d4468: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D446Cu;
        goto label_3d446c;
    }
    ctx->pc = 0x3D4464u;
    {
        const bool branch_taken_0x3d4464 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        ctx->pc = 0x3D4468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D4464u;
        // 0x3d4468: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d4464) {
            ctx->pc = 0x3D4544u;
            goto label_3d4544;
        }
    }
    ctx->pc = 0x3D446Cu;
label_3d446c:
    // 0x3d446c: 0x41200  sll         $v0, $a0, 8
    ctx->pc = 0x3d446cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
label_3d4470:
    // 0x3d4470: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x3d4470u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_3d4474:
    // 0x3d4474: 0x24422004  addiu       $v0, $v0, 0x2004
    ctx->pc = 0x3d4474u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8196));
label_3d4478:
    // 0x3d4478: 0x2021821  addu        $v1, $s0, $v0
    ctx->pc = 0x3d4478u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_3d447c:
    // 0x3d447c: 0x24640001  addiu       $a0, $v1, 0x1
    ctx->pc = 0x3d447cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_3d4480:
    // 0x3d4480: 0xc1eb55c  jal         func_7AD570
label_3d4484:
    if (ctx->pc == 0x3D4484u) {
        ctx->pc = 0x3D4484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D4480u;
        // 0x3d4484: 0xa0670000  sb          $a3, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D4488u;
        goto label_3d4488;
    }
    ctx->pc = 0x3D4480u;
    SET_GPR_U32(ctx, 31, 0x3D4488u);
    ctx->pc = 0x3D4484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D4480u;
    // 0x3d4484: 0xa0670000  sb          $a3, 0x0($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x3D4480u, 0x3D4488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D4488u;
label_3d4488:
    // 0x3d4488: 0xae114004  sw          $s1, 0x4004($s0)
    ctx->pc = 0x3d4488u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16388), GPR_U32(ctx, 17));
label_3d448c:
    // 0x3d448c: 0x8e034008  lw          $v1, 0x4008($s0)
    ctx->pc = 0x3d448cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16392)));
label_3d4490:
    // 0x3d4490: 0x8e024004  lw          $v0, 0x4004($s0)
    ctx->pc = 0x3d4490u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16388)));
label_3d4494:
    // 0x3d4494: 0x1062002a  beq         $v1, $v0, . + 4 + (0x2A << 2)
label_3d4498:
    if (ctx->pc == 0x3D4498u) {
        ctx->pc = 0x3D4498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D4494u;
        // 0x3d4498: 0x31200  sll         $v0, $v1, 8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D449Cu;
        goto label_3d449c;
    }
    ctx->pc = 0x3D4494u;
    {
        const bool branch_taken_0x3d4494 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3D4498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D4494u;
        // 0x3d4498: 0x31200  sll         $v0, $v1, 8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d4494) {
            ctx->pc = 0x3D4540u;
            goto label_3d4540;
        }
    }
    ctx->pc = 0x3D449Cu;
label_3d449c:
    // 0x3d449c: 0x37a40008  ori         $a0, $sp, 0x8
    ctx->pc = 0x3d449cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
label_3d44a0:
    // 0x3d44a0: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x3d44a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_3d44a4:
    // 0x3d44a4: 0x24422004  addiu       $v0, $v0, 0x2004
    ctx->pc = 0x3d44a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8196));
label_3d44a8:
    // 0x3d44a8: 0xa3a30006  sb          $v1, 0x6($sp)
    ctx->pc = 0x3d44a8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 6), (uint8_t)GPR_U32(ctx, 3));
label_3d44ac:
    // 0x3d44ac: 0x2021821  addu        $v1, $s0, $v0
    ctx->pc = 0x3d44acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_3d44b0:
    // 0x3d44b0: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x3d44b0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_3d44b4:
    // 0x3d44b4: 0x24650001  addiu       $a1, $v1, 0x1
    ctx->pc = 0x3d44b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_3d44b8:
    // 0x3d44b8: 0xa7a20004  sh          $v0, 0x4($sp)
    ctx->pc = 0x3d44b8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 2));
label_3d44bc:
    // 0x3d44bc: 0xc1eb55c  jal         func_7AD570
label_3d44c0:
    if (ctx->pc == 0x3D44C0u) {
        ctx->pc = 0x3D44C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D44BCu;
        // 0x3d44c0: 0x90660000  lbu         $a2, 0x0($v1) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D44C4u;
        goto label_3d44c4;
    }
    ctx->pc = 0x3D44BCu;
    SET_GPR_U32(ctx, 31, 0x3D44C4u);
    ctx->pc = 0x3D44C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D44BCu;
    // 0x3d44c0: 0x90660000  lbu         $a2, 0x0($v1) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x3D44BCu, 0x3D44C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D44C4u;
label_3d44c4:
    // 0x3d44c4: 0x8e024044  lw          $v0, 0x4044($s0)
    ctx->pc = 0x3d44c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16452)));
label_3d44c8:
    // 0x3d44c8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3d44c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3d44cc:
    // 0x3d44cc: 0x8e04403c  lw          $a0, 0x403C($s0)
    ctx->pc = 0x3d44ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16444)));
label_3d44d0:
    // 0x3d44d0: 0x40f809  jalr        $v0
label_3d44d4:
    if (ctx->pc == 0x3D44D4u) {
        ctx->pc = 0x3D44D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D44D0u;
        // 0x3d44d4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D44D8u;
        goto label_3d44d8;
    }
    ctx->pc = 0x3D44D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3D44D8u);
        ctx->pc = 0x3D44D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D44D0u;
        // 0x3d44d4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D44D0u, 0x3D44D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3D44D8u;
label_3d44d8:
    // 0x3d44d8: 0x1840001a  blez        $v0, . + 4 + (0x1A << 2)
label_3d44dc:
    if (ctx->pc == 0x3D44DCu) {
        ctx->pc = 0x3D44DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D44D8u;
        // 0x3d44dc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D44E0u;
        goto label_3d44e0;
    }
    ctx->pc = 0x3D44D8u;
    {
        const bool branch_taken_0x3d44d8 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x3D44DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D44D8u;
        // 0x3d44dc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d44d8) {
            ctx->pc = 0x3D4544u;
            goto label_3d4544;
        }
    }
    ctx->pc = 0x3D44E0u;
label_3d44e0:
    // 0x3d44e0: 0x8e024008  lw          $v0, 0x4008($s0)
    ctx->pc = 0x3d44e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16392)));
label_3d44e4:
    // 0x3d44e4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x3d44e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_3d44e8:
    // 0x3d44e8: 0x3042001f  andi        $v0, $v0, 0x1F
    ctx->pc = 0x3d44e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)31);
label_3d44ec:
    // 0x3d44ec: 0xc0f48aa  jal         func_3D22A8
label_3d44f0:
    if (ctx->pc == 0x3D44F0u) {
        ctx->pc = 0x3D44F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D44ECu;
        // 0x3d44f0: 0xae024008  sw          $v0, 0x4008($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16392), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D44F4u;
        goto label_3d44f4;
    }
    ctx->pc = 0x3D44ECu;
    SET_GPR_U32(ctx, 31, 0x3D44F4u);
    ctx->pc = 0x3D44F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D44ECu;
    // 0x3d44f0: 0xae024008  sw          $v0, 0x4008($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 16392), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D22A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D22A8u, 0x3D44ECu, 0x3D44F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D44F4u;
label_3d44f4:
    // 0x3d44f4: 0x8e034024  lw          $v1, 0x4024($s0)
    ctx->pc = 0x3d44f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16420)));
label_3d44f8:
    // 0x3d44f8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3d44f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3d44fc:
    // 0x3d44fc: 0x8e044038  lw          $a0, 0x4038($s0)
    ctx->pc = 0x3d44fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16440)));
label_3d4500:
    // 0x3d4500: 0x317c2  srl         $v0, $v1, 31
    ctx->pc = 0x3d4500u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
label_3d4504:
    // 0x3d4504: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x3d4504u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_3d4508:
    // 0x3d4508: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x3d4508u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_3d450c:
    // 0x3d450c: 0x21843  sra         $v1, $v0, 1
    ctx->pc = 0x3d450cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 1));
label_3d4510:
    // 0x3d4510: 0x858823  subu        $s1, $a0, $a1
    ctx->pc = 0x3d4510u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_3d4514:
    // 0x3d4514: 0x223102a  slt         $v0, $s1, $v1
    ctx->pc = 0x3d4514u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_3d4518:
    // 0x3d4518: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_3d451c:
    if (ctx->pc == 0x3D451Cu) {
        ctx->pc = 0x3D451Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D4518u;
        // 0x3d451c: 0xae044038  sw          $a0, 0x4038($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16440), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D4520u;
        goto label_3d4520;
    }
    ctx->pc = 0x3D4518u;
    {
        const bool branch_taken_0x3d4518 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D451Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D4518u;
        // 0x3d451c: 0xae044038  sw          $a0, 0x4038($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16440), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d4518) {
            ctx->pc = 0x3D4528u;
            goto label_3d4528;
        }
    }
    ctx->pc = 0x3D4520u;
label_3d4520:
    // 0x3d4520: 0xa31021  addu        $v0, $a1, $v1
    ctx->pc = 0x3d4520u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_3d4524:
    // 0x3d4524: 0xae024038  sw          $v0, 0x4038($s0)
    ctx->pc = 0x3d4524u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16440), GPR_U32(ctx, 2));
label_3d4528:
    // 0x3d4528: 0x8e024024  lw          $v0, 0x4024($s0)
    ctx->pc = 0x3d4528u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16420)));
label_3d452c:
    // 0x3d452c: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x3d452cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_3d4530:
    // 0x3d4530: 0x51182a  slt         $v1, $v0, $s1
    ctx->pc = 0x3d4530u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
label_3d4534:
    // 0x3d4534: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
label_3d4538:
    if (ctx->pc == 0x3D4538u) {
        ctx->pc = 0x3D4538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D4534u;
        // 0x3d4538: 0xa21021  addu        $v0, $a1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D453Cu;
        goto label_3d453c;
    }
    ctx->pc = 0x3D4534u;
    {
        const bool branch_taken_0x3d4534 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D4538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D4534u;
        // 0x3d4538: 0xa21021  addu        $v0, $a1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d4534) {
            ctx->pc = 0x3D4540u;
            goto label_3d4540;
        }
    }
    ctx->pc = 0x3D453Cu;
label_3d453c:
    // 0x3d453c: 0xae024038  sw          $v0, 0x4038($s0)
    ctx->pc = 0x3d453cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16440), GPR_U32(ctx, 2));
label_3d4540:
    // 0x3d4540: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3d4540u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3d4544:
    // 0x3d4544: 0x7bb00250  lq          $s0, 0x250($sp)
    ctx->pc = 0x3d4544u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 592)));
label_3d4548:
    // 0x3d4548: 0x7bb10240  lq          $s1, 0x240($sp)
    ctx->pc = 0x3d4548u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 576)));
label_3d454c:
    // 0x3d454c: 0xdfbf0230  ld          $ra, 0x230($sp)
    ctx->pc = 0x3d454cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 560)));
label_3d4550:
    // 0x3d4550: 0x3e00008  jr          $ra
label_3d4554:
    if (ctx->pc == 0x3D4554u) {
        ctx->pc = 0x3D4554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D4550u;
        // 0x3d4554: 0x27bd0260  addiu       $sp, $sp, 0x260 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 608));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D4558u;
        goto label_fallthrough_0x3d4550;
    }
    ctx->pc = 0x3D4550u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D4554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D4550u;
        // 0x3d4554: 0x27bd0260  addiu       $sp, $sp, 0x260 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 608));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D4550u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3d4550:
    ctx->pc = 0x3D4558u;
}
