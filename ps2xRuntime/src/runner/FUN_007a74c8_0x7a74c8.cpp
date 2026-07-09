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

// Function: FUN_007a74c8
// Address: 0x7a74c8 - 0x7a75b0
void FUN_007a74c8_0x7a74c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007a74c8_0x7a74c8");
#endif

    switch (ctx->pc) {
        case 0x7a7500u: goto label_7a7500;
        case 0x7a7578u: goto label_7a7578;
        default: break;
    }

    ctx->pc = 0x7a74c8u;

    // 0x7a74c8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x7a74c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x7a74cc: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x7a74ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x7a74d0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x7a74d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x7a74d4: 0x311100ff  andi        $s1, $t0, 0xFF
    ctx->pc = 0x7a74d4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x7a74d8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x7a74d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x7a74dc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7a74dcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a74e0: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x7a74e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x7a74e4: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x7a74e4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a74e8: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x7a74e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x7a74ec: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x7a74ecu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a74f0: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x7a74f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x7a74f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7a74f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7a74f8: 0xc1e999e  jal         func_7A6678
    ctx->pc = 0x7A74F8u;
    SET_GPR_U32(ctx, 31, 0x7A7500u);
    ctx->pc = 0x7A74FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A74F8u;
    // 0x7a74fc: 0xe0a82d  daddu       $s5, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A6678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A6678u, 0x7A74F8u, 0x7A7500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A7500u;
label_7a7500:
    // 0x7a7500: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7a7500u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a7504: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x7a7504u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x7a7508: 0x1202001b  beq         $s0, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x7A7508u;
    {
        const bool branch_taken_0x7a7508 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x7A750Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A7508u;
        // 0x7a750c: 0x8f8258b0  lw          $v0, 0x58B0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22704)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a7508) {
            ctx->pc = 0x7A7578u;
            goto label_7a7578;
        }
    }
    ctx->pc = 0x7A7510u;
    // 0x7a7510: 0x103140  sll         $a2, $s0, 5
    ctx->pc = 0x7a7510u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x7a7514: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x7a7514u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7a7518: 0x1020c0  sll         $a0, $s0, 3
    ctx->pc = 0x7a7518u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x7a751c: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x7a751cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x7a7520: 0x3c09007a  lui         $t1, 0x7A
    ctx->pc = 0x7a7520u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)122 << 16));
    // 0x7a7524: 0xa0430012  sb          $v1, 0x12($v0)
    ctx->pc = 0x7a7524u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 18), (uint8_t)GPR_U32(ctx, 3));
    // 0x7a7528: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x7a7528u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a752c: 0x252966e0  addiu       $t1, $t1, 0x66E0
    ctx->pc = 0x7a752cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 26336));
    // 0x7a7530: 0x8f8258b0  lw          $v0, 0x58B0($gp)
    ctx->pc = 0x7a7530u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22704)));
    // 0x7a7534: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x7a7534u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x7a7538: 0xa051001c  sb          $s1, 0x1C($v0)
    ctx->pc = 0x7a7538u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 28), (uint8_t)GPR_U32(ctx, 17));
    // 0x7a753c: 0xac53000c  sw          $s3, 0xC($v0)
    ctx->pc = 0x7a753cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 19));
    // 0x7a7540: 0x8f8358ac  lw          $v1, 0x58AC($gp)
    ctx->pc = 0x7a7540u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22700)));
    // 0x7a7544: 0xac540004  sw          $s4, 0x4($v0)
    ctx->pc = 0x7a7544u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 20));
    // 0x7a7548: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x7a7548u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x7a754c: 0xac520000  sw          $s2, 0x0($v0)
    ctx->pc = 0x7a754cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 18));
    // 0x7a7550: 0x8f8458b0  lw          $a0, 0x58B0($gp)
    ctx->pc = 0x7a7550u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22704)));
    // 0x7a7554: 0x60502d  daddu       $t2, $v1, $zero
    ctx->pc = 0x7a7554u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a7558: 0xac750004  sw          $s5, 0x4($v1)
    ctx->pc = 0x7a7558u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 21));
    // 0x7a755c: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x7a755cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
    // 0x7a7560: 0xc43021  addu        $a2, $a2, $a0
    ctx->pc = 0x7a7560u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x7a7564: 0x8f841a10  lw          $a0, 0x1A10($gp)
    ctx->pc = 0x7a7564u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6672)));
    // 0x7a7568: 0x8cc7000c  lw          $a3, 0xC($a2)
    ctx->pc = 0x7a7568u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x7a756c: 0x8f865894  lw          $a2, 0x5894($gp)
    ctx->pc = 0x7a756cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22676)));
    // 0x7a7570: 0xc1f5ec0  jal         func_7D7B00
    ctx->pc = 0x7A7570u;
    SET_GPR_U32(ctx, 31, 0x7A7578u);
    ctx->pc = 0x7A7574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A7570u;
    // 0x7a7574: 0x8f8858a8  lw          $t0, 0x58A8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22696)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7B00u, 0x7A7570u, 0x7A7578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A7578u;
label_7a7578:
    // 0x7a7578: 0x9782589c  lhu         $v0, 0x589C($gp)
    ctx->pc = 0x7a7578u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 22684)));
    // 0x7a757c: 0x978358a0  lhu         $v1, 0x58A0($gp)
    ctx->pc = 0x7a757cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 22688)));
    // 0x7a7580: 0x2021023  subu        $v0, $s0, $v0
    ctx->pc = 0x7a7580u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x7a7584: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x7a7584u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7a7588: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x7a7588u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7a758c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x7a758cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7a7590: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x7a7590u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7a7594: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x7a7594u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x7a7598: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x7a7598u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7a759c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x7a759cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7a75a0: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x7a75a0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7a75a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7a75a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7a75a8: 0x3e00008  jr          $ra
    ctx->pc = 0x7A75A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A75ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A75A8u;
        // 0x7a75ac: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A75A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A75B0u;
}
