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

// Function: sub_00286988
// Address: 0x286988 - 0x286ab0
void sub_00286988_0x286988(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00286988_0x286988");
#endif

    switch (ctx->pc) {
        case 0x2869acu: goto label_2869ac;
        case 0x286a48u: goto label_286a48;
        case 0x286a78u: goto label_286a78;
        default: break;
    }

    ctx->pc = 0x286988u;

    // 0x286988: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x286988u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x28698c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x28698cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x286990: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x286990u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x286994: 0x30b0ffff  andi        $s0, $a1, 0xFFFF
    ctx->pc = 0x286994u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x286998: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x286998u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x28699c: 0x3092ffff  andi        $s2, $a0, 0xFFFF
    ctx->pc = 0x28699cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x2869a0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2869a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2869a4: 0xc0a3552  jal         func_28D548
    ctx->pc = 0x2869A4u;
    SET_GPR_U32(ctx, 31, 0x2869ACu);
    ctx->pc = 0x2869A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2869A4u;
    // 0x2869a8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28D548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28D548u, 0x2869A4u, 0x2869ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2869ACu;
label_2869ac:
    // 0x2869ac: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2869acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2869b0: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x2869b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2869b4: 0x12020036  beq         $s0, $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x2869B4u;
    {
        const bool branch_taken_0x2869b4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2869B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2869B4u;
        // 0x2869b8: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2869b4) {
            ctx->pc = 0x286A90u;
            goto label_286a90;
        }
    }
    ctx->pc = 0x2869BCu;
    // 0x2869bc: 0x1602000d  bne         $s0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x2869BCu;
    {
        const bool branch_taken_0x2869bc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x2869C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2869BCu;
        // 0x2869c0: 0x8ca30000  lw          $v1, 0x0($a1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2869bc) {
            ctx->pc = 0x2869F4u;
            goto label_2869f4;
        }
    }
    ctx->pc = 0x2869C4u;
    // 0x2869c4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2869c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2869c8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2869c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2869cc: 0x10620030  beq         $v1, $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x2869CCu;
    {
        const bool branch_taken_0x2869cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2869D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2869CCu;
        // 0x2869d0: 0x24a20038  addiu       $v0, $a1, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 56));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2869cc) {
            ctx->pc = 0x286A90u;
            goto label_286a90;
        }
    }
    ctx->pc = 0x2869D4u;
    // 0x2869d4: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x2869d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x2869d8: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x2869d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2869dc: 0x240401ff  addiu       $a0, $zero, 0x1FF
    ctx->pc = 0x2869dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x2869e0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2869e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2869e4: 0x5444002a  bnel        $v0, $a0, . + 4 + (0x2A << 2)
    ctx->pc = 0x2869E4u;
    {
        const bool branch_taken_0x2869e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x2869e4) {
            ctx->pc = 0x2869E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2869E4u;
            // 0x2869e8: 0x94710000  lhu         $s1, 0x0($v1) (Delay Slot)
            SET_GPR_U32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x286A90u;
            goto label_286a90;
        }
    }
    ctx->pc = 0x2869ECu;
    // 0x2869ec: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x2869ECu;
    {
        const bool branch_taken_0x2869ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2869F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2869ECu;
        // 0x2869f0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2869ec) {
            ctx->pc = 0x286A94u;
            goto label_286a94;
        }
    }
    ctx->pc = 0x2869F4u;
label_2869f4:
    // 0x2869f4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2869f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2869f8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2869f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2869fc: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2869FCu;
    {
        const bool branch_taken_0x2869fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x286A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2869FCu;
        // 0x286a00: 0x122080  sll         $a0, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2869fc) {
            ctx->pc = 0x286A1Cu;
            goto label_286a1c;
        }
    }
    ctx->pc = 0x286A04u;
    // 0x286a04: 0xa41021  addu        $v0, $a1, $a0
    ctx->pc = 0x286a04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x286a08: 0x8c430020  lw          $v1, 0x20($v0)
    ctx->pc = 0x286a08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x286a0c: 0x54700004  bnel        $v1, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x286A0Cu;
    {
        const bool branch_taken_0x286a0c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 16));
        if (branch_taken_0x286a0c) {
            ctx->pc = 0x286A10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x286A0Cu;
            // 0x286a10: 0x8ca40004  lw          $a0, 0x4($a1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x286A20u;
            goto label_286a20;
        }
    }
    ctx->pc = 0x286A14u;
    // 0x286a14: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x286A14u;
    {
        const bool branch_taken_0x286a14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x286A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286A14u;
        // 0x286a18: 0x9451002c  lhu         $s1, 0x2C($v0) (Delay Slot)
        SET_GPR_U32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x286a14) {
            ctx->pc = 0x286A90u;
            goto label_286a90;
        }
    }
    ctx->pc = 0x286A1Cu;
label_286a1c:
    // 0x286a1c: 0x8ca40004  lw          $a0, 0x4($a1)
    ctx->pc = 0x286a1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_286a20:
    // 0x286a20: 0x3c085941  lui         $t0, 0x5941
    ctx->pc = 0x286a20u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)22849 << 16));
    // 0x286a24: 0x3c095448  lui         $t1, 0x5448
    ctx->pc = 0x286a24u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)21576 << 16));
    // 0x286a28: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x286a28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x286a2c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x286a2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x286a30: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x286a30u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x286a34: 0x35084c50  ori         $t0, $t0, 0x4C50
    ctx->pc = 0x286a34u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)19536);
    // 0x286a38: 0x35294344  ori         $t1, $t1, 0x4344
    ctx->pc = 0x286a38u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)17220);
    // 0x286a3c: 0x240a03ff  addiu       $t2, $zero, 0x3FF
    ctx->pc = 0x286a3cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x286a40: 0xc19159e  jal         func_645678
    ctx->pc = 0x286A40u;
    SET_GPR_U32(ctx, 31, 0x286A48u);
    ctx->pc = 0x286A44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x286A40u;
    // 0x286a44: 0x3a0582d  daddu       $t3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x645678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x645678u, 0x286A40u, 0x286A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x286A48u;
label_286a48:
    // 0x286a48: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x286a48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x286a4c: 0x2405006c  addiu       $a1, $zero, 0x6C
    ctx->pc = 0x286a4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
    // 0x286a50: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x286a50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x286a54: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x286a54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x286a58: 0x651818  mult        $v1, $v1, $a1
    ctx->pc = 0x286a58u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x286a5c: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x286A5Cu;
    {
        const bool branch_taken_0x286a5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x286a5c) {
            ctx->pc = 0x286A60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x286A5Cu;
            // 0x286a60: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x286A64u;
            goto label_286a64;
        }
    }
    ctx->pc = 0x286A64u;
label_286a64:
    // 0x286a64: 0x62001b  divu        $zero, $v1, $v0
    ctx->pc = 0x286a64u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x286a68: 0x1812  mflo        $v1
    ctx->pc = 0x286a68u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x286a6c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x286a6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x286a70: 0xc0a1a2a  jal         func_2868A8
    ctx->pc = 0x286A70u;
    SET_GPR_U32(ctx, 31, 0x286A78u);
    ctx->pc = 0x286A74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x286A70u;
    // 0x286a74: 0x3071ffff  andi        $s1, $v1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2868A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2868A8u, 0x286A70u, 0x286A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x286A78u;
label_286a78:
    // 0x286a78: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x286a78u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x286a7c: 0x223102b  sltu        $v0, $s1, $v1
    ctx->pc = 0x286a7cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x286a80: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x286A80u;
    {
        const bool branch_taken_0x286a80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x286A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286A80u;
        // 0x286a84: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x286a80) {
            ctx->pc = 0x286A94u;
            goto label_286a94;
        }
    }
    ctx->pc = 0x286A88u;
    // 0x286a88: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x286a88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x286a8c: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x286a8cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_286a90:
    // 0x286a90: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x286a90u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_286a94:
    // 0x286a94: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x286a94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x286a98: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x286a98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x286a9c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x286a9cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x286aa0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x286aa0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x286aa4: 0x3e00008  jr          $ra
    ctx->pc = 0x286AA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x286AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286AA4u;
        // 0x286aa8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x286AA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x286AACu;
    // 0x286aac: 0x0  nop
    ctx->pc = 0x286aacu;
    // NOP
}
