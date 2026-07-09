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

// Function: FUN_00615b38
// Address: 0x615b38 - 0x615c0c
void FUN_00615b38_0x615b38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00615b38_0x615b38");
#endif

    switch (ctx->pc) {
        case 0x615bbcu: goto label_615bbc;
        default: break;
    }

    ctx->pc = 0x615b38u;

    // 0x615b38: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x615b38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x615b3c: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x615b3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x615b40: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x615b40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x615b44: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x615b44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x615b48: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x615b48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x615b4c: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x615b4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x615b50: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x615b50u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x615b54: 0x417c2  srl         $v0, $a0, 31
    ctx->pc = 0x615b54u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 31));
    // 0x615b58: 0x51fc2  srl         $v1, $a1, 31
    ctx->pc = 0x615b58u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 31));
    // 0x615b5c: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x615b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x615b60: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x615b60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x615b64: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x615b64u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x615b68: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x615b68u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
    // 0x615b6c: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x615b6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x615b70: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x615b70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x615b74: 0xae040004  sw          $a0, 0x4($s0)
    ctx->pc = 0x615b74u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
    // 0x615b78: 0xae050000  sw          $a1, 0x0($s0)
    ctx->pc = 0x615b78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 5));
    // 0x615b7c: 0x90c20b30  lbu         $v0, 0xB30($a2)
    ctx->pc = 0x615b7cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 2864)));
    // 0x615b80: 0x2444fff6  addiu       $a0, $v0, -0xA
    ctx->pc = 0x615b80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967286));
    // 0x615b84: 0x2c830009  sltiu       $v1, $a0, 0x9
    ctx->pc = 0x615b84u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x615b88: 0x1060001c  beqz        $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x615B88u;
    {
        const bool branch_taken_0x615b88 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x615B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x615B88u;
        // 0x615b8c: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x615b88) {
            ctx->pc = 0x615BFCu;
            goto label_615bfc;
        }
    }
    ctx->pc = 0x615B90u;
    // 0x615b90: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x615b90u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x615b94: 0x244210f0  addiu       $v0, $v0, 0x10F0
    ctx->pc = 0x615b94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4336));
    // 0x615b98: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x615b98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x615b9c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x615b9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x615ba0: 0x800008  jr          $a0
    ctx->pc = 0x615BA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x615BA8u: goto label_615ba8;
            case 0x615BD8u: goto label_615bd8;
            case 0x615BE0u: goto label_615be0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x615BA0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x615BA8u;
label_615ba8:
    // 0x615ba8: 0x8cc5031c  lw          $a1, 0x31C($a2)
    ctx->pc = 0x615ba8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 796)));
    // 0x615bac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x615bacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x615bb0: 0x2406001e  addiu       $a2, $zero, 0x1E
    ctx->pc = 0x615bb0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x615bb4: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x615BB4u;
    SET_GPR_U32(ctx, 31, 0x615BBCu);
    ctx->pc = 0x615BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x615BB4u;
    // 0x615bb8: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x615BB4u, 0x615BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x615BBCu;
label_615bbc:
    // 0x615bbc: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x615bbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x615bc0: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x615BC0u;
    {
        const bool branch_taken_0x615bc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x615bc0) {
            ctx->pc = 0x615BC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x615BC0u;
            // 0x615bc4: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x615BD0u;
            goto label_615bd0;
        }
    }
    ctx->pc = 0x615BC8u;
    // 0x615bc8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x615BC8u;
    {
        const bool branch_taken_0x615bc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x615BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x615BC8u;
        // 0x615bcc: 0x24020258  addiu       $v0, $zero, 0x258 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 600));
        ctx->in_delay_slot = false;
        if (branch_taken_0x615bc8) {
            ctx->pc = 0x615BE4u;
            goto label_615be4;
        }
    }
    ctx->pc = 0x615BD0u;
label_615bd0:
    // 0x615bd0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x615BD0u;
    {
        const bool branch_taken_0x615bd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x615BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x615BD0u;
        // 0x615bd4: 0xae000008  sw          $zero, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x615bd0) {
            ctx->pc = 0x615BFCu;
            goto label_615bfc;
        }
    }
    ctx->pc = 0x615BD8u;
label_615bd8:
    // 0x615bd8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x615BD8u;
    {
        const bool branch_taken_0x615bd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x615BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x615BD8u;
        // 0x615bdc: 0x24020258  addiu       $v0, $zero, 0x258 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 600));
        ctx->in_delay_slot = false;
        if (branch_taken_0x615bd8) {
            ctx->pc = 0x615BE4u;
            goto label_615be4;
        }
    }
    ctx->pc = 0x615BE0u;
label_615be0:
    // 0x615be0: 0x240200c8  addiu       $v0, $zero, 0xC8
    ctx->pc = 0x615be0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
label_615be4:
    // 0x615be4: 0x24040023  addiu       $a0, $zero, 0x23
    ctx->pc = 0x615be4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x615be8: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x615be8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x615bec: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x615becu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x615bf0: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x615bf0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x615bf4: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x615bf4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
    // 0x615bf8: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x615bf8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_615bfc:
    // 0x615bfc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x615bfcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x615c00: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x615c00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x615c04: 0x3e00008  jr          $ra
    ctx->pc = 0x615C04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x615C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x615C04u;
        // 0x615c08: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x615C04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x615C0Cu;
}
