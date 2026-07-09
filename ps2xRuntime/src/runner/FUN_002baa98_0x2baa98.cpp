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

// Function: FUN_002baa98
// Address: 0x2baa98 - 0x2babd8
void FUN_002baa98_0x2baa98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002baa98_0x2baa98");
#endif

    switch (ctx->pc) {
        case 0x2baaf0u: goto label_2baaf0;
        case 0x2bab40u: goto label_2bab40;
        case 0x2bab5cu: goto label_2bab5c;
        case 0x2bab68u: goto label_2bab68;
        case 0x2bab74u: goto label_2bab74;
        case 0x2baba8u: goto label_2baba8;
        default: break;
    }

    ctx->pc = 0x2baa98u;

    // 0x2baa98: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2baa98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2baa9c: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x2baa9cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x2baaa0: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2baaa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2baaa4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2baaa4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2baaa8: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2baaa8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2baaac: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x2baaacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x2baab0: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x2baab0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x2baab4: 0x24a545a0  addiu       $a1, $a1, 0x45A0
    ctx->pc = 0x2baab4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17824));
    // 0x2baab8: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x2baab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x2baabc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2baabcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2baac0: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x2baac0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x2baac4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2baac4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2baac8: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x2baac8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x2baacc: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x2baaccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x2baad0: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x2baad0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x2baad4: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x2baad4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x2baad8: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x2baad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x2baadc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2baadcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2baae0: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x2baae0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x2baae4: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x2baae4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x2baae8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2BAAE8u;
    SET_GPR_U32(ctx, 31, 0x2BAAF0u);
    ctx->pc = 0x2BAAECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BAAE8u;
    // 0x2baaec: 0xafa30014  sw          $v1, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2BAAE8u, 0x2BAAF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BAAF0u;
label_2baaf0:
    // 0x2baaf0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2baaf0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2baaf4: 0x12200009  beqz        $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x2BAAF4u;
    {
        const bool branch_taken_0x2baaf4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BAAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BAAF4u;
        // 0x2baaf8: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2baaf4) {
            ctx->pc = 0x2BAB1Cu;
            goto label_2bab1c;
        }
    }
    ctx->pc = 0x2BAAFCu;
    // 0x2baafc: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2BAAFCu;
    {
        const bool branch_taken_0x2baafc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x2BAB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BAAFCu;
        // 0x2bab00: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2baafc) {
            ctx->pc = 0x2BAB14u;
            goto label_2bab14;
        }
    }
    ctx->pc = 0x2BAB04u;
    // 0x2bab04: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2BAB04u;
    {
        const bool branch_taken_0x2bab04 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x2BAB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BAB04u;
        // 0x2bab08: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bab04) {
            ctx->pc = 0x2BAB14u;
            goto label_2bab14;
        }
    }
    ctx->pc = 0x2BAB0Cu;
    // 0x2bab0c: 0x16220027  bne         $s1, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x2BAB0Cu;
    {
        const bool branch_taken_0x2bab0c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x2BAB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BAB0Cu;
        // 0x2bab10: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bab0c) {
            ctx->pc = 0x2BABACu;
            goto label_2babac;
        }
    }
    ctx->pc = 0x2BAB14u;
label_2bab14:
    // 0x2bab14: 0x16200022  bnez        $s1, . + 4 + (0x22 << 2)
    ctx->pc = 0x2BAB14u;
    {
        const bool branch_taken_0x2bab14 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x2bab14) {
            ctx->pc = 0x2BABA0u;
            goto label_2baba0;
        }
    }
    ctx->pc = 0x2BAB1Cu;
label_2bab1c:
    // 0x2bab1c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x2bab1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x2bab20: 0x3c1e0017  lui         $fp, 0x17
    ctx->pc = 0x2bab20u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)23 << 16));
    // 0x2bab24: 0x24522a30  addiu       $s2, $v0, 0x2A30
    ctx->pc = 0x2bab24u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 10800));
    // 0x2bab28: 0x27b50010  addiu       $s5, $sp, 0x10
    ctx->pc = 0x2bab28u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2bab2c: 0x26570004  addiu       $s7, $s2, 0x4
    ctx->pc = 0x2bab2cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x2bab30: 0x27b40014  addiu       $s4, $sp, 0x14
    ctx->pc = 0x2bab30u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x2bab34: 0x27b30018  addiu       $s3, $sp, 0x18
    ctx->pc = 0x2bab34u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x2bab38: 0x24160088  addiu       $s6, $zero, 0x88
    ctx->pc = 0x2bab38u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 136));
    // 0x2bab3c: 0x0  nop
    ctx->pc = 0x2bab3cu;
    // NOP
label_2bab40:
    // 0x2bab40: 0x27c545e8  addiu       $a1, $fp, 0x45E8
    ctx->pc = 0x2bab40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 17896));
    // 0x2bab44: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2bab44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bab48: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x2bab48u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bab4c: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x2bab4cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bab50: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x2bab50u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bab54: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2BAB54u;
    SET_GPR_U32(ctx, 31, 0x2BAB5Cu);
    ctx->pc = 0x2BAB58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BAB54u;
    // 0x2bab58: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2BAB54u, 0x2BAB5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BAB5Cu;
label_2bab5c:
    // 0x2bab5c: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x2bab5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2bab60: 0xc0aeaf6  jal         func_2BABD8
    ctx->pc = 0x2BAB60u;
    SET_GPR_U32(ctx, 31, 0x2BAB68u);
    ctx->pc = 0x2BAB64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BAB60u;
    // 0x2bab64: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BABD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BABD8u, 0x2BAB60u, 0x2BAB68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BAB68u;
label_2bab68:
    // 0x2bab68: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x2bab68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2bab6c: 0xc0aeb1e  jal         func_2BAC78
    ctx->pc = 0x2BAB6Cu;
    SET_GPR_U32(ctx, 31, 0x2BAB74u);
    ctx->pc = 0x2BAB70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BAB6Cu;
    // 0x2bab70: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BAC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BAC78u, 0x2BAB6Cu, 0x2BAB74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BAB74u;
label_2bab74:
    // 0x2bab74: 0x2168018  mult        $s0, $s0, $s6
    ctx->pc = 0x2bab74u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 22); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x2bab78: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2bab78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2bab7c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x2bab7cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x2bab80: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x2bab80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x2bab84: 0x8fa50014  lw          $a1, 0x14($sp)
    ctx->pc = 0x2bab84u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x2bab88: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x2bab88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x2bab8c: 0x571821  addu        $v1, $v0, $s7
    ctx->pc = 0x2bab8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
    // 0x2bab90: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x2bab90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x2bab94: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x2bab94u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x2bab98: 0x1220ffe9  beqz        $s1, . + 4 + (-0x17 << 2)
    ctx->pc = 0x2BAB98u;
    {
        const bool branch_taken_0x2bab98 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BAB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BAB98u;
        // 0x2bab9c: 0xac450000  sw          $a1, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bab98) {
            ctx->pc = 0x2BAB40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2bab40;
        }
    }
    ctx->pc = 0x2BABA0u;
label_2baba0:
    // 0x2baba0: 0xc1fe996  jal         func_7FA658
    ctx->pc = 0x2BABA0u;
    SET_GPR_U32(ctx, 31, 0x2BABA8u);
    ctx->pc = 0x2BABA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BABA0u;
    // 0x2baba4: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA658u, 0x2BABA0u, 0x2BABA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BABA8u;
label_2baba8:
    // 0x2baba8: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x2baba8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_2babac:
    // 0x2babac: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x2babacu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2babb0: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x2babb0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2babb4: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x2babb4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2babb8: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x2babb8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2babbc: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x2babbcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2babc0: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x2babc0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2babc4: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x2babc4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2babc8: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x2babc8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2babcc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2babccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2babd0: 0x3e00008  jr          $ra
    ctx->pc = 0x2BABD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BABD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BABD0u;
        // 0x2babd4: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BABD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BABD8u;
}
