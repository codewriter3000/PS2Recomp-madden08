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

// Function: FUN_002fe190
// Address: 0x2fe190 - 0x2fe2b8
void FUN_002fe190_0x2fe190(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002fe190_0x2fe190");
#endif

    switch (ctx->pc) {
        case 0x2fe1fcu: goto label_2fe1fc;
        case 0x2fe288u: goto label_2fe288;
        default: break;
    }

    ctx->pc = 0x2fe190u;

    // 0x2fe190: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2fe190u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2fe194: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2fe194u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2fe198: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2fe198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2fe19c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x2fe19cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fe1a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2fe1a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2fe1a4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2fe1a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fe1a8: 0x8e260018  lw          $a2, 0x18($s1)
    ctx->pc = 0x2fe1a8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x2fe1ac: 0xae060018  sw          $a2, 0x18($s0)
    ctx->pc = 0x2fe1acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 6));
    // 0x2fe1b0: 0x8e250014  lw          $a1, 0x14($s1)
    ctx->pc = 0x2fe1b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x2fe1b4: 0xae050014  sw          $a1, 0x14($s0)
    ctx->pc = 0x2fe1b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 5));
    // 0x2fe1b8: 0x8e290010  lw          $t1, 0x10($s1)
    ctx->pc = 0x2fe1b8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x2fe1bc: 0xae090010  sw          $t1, 0x10($s0)
    ctx->pc = 0x2fe1bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 9));
    // 0x2fe1c0: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x2fe1c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x2fe1c4: 0x474023  subu        $t0, $v0, $a3
    ctx->pc = 0x2fe1c4u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x2fe1c8: 0xae080008  sw          $t0, 0x8($s0)
    ctx->pc = 0x2fe1c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 8));
    // 0x2fe1cc: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x2fe1ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x2fe1d0: 0x471023  subu        $v0, $v0, $a3
    ctx->pc = 0x2fe1d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x2fe1d4: 0x28430018  slti        $v1, $v0, 0x18
    ctx->pc = 0x2fe1d4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)24) ? 1 : 0);
    // 0x2fe1d8: 0x14600019  bnez        $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x2FE1D8u;
    {
        const bool branch_taken_0x2fe1d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2fe1d8) {
            ctx->pc = 0x2FE240u;
            goto label_2fe240;
        }
    }
    ctx->pc = 0x2FE1E0u;
    // 0x2fe1e0: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x2fe1e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x2fe1e4: 0x102001a  div         $zero, $t0, $v0
    ctx->pc = 0x2fe1e4u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 8);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2fe1e8: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2FE1E8u;
    {
        const bool branch_taken_0x2fe1e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fe1e8) {
            ctx->pc = 0x2FE1ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FE1E8u;
            // 0x2fe1ec: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FE1F0u;
            goto label_2fe1f0;
        }
    }
    ctx->pc = 0x2FE1F0u;
label_2fe1f0:
    // 0x2fe1f0: 0x1810  mfhi        $v1
    ctx->pc = 0x2fe1f0u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x2fe1f4: 0xc0bf848  jal         func_2FE120
    ctx->pc = 0x2FE1F4u;
    SET_GPR_U32(ctx, 31, 0x2FE1FCu);
    ctx->pc = 0x2FE1F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FE1F4u;
    // 0x2fe1f8: 0xae030008  sw          $v1, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FE120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FE120u, 0x2FE1F4u, 0x2FE1FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FE1FCu;
label_2fe1fc:
    // 0x2fe1fc: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x2fe1fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x2fe200: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2fe200u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2fe204: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x2fe204u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2fe208: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x2FE208u;
    {
        const bool branch_taken_0x2fe208 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FE20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FE208u;
        // 0x2fe20c: 0xae030010  sw          $v1, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fe208) {
            ctx->pc = 0x2FE28Cu;
            goto label_2fe28c;
        }
    }
    ctx->pc = 0x2FE210u;
    // 0x2fe210: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x2fe210u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x2fe214: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2fe214u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2fe218: 0xae030010  sw          $v1, 0x10($s0)
    ctx->pc = 0x2fe218u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 3));
    // 0x2fe21c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2fe21cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2fe220: 0x2843000c  slti        $v1, $v0, 0xC
    ctx->pc = 0x2fe220u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x2fe224: 0x14600019  bnez        $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x2FE224u;
    {
        const bool branch_taken_0x2fe224 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2FE228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FE224u;
        // 0x2fe228: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fe224) {
            ctx->pc = 0x2FE28Cu;
            goto label_2fe28c;
        }
    }
    ctx->pc = 0x2FE22Cu;
    // 0x2fe22c: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x2fe22cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x2fe230: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x2fe230u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x2fe234: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2fe234u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2fe238: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x2FE238u;
    {
        const bool branch_taken_0x2fe238 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FE23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FE238u;
        // 0x2fe23c: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fe238) {
            ctx->pc = 0x2FE28Cu;
            goto label_2fe28c;
        }
    }
    ctx->pc = 0x2FE240u;
label_2fe240:
    // 0x2fe240: 0x4430013  bgezl       $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x2FE240u;
    {
        const bool branch_taken_0x2fe240 = (GPR_S32(ctx, 2) >= 0);
        if (branch_taken_0x2fe240) {
            ctx->pc = 0x2FE244u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FE240u;
            // 0x2fe244: 0x8e220004  lw          $v0, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FE290u;
            goto label_2fe290;
        }
    }
    ctx->pc = 0x2FE248u;
    // 0x2fe248: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x2fe248u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x2fe24c: 0x2523ffff  addiu       $v1, $t1, -0x1
    ctx->pc = 0x2fe24cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967295));
    // 0x2fe250: 0x471023  subu        $v0, $v0, $a3
    ctx->pc = 0x2fe250u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x2fe254: 0xae030010  sw          $v1, 0x10($s0)
    ctx->pc = 0x2fe254u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 3));
    // 0x2fe258: 0x1c60000c  bgtz        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x2FE258u;
    {
        const bool branch_taken_0x2fe258 = (GPR_S32(ctx, 3) > 0);
        ctx->pc = 0x2FE25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FE258u;
        // 0x2fe25c: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fe258) {
            ctx->pc = 0x2FE28Cu;
            goto label_2fe28c;
        }
    }
    ctx->pc = 0x2FE260u;
    // 0x2fe260: 0x24a2ffff  addiu       $v0, $a1, -0x1
    ctx->pc = 0x2fe260u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x2fe264: 0x4410005  bgez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2FE264u;
    {
        const bool branch_taken_0x2fe264 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x2FE268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FE264u;
        // 0x2fe268: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fe264) {
            ctx->pc = 0x2FE27Cu;
            goto label_2fe27c;
        }
    }
    ctx->pc = 0x2FE26Cu;
    // 0x2fe26c: 0x24c3ffff  addiu       $v1, $a2, -0x1
    ctx->pc = 0x2fe26cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x2fe270: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x2fe270u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x2fe274: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x2fe274u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x2fe278: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x2fe278u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_2fe27c:
    // 0x2fe27c: 0x8e050014  lw          $a1, 0x14($s0)
    ctx->pc = 0x2fe27cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x2fe280: 0xc0bf848  jal         func_2FE120
    ctx->pc = 0x2FE280u;
    SET_GPR_U32(ctx, 31, 0x2FE288u);
    ctx->pc = 0x2FE284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FE280u;
    // 0x2fe284: 0x8e060018  lw          $a2, 0x18($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FE120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FE120u, 0x2FE280u, 0x2FE288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FE288u;
label_2fe288:
    // 0x2fe288: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x2fe288u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
label_2fe28c:
    // 0x2fe28c: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x2fe28cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_2fe290:
    // 0x2fe290: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2fe290u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2fe294: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x2fe294u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x2fe298: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2fe298u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2fe29c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2fe29cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x2fe2a0: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x2fe2a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x2fe2a4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2fe2a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2fe2a8: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x2fe2a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    // 0x2fe2ac: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2fe2acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2fe2b0: 0x3e00008  jr          $ra
    ctx->pc = 0x2FE2B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2FE2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FE2B0u;
        // 0x2fe2b4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FE2B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2FE2B8u;
}
