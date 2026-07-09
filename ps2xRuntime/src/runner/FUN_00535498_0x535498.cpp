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

// Function: FUN_00535498
// Address: 0x535498 - 0x535598
void FUN_00535498_0x535498(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00535498_0x535498");
#endif

    switch (ctx->pc) {
        case 0x5354ccu: goto label_5354cc;
        case 0x5354e8u: goto label_5354e8;
        default: break;
    }

    ctx->pc = 0x535498u;

    // 0x535498: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x535498u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x53549c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x53549cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x5354a0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x5354a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x5354a4: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x5354a4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5354a8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5354a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5354ac: 0x3c05001f  lui         $a1, 0x1F
    ctx->pc = 0x5354acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)31 << 16));
    // 0x5354b0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x5354b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x5354b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5354b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5354b8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x5354b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x5354bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5354bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5354c0: 0x3c12ffea  lui         $s2, 0xFFEA
    ctx->pc = 0x5354c0u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)65514 << 16));
    // 0x5354c4: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x5354C4u;
    SET_GPR_U32(ctx, 31, 0x5354CCu);
    ctx->pc = 0x5354C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5354C4u;
    // 0x5354c8: 0x34a5ffff  ori         $a1, $a1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x5354C4u, 0x5354CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5354CCu;
label_5354cc:
    // 0x5354cc: 0x3652aaab  ori         $s2, $s2, 0xAAAB
    ctx->pc = 0x5354ccu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)43691);
    // 0x5354d0: 0x92230fbc  lbu         $v1, 0xFBC($s1)
    ctx->pc = 0x5354d0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4028)));
    // 0x5354d4: 0x1060001d  beqz        $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x5354D4u;
    {
        const bool branch_taken_0x5354d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5354D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5354D4u;
        // 0x5354d8: 0x528021  addu        $s0, $v0, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5354d4) {
            ctx->pc = 0x53554Cu;
            goto label_53554c;
        }
    }
    ctx->pc = 0x5354DCu;
    // 0x5354dc: 0x8e250fb8  lw          $a1, 0xFB8($s1)
    ctx->pc = 0x5354dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4024)));
    // 0x5354e0: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x5354E0u;
    SET_GPR_U32(ctx, 31, 0x5354E8u);
    ctx->pc = 0x5354E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5354E0u;
    // 0x5354e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x5354E0u, 0x5354E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5354E8u;
label_5354e8:
    // 0x5354e8: 0x3c030007  lui         $v1, 0x7
    ctx->pc = 0x5354e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)7 << 16));
    // 0x5354ec: 0x34631c70  ori         $v1, $v1, 0x1C70
    ctx->pc = 0x5354ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)7280);
    // 0x5354f0: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x5354f0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x5354f4: 0x54600016  bnel        $v1, $zero, . + 4 + (0x16 << 2)
    ctx->pc = 0x5354F4u;
    {
        const bool branch_taken_0x5354f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x5354f4) {
            ctx->pc = 0x5354F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5354F4u;
            // 0x5354f8: 0xc6610008  lwc1        $f1, 0x8($s3) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x535550u;
            goto label_535550;
        }
    }
    ctx->pc = 0x5354FCu;
    // 0x5354fc: 0x8e240fb8  lw          $a0, 0xFB8($s1)
    ctx->pc = 0x5354fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4024)));
    // 0x535500: 0x90102a  slt         $v0, $a0, $s0
    ctx->pc = 0x535500u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x535504: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x535504u;
    {
        const bool branch_taken_0x535504 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x535508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x535504u;
        // 0x535508: 0x3c020007  lui         $v0, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)7 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x535504) {
            ctx->pc = 0x535514u;
            goto label_535514;
        }
    }
    ctx->pc = 0x53550Cu;
    // 0x53550c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x53550Cu;
    {
        const bool branch_taken_0x53550c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x535510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53550Cu;
        // 0x535510: 0x34421c71  ori         $v0, $v0, 0x1C71 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)7281);
        ctx->in_delay_slot = false;
        if (branch_taken_0x53550c) {
            ctx->pc = 0x53551Cu;
            goto label_53551c;
        }
    }
    ctx->pc = 0x535514u;
label_535514:
    // 0x535514: 0x3c02fff8  lui         $v0, 0xFFF8
    ctx->pc = 0x535514u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65528 << 16));
    // 0x535518: 0x3442e38f  ori         $v0, $v0, 0xE38F
    ctx->pc = 0x535518u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)58255);
label_53551c:
    // 0x53551c: 0x828021  addu        $s0, $a0, $v0
    ctx->pc = 0x53551cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x535520: 0x212102a  slt         $v0, $s0, $s2
    ctx->pc = 0x535520u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x535524: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x535524u;
    {
        const bool branch_taken_0x535524 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x535528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x535524u;
        // 0x535528: 0x3c02000a  lui         $v0, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)10 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x535524) {
            ctx->pc = 0x535540u;
            goto label_535540;
        }
    }
    ctx->pc = 0x53552Cu;
    // 0x53552c: 0x3442aaaa  ori         $v0, $v0, 0xAAAA
    ctx->pc = 0x53552cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)43690);
    // 0x535530: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x535530u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x535534: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x535534u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x535538: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x535538u;
    {
        const bool branch_taken_0x535538 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x53553Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x535538u;
        // 0x53553c: 0x202180a  movz        $v1, $s0, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x535538) {
            ctx->pc = 0x535548u;
            goto label_535548;
        }
    }
    ctx->pc = 0x535540u;
label_535540:
    // 0x535540: 0x3c03ffea  lui         $v1, 0xFFEA
    ctx->pc = 0x535540u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65514 << 16));
    // 0x535544: 0x3463aaab  ori         $v1, $v1, 0xAAAB
    ctx->pc = 0x535544u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)43691);
label_535548:
    // 0x535548: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x535548u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_53554c:
    // 0x53554c: 0xc6610008  lwc1        $f1, 0x8($s3)
    ctx->pc = 0x53554cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_535550:
    // 0x535550: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x535550u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x535554: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x535554u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x535558: 0x0  nop
    ctx->pc = 0x535558u;
    // NOP
    // 0x53555c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x53555cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x535560: 0x0  nop
    ctx->pc = 0x535560u;
    // NOP
    // 0x535564: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x535564u;
    {
        const bool branch_taken_0x535564 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x535568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x535564u;
        // 0x535568: 0x3c02000a  lui         $v0, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)10 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x535564) {
            ctx->pc = 0x535578u;
            goto label_535578;
        }
    }
    ctx->pc = 0x53556Cu;
    // 0x53556c: 0x3442aaaa  ori         $v0, $v0, 0xAAAA
    ctx->pc = 0x53556cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)43690);
    // 0x535570: 0x202182a  slt         $v1, $s0, $v0
    ctx->pc = 0x535570u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x535574: 0x43800b  movn        $s0, $v0, $v1
    ctx->pc = 0x535574u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
label_535578:
    // 0x535578: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x535578u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53557c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x53557cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x535580: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x535580u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x535584: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x535584u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x535588: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x535588u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x53558c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x53558cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x535590: 0x3e00008  jr          $ra
    ctx->pc = 0x535590u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x535594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x535590u;
        // 0x535594: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x535590u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x535598u;
}
