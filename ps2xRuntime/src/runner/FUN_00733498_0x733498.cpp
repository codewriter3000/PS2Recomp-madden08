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

// Function: FUN_00733498
// Address: 0x733498 - 0x733678
void FUN_00733498_0x733498(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00733498_0x733498");
#endif

    switch (ctx->pc) {
        case 0x7334e0u: goto label_7334e0;
        case 0x7334ecu: goto label_7334ec;
        default: break;
    }

    ctx->pc = 0x733498u;

    // 0x733498: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x733498u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x73349c: 0x3c030002  lui         $v1, 0x2
    ctx->pc = 0x73349cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
    // 0x7334a0: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x7334a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x7334a4: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x7334a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x7334a8: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x7334a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7334ac: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x7334acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x7334b0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7334b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7334b4: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x7334b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x7334b8: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x7334b8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7334bc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x7334bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x7334c0: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x7334c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x7334c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7334c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7334c8: 0x8e220044  lw          $v0, 0x44($s1)
    ctx->pc = 0x7334c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
    // 0x7334cc: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x7334ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x7334d0: 0x14400060  bnez        $v0, . + 4 + (0x60 << 2)
    ctx->pc = 0x7334D0u;
    {
        const bool branch_taken_0x7334d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7334D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7334D0u;
        // 0x7334d4: 0x100a82d  daddu       $s5, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7334d0) {
            ctx->pc = 0x733654u;
            goto label_733654;
        }
    }
    ctx->pc = 0x7334D8u;
    // 0x7334d8: 0xc187750  jal         func_61DD40
    ctx->pc = 0x7334D8u;
    SET_GPR_U32(ctx, 31, 0x7334E0u);
    ctx->pc = 0x7334DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7334D8u;
    // 0x7334dc: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x7334D8u, 0x7334E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7334E0u;
label_7334e0:
    // 0x7334e0: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x7334e0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7334e4: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x7334E4u;
    SET_GPR_U32(ctx, 31, 0x7334ECu);
    ctx->pc = 0x7334E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7334E4u;
    // 0x7334e8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x7334E4u, 0x7334ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7334ECu;
label_7334ec:
    // 0x7334ec: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7334ECu;
    {
        const bool branch_taken_0x7334ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7334F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7334ECu;
        // 0x7334f0: 0x3c034000  lui         $v1, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7334ec) {
            ctx->pc = 0x73350Cu;
            goto label_73350c;
        }
    }
    ctx->pc = 0x7334F4u;
    // 0x7334f4: 0x8e220044  lw          $v0, 0x44($s1)
    ctx->pc = 0x7334f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
    // 0x7334f8: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x7334f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x7334fc: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x7334FCu;
    {
        const bool branch_taken_0x7334fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x733500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7334FCu;
        // 0x733500: 0x3c030800  lui         $v1, 0x800 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2048 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7334fc) {
            ctx->pc = 0x733530u;
            goto label_733530;
        }
    }
    ctx->pc = 0x733504u;
    // 0x733504: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x733504u;
    {
        const bool branch_taken_0x733504 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x733508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x733504u;
        // 0x733508: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x733504) {
            ctx->pc = 0x733528u;
            goto label_733528;
        }
    }
    ctx->pc = 0x73350Cu;
label_73350c:
    // 0x73350c: 0xc6210064  lwc1        $f1, 0x64($s1)
    ctx->pc = 0x73350cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x733510: 0xc620005c  lwc1        $f0, 0x5C($s1)
    ctx->pc = 0x733510u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x733514: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x733514u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x733518: 0x0  nop
    ctx->pc = 0x733518u;
    // NOP
    // 0x73351c: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x73351Cu;
    {
        const bool branch_taken_0x73351c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x733520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73351Cu;
        // 0x733520: 0x3c030400  lui         $v1, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1024 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73351c) {
            ctx->pc = 0x733530u;
            goto label_733530;
        }
    }
    ctx->pc = 0x733524u;
    // 0x733524: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x733524u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_733528:
    // 0x733528: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x733528u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x73352c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x73352cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_733530:
    // 0x733530: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x733530u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x733534: 0x12820003  beq         $s4, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x733534u;
    {
        const bool branch_taken_0x733534 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x733538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x733534u;
        // 0x733538: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x733534) {
            ctx->pc = 0x733544u;
            goto label_733544;
        }
    }
    ctx->pc = 0x73353Cu;
    // 0x73353c: 0x56820003  bnel        $s4, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x73353Cu;
    {
        const bool branch_taken_0x73353c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        if (branch_taken_0x73353c) {
            ctx->pc = 0x733540u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73353Cu;
            // 0x733540: 0x922300bc  lbu         $v1, 0xBC($s1) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 188)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x73354Cu;
            goto label_73354c;
        }
    }
    ctx->pc = 0x733544u;
label_733544:
    // 0x733544: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x733544u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x733548: 0x922300bc  lbu         $v1, 0xBC($s1)
    ctx->pc = 0x733548u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 188)));
label_73354c:
    // 0x73354c: 0x92220029  lbu         $v0, 0x29($s1)
    ctx->pc = 0x73354cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 41)));
    // 0x733550: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x733550u;
    {
        const bool branch_taken_0x733550 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x733554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x733550u;
        // 0x733554: 0x3a620001  xori        $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x733550) {
            ctx->pc = 0x733568u;
            goto label_733568;
        }
    }
    ctx->pc = 0x733558u;
    // 0x733558: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x733558u;
    {
        const bool branch_taken_0x733558 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x733558) {
            ctx->pc = 0x73355Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x733558u;
            // 0x73355c: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x733574u;
            goto label_733574;
        }
    }
    ctx->pc = 0x733560u;
    // 0x733560: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x733560u;
    {
        const bool branch_taken_0x733560 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x733564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x733560u;
        // 0x733564: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x733560) {
            ctx->pc = 0x7335BCu;
            goto label_7335bc;
        }
    }
    ctx->pc = 0x733568u;
label_733568:
    // 0x733568: 0x52600014  beql        $s3, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x733568u;
    {
        const bool branch_taken_0x733568 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x733568) {
            ctx->pc = 0x73356Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x733568u;
            // 0x73356c: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7335BCu;
            goto label_7335bc;
        }
    }
    ctx->pc = 0x733570u;
    // 0x733570: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x733570u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_733574:
    // 0x733574: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x733574u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x733578: 0x3463fffe  ori         $v1, $v1, 0xFFFE
    ctx->pc = 0x733578u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65534);
    // 0x73357c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x73357cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x733580: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x733580u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x733584: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x733584u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x733588: 0x54600033  bnel        $v1, $zero, . + 4 + (0x33 << 2)
    ctx->pc = 0x733588u;
    {
        const bool branch_taken_0x733588 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x733588) {
            ctx->pc = 0x73358Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x733588u;
            // 0x73358c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x733658u;
            goto label_733658;
        }
    }
    ctx->pc = 0x733590u;
    // 0x733590: 0x8e220044  lw          $v0, 0x44($s1)
    ctx->pc = 0x733590u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
    // 0x733594: 0x30420080  andi        $v0, $v0, 0x80
    ctx->pc = 0x733594u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x733598: 0x5440002f  bnel        $v0, $zero, . + 4 + (0x2F << 2)
    ctx->pc = 0x733598u;
    {
        const bool branch_taken_0x733598 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x733598) {
            ctx->pc = 0x73359Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x733598u;
            // 0x73359c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x733658u;
            goto label_733658;
        }
    }
    ctx->pc = 0x7335A0u;
    // 0x7335a0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x7335a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7335a4: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x7335a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x7335a8: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x7335a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x7335ac: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x7335acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7335b0: 0x34630010  ori         $v1, $v1, 0x10
    ctx->pc = 0x7335b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16);
    // 0x7335b4: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x7335B4u;
    {
        const bool branch_taken_0x7335b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7335B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7335B4u;
        // 0x7335b8: 0xae430000  sw          $v1, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7335b4) {
            ctx->pc = 0x733654u;
            goto label_733654;
        }
    }
    ctx->pc = 0x7335BCu;
label_7335bc:
    // 0x7335bc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7335bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7335c0: 0x34630002  ori         $v1, $v1, 0x2
    ctx->pc = 0x7335c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
    // 0x7335c4: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x7335c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x7335c8: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x7335c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7335cc: 0x34420020  ori         $v0, $v0, 0x20
    ctx->pc = 0x7335ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32);
    // 0x7335d0: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x7335d0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x7335d4: 0xa2a40000  sb          $a0, 0x0($s5)
    ctx->pc = 0x7335d4u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x7335d8: 0x8e220044  lw          $v0, 0x44($s1)
    ctx->pc = 0x7335d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
    // 0x7335dc: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x7335dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x7335e0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7335E0u;
    {
        const bool branch_taken_0x7335e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7335E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7335E0u;
        // 0x7335e4: 0x3c030020  lui         $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7335e0) {
            ctx->pc = 0x7335F4u;
            goto label_7335f4;
        }
    }
    ctx->pc = 0x7335E8u;
    // 0x7335e8: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x7335e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7335ec: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x7335ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x7335f0: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x7335f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_7335f4:
    // 0x7335f4: 0x92220070  lbu         $v0, 0x70($s1)
    ctx->pc = 0x7335f4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 112)));
    // 0x7335f8: 0x50400017  beql        $v0, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x7335F8u;
    {
        const bool branch_taken_0x7335f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7335f8) {
            ctx->pc = 0x7335FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7335F8u;
            // 0x7335fc: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x733658u;
            goto label_733658;
        }
    }
    ctx->pc = 0x733600u;
    // 0x733600: 0xc6210064  lwc1        $f1, 0x64($s1)
    ctx->pc = 0x733600u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x733604: 0x3c014246  lui         $at, 0x4246
    ctx->pc = 0x733604u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16966 << 16));
    // 0x733608: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x733608u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x73360c: 0x0  nop
    ctx->pc = 0x73360cu;
    // NOP
    // 0x733610: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x733610u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x733614: 0x0  nop
    ctx->pc = 0x733614u;
    // NOP
    // 0x733618: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x733618u;
    {
        const bool branch_taken_0x733618 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x733618) {
            ctx->pc = 0x73362Cu;
            goto label_73362c;
        }
    }
    ctx->pc = 0x733620u;
    // 0x733620: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x733620u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x733624: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x733624u;
    {
        const bool branch_taken_0x733624 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x733628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x733624u;
        // 0x733628: 0x34422000  ori         $v0, $v0, 0x2000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
        ctx->in_delay_slot = false;
        if (branch_taken_0x733624) {
            ctx->pc = 0x733650u;
            goto label_733650;
        }
    }
    ctx->pc = 0x73362Cu;
label_73362c:
    // 0x73362c: 0x3c0141ec  lui         $at, 0x41EC
    ctx->pc = 0x73362cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16876 << 16));
    // 0x733630: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x733630u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x733634: 0x0  nop
    ctx->pc = 0x733634u;
    // NOP
    // 0x733638: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x733638u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x73363c: 0x0  nop
    ctx->pc = 0x73363cu;
    // NOP
    // 0x733640: 0x45020005  bc1fl       . + 4 + (0x5 << 2)
    ctx->pc = 0x733640u;
    {
        const bool branch_taken_0x733640 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x733640) {
            ctx->pc = 0x733644u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x733640u;
            // 0x733644: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x733658u;
            goto label_733658;
        }
    }
    ctx->pc = 0x733648u;
    // 0x733648: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x733648u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x73364c: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x73364cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
label_733650:
    // 0x733650: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x733650u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_733654:
    // 0x733654: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x733654u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_733658:
    // 0x733658: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x733658u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x73365c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x73365cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x733660: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x733660u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x733664: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x733664u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x733668: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x733668u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x73366c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x73366cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x733670: 0x3e00008  jr          $ra
    ctx->pc = 0x733670u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x733674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x733670u;
        // 0x733674: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x733670u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x733678u;
}
