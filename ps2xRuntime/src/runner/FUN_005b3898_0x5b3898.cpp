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

// Function: FUN_005b3898
// Address: 0x5b3898 - 0x5b39b8
void FUN_005b3898_0x5b3898(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005b3898_0x5b3898");
#endif

    switch (ctx->pc) {
        case 0x5b3900u: goto label_5b3900;
        default: break;
    }

    ctx->pc = 0x5b3898u;

    // 0x5b3898: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5b3898u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5b389c: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x5b389cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x5b38a0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5b38a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5b38a4: 0x51040  sll         $v0, $a1, 1
    ctx->pc = 0x5b38a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x5b38a8: 0x7fb10000  sq          $s1, 0x0($sp)
    ctx->pc = 0x5b38a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 17));
    // 0x5b38ac: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x5b38acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x5b38b0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x5b38b0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5b38b4: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x5b38b4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b38b8: 0x944b0020  lhu         $t3, 0x20($v0)
    ctx->pc = 0x5b38b8u;
    SET_GPR_U32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x5b38bc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x5b38bcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b38c0: 0xe4e00000  swc1        $f0, 0x0($a3)
    ctx->pc = 0x5b38c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
    // 0x5b38c4: 0x11600038  beqz        $t3, . + 4 + (0x38 << 2)
    ctx->pc = 0x5B38C4u;
    {
        const bool branch_taken_0x5b38c4 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B38C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B38C4u;
        // 0x5b38c8: 0xe4c00000  swc1        $f0, 0x0($a2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b38c4) {
            ctx->pc = 0x5B39A8u;
            goto label_5b39a8;
        }
    }
    ctx->pc = 0x5B38CCu;
    // 0x5b38cc: 0x24020dc0  addiu       $v0, $zero, 0xDC0
    ctx->pc = 0x5b38ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3520));
    // 0x5b38d0: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x5b38d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x5b38d4: 0xa27818  mult        $t7, $a1, $v0
    ctx->pc = 0x5b38d4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x5b38d8: 0x246d5450  addiu       $t5, $v1, 0x5450
    ctx->pc = 0x5b38d8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 3), 21584));
    // 0x5b38dc: 0x2411002c  addiu       $s1, $zero, 0x2C
    ctx->pc = 0x5b38dcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x5b38e0: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x5b38e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5b38e4: 0x248e0270  addiu       $t6, $a0, 0x270
    ctx->pc = 0x5b38e4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), 624));
    // 0x5b38e8: 0x3c191000  lui         $t9, 0x1000
    ctx->pc = 0x5b38e8u;
    SET_GPR_S32(ctx, 25, (int32_t)((uint32_t)4096 << 16));
    // 0x5b38ec: 0x24090014  addiu       $t1, $zero, 0x14
    ctx->pc = 0x5b38ecu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x5b38f0: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x5b38f0u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b38f4: 0x3c182000  lui         $t8, 0x2000
    ctx->pc = 0x5b38f4u;
    SET_GPR_S32(ctx, 24, (int32_t)((uint32_t)8192 << 16));
    // 0x5b38f8: 0x1111018  mult        $v0, $t0, $s1
    ctx->pc = 0x5b38f8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5b38fc: 0x0  nop
    ctx->pc = 0x5b38fcu;
    // NOP
label_5b3900:
    // 0x5b3900: 0x4f2821  addu        $a1, $v0, $t7
    ctx->pc = 0x5b3900u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
    // 0x5b3904: 0x851021  addu        $v0, $a0, $a1
    ctx->pc = 0x5b3904u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x5b3908: 0x9043027d  lbu         $v1, 0x27D($v0)
    ctx->pc = 0x5b3908u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 637)));
    // 0x5b390c: 0x14700022  bne         $v1, $s0, . + 4 + (0x22 << 2)
    ctx->pc = 0x5B390Cu;
    {
        const bool branch_taken_0x5b390c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 16));
        ctx->pc = 0x5B3910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B390Cu;
        // 0x5b3910: 0x25020001  addiu       $v0, $t0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b390c) {
            ctx->pc = 0x5B3998u;
            goto label_5b3998;
        }
    }
    ctx->pc = 0x5B3914u;
    // 0x5b3914: 0x1c51021  addu        $v0, $t6, $a1
    ctx->pc = 0x5b3914u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 5)));
    // 0x5b3918: 0x25430001  addiu       $v1, $t2, 0x1
    ctx->pc = 0x5b3918u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x5b391c: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x5b391cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5b3920: 0xb91024  and         $v0, $a1, $t9
    ctx->pc = 0x5b3920u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 25));
    // 0x5b3924: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x5B3924u;
    {
        const bool branch_taken_0x5b3924 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B3928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B3924u;
        // 0x5b3928: 0x306affff  andi        $t2, $v1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 10, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b3924) {
            ctx->pc = 0x5B395Cu;
            goto label_5b395c;
        }
    }
    ctx->pc = 0x5B392Cu;
    // 0x5b392c: 0x149001b  divu        $zero, $t2, $t1
    ctx->pc = 0x5b392cu;
    { uint32_t divisor = GPR_U32(ctx, 9); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 10) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 10) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,10); } }
    // 0x5b3930: 0x512c0001  beql        $t1, $t4, . + 4 + (0x1 << 2)
    ctx->pc = 0x5B3930u;
    {
        const bool branch_taken_0x5b3930 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 12));
        if (branch_taken_0x5b3930) {
            ctx->pc = 0x5B3934u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B3930u;
            // 0x5b3934: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B3938u;
            goto label_5b3938;
        }
    }
    ctx->pc = 0x5B3938u;
label_5b3938:
    // 0x5b3938: 0xc4c10000  lwc1        $f1, 0x0($a2)
    ctx->pc = 0x5b3938u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5b393c: 0x1012  mflo        $v0
    ctx->pc = 0x5b393cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x5b3940: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x5b3940u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x5b3944: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x5b3944u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x5b3948: 0x4d1021  addu        $v0, $v0, $t5
    ctx->pc = 0x5b3948u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 13)));
    // 0x5b394c: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x5b394cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5b3950: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x5b3950u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x5b3954: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x5B3954u;
    {
        const bool branch_taken_0x5b3954 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B3958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B3954u;
        // 0x5b3958: 0xe4c10000  swc1        $f1, 0x0($a2) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b3954) {
            ctx->pc = 0x5B3994u;
            goto label_5b3994;
        }
    }
    ctx->pc = 0x5B395Cu;
label_5b395c:
    // 0x5b395c: 0xb81024  and         $v0, $a1, $t8
    ctx->pc = 0x5b395cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 24));
    // 0x5b3960: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x5B3960u;
    {
        const bool branch_taken_0x5b3960 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B3964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B3960u;
        // 0x5b3964: 0x25020001  addiu       $v0, $t0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b3960) {
            ctx->pc = 0x5B3998u;
            goto label_5b3998;
        }
    }
    ctx->pc = 0x5B3968u;
    // 0x5b3968: 0x149001b  divu        $zero, $t2, $t1
    ctx->pc = 0x5b3968u;
    { uint32_t divisor = GPR_U32(ctx, 9); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 10) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 10) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,10); } }
    // 0x5b396c: 0x512c0001  beql        $t1, $t4, . + 4 + (0x1 << 2)
    ctx->pc = 0x5B396Cu;
    {
        const bool branch_taken_0x5b396c = (GPR_U64(ctx, 9) == GPR_U64(ctx, 12));
        if (branch_taken_0x5b396c) {
            ctx->pc = 0x5B3970u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B396Cu;
            // 0x5b3970: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B3974u;
            goto label_5b3974;
        }
    }
    ctx->pc = 0x5B3974u;
label_5b3974:
    // 0x5b3974: 0xc4e10000  lwc1        $f1, 0x0($a3)
    ctx->pc = 0x5b3974u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5b3978: 0x1012  mflo        $v0
    ctx->pc = 0x5b3978u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x5b397c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x5b397cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x5b3980: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x5b3980u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x5b3984: 0x4d1021  addu        $v0, $v0, $t5
    ctx->pc = 0x5b3984u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 13)));
    // 0x5b3988: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x5b3988u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5b398c: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x5b398cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x5b3990: 0xe4e10000  swc1        $f1, 0x0($a3)
    ctx->pc = 0x5b3990u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
label_5b3994:
    // 0x5b3994: 0x25020001  addiu       $v0, $t0, 0x1
    ctx->pc = 0x5b3994u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
label_5b3998:
    // 0x5b3998: 0x3048ffff  andi        $t0, $v0, 0xFFFF
    ctx->pc = 0x5b3998u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x5b399c: 0x10b182b  sltu        $v1, $t0, $t3
    ctx->pc = 0x5b399cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 11)) ? 1 : 0);
    // 0x5b39a0: 0x1460ffd7  bnez        $v1, . + 4 + (-0x29 << 2)
    ctx->pc = 0x5B39A0u;
    {
        const bool branch_taken_0x5b39a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B39A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B39A0u;
        // 0x5b39a4: 0x1111018  mult        $v0, $t0, $s1 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b39a0) {
            ctx->pc = 0x5B3900u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5b3900;
        }
    }
    ctx->pc = 0x5B39A8u;
label_5b39a8:
    // 0x5b39a8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5b39a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5b39ac: 0x7bb10000  lq          $s1, 0x0($sp)
    ctx->pc = 0x5b39acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5b39b0: 0x3e00008  jr          $ra
    ctx->pc = 0x5B39B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B39B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B39B0u;
        // 0x5b39b4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B39B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B39B8u;
}
