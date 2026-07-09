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

// Function: sub_003E1B88
// Address: 0x3e1b88 - 0x3e1c88
void sub_003E1B88_0x3e1b88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003E1B88_0x3e1b88");
#endif

    switch (ctx->pc) {
        case 0x3e1bc4u: goto label_3e1bc4;
        case 0x3e1bf8u: goto label_3e1bf8;
        case 0x3e1c1cu: goto label_3e1c1c;
        case 0x3e1c48u: goto label_3e1c48;
        case 0x3e1c60u: goto label_3e1c60;
        default: break;
    }

    ctx->pc = 0x3e1b88u;

    // 0x3e1b88: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3e1b88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x3e1b8c: 0x3c070010  lui         $a3, 0x10
    ctx->pc = 0x3e1b8cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16 << 16));
    // 0x3e1b90: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3e1b90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x3e1b94: 0x24e710a8  addiu       $a3, $a3, 0x10A8
    ctx->pc = 0x3e1b94u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4264));
    // 0x3e1b98: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3e1b98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x3e1b9c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3e1b9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e1ba0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3e1ba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x3e1ba4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3e1ba4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e1ba8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x3e1ba8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x3e1bac: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x3e1bacu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e1bb0: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x3e1bb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x3e1bb4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3e1bb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3e1bb8: 0x96330090  lhu         $s3, 0x90($s1)
    ctx->pc = 0x3e1bb8u;
    SET_GPR_U32(ctx, 19, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 144)));
    // 0x3e1bbc: 0xc0f86ca  jal         func_3E1B28
    ctx->pc = 0x3E1BBCu;
    SET_GPR_U32(ctx, 31, 0x3E1BC4u);
    ctx->pc = 0x3E1BC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E1BBCu;
    // 0x3e1bc0: 0x96340098  lhu         $s4, 0x98($s1) (Delay Slot)
    SET_GPR_U32(ctx, 20, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 152)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E1B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E1B28u, 0x3E1BBCu, 0x3E1BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E1BC4u;
label_3e1bc4:
    // 0x3e1bc4: 0x920301af  lbu         $v1, 0x1AF($s0)
    ctx->pc = 0x3e1bc4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 431)));
    // 0x3e1bc8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3e1bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3e1bcc: 0x54620014  bnel        $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x3E1BCCu;
    {
        const bool branch_taken_0x3e1bcc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x3e1bcc) {
            ctx->pc = 0x3E1BD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E1BCCu;
            // 0x3e1bd0: 0x8e0301c0  lw          $v1, 0x1C0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 448)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E1C20u;
            goto label_3e1c20;
        }
    }
    ctx->pc = 0x3E1BD4u;
    // 0x3e1bd4: 0x96020010  lhu         $v0, 0x10($s0)
    ctx->pc = 0x3e1bd4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x3e1bd8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x3e1bd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x3e1bdc: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3E1BDCu;
    {
        const bool branch_taken_0x3e1bdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E1BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E1BDCu;
        // 0x3e1be0: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e1bdc) {
            ctx->pc = 0x3E1BF8u;
            goto label_3e1bf8;
        }
    }
    ctx->pc = 0x3E1BE4u;
    // 0x3e1be4: 0x96280090  lhu         $t0, 0x90($s1)
    ctx->pc = 0x3e1be4u;
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 144)));
    // 0x3e1be8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3e1be8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e1bec: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3e1becu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e1bf0: 0xc0f8674  jal         func_3E19D0
    ctx->pc = 0x3E1BF0u;
    SET_GPR_U32(ctx, 31, 0x3E1BF8u);
    ctx->pc = 0x3E1BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E1BF0u;
    // 0x3e1bf4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E19D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E19D0u, 0x3E1BF0u, 0x3E1BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E1BF8u;
label_3e1bf8:
    // 0x3e1bf8: 0x96020010  lhu         $v0, 0x10($s0)
    ctx->pc = 0x3e1bf8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x3e1bfc: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x3e1bfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x3e1c00: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3E1C00u;
    {
        const bool branch_taken_0x3e1c00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E1C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E1C00u;
        // 0x3e1c04: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e1c00) {
            ctx->pc = 0x3E1C1Cu;
            goto label_3e1c1c;
        }
    }
    ctx->pc = 0x3E1C08u;
    // 0x3e1c08: 0x96280098  lhu         $t0, 0x98($s1)
    ctx->pc = 0x3e1c08u;
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 152)));
    // 0x3e1c0c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3e1c0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e1c10: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3e1c10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e1c14: 0xc0f8674  jal         func_3E19D0
    ctx->pc = 0x3E1C14u;
    SET_GPR_U32(ctx, 31, 0x3E1C1Cu);
    ctx->pc = 0x3E1C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E1C14u;
    // 0x3e1c18: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E19D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E19D0u, 0x3E1C14u, 0x3E1C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E1C1Cu;
label_3e1c1c:
    // 0x3e1c1c: 0x8e0301c0  lw          $v1, 0x1C0($s0)
    ctx->pc = 0x3e1c1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 448)));
label_3e1c20:
    // 0x3e1c20: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x3e1c20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x3e1c24: 0x12420008  beq         $s2, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3E1C24u;
    {
        const bool branch_taken_0x3e1c24 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x3E1C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E1C24u;
        // 0x3e1c28: 0x26460001  addiu       $a2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e1c24) {
            ctx->pc = 0x3E1C48u;
            goto label_3e1c48;
        }
    }
    ctx->pc = 0x3E1C2Cu;
    // 0x3e1c2c: 0x240200bc  addiu       $v0, $zero, 0xBC
    ctx->pc = 0x3e1c2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 188));
    // 0x3e1c30: 0x663023  subu        $a2, $v1, $a2
    ctx->pc = 0x3e1c30u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x3e1c34: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3e1c34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e1c38: 0xc20018  mult        $zero, $a2, $v0
    ctx->pc = 0x3e1c38u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x3e1c3c: 0x3012  mflo        $a2
    ctx->pc = 0x3e1c3cu;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x3e1c40: 0xc1eb592  jal         func_7AD648
    ctx->pc = 0x3E1C40u;
    SET_GPR_U32(ctx, 31, 0x3E1C48u);
    ctx->pc = 0x3E1C44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E1C40u;
    // 0x3e1c44: 0x248500bc  addiu       $a1, $a0, 0xBC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 188));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD648u, 0x3E1C40u, 0x3E1C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E1C48u;
label_3e1c48:
    // 0x3e1c48: 0x8e0201c0  lw          $v0, 0x1C0($s0)
    ctx->pc = 0x3e1c48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 448)));
    // 0x3e1c4c: 0x260401c0  addiu       $a0, $s0, 0x1C0
    ctx->pc = 0x3e1c4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 448));
    // 0x3e1c50: 0x260500a8  addiu       $a1, $s0, 0xA8
    ctx->pc = 0x3e1c50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 168));
    // 0x3e1c54: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x3e1c54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x3e1c58: 0xc0f852e  jal         func_3E14B8
    ctx->pc = 0x3E1C58u;
    SET_GPR_U32(ctx, 31, 0x3E1C60u);
    ctx->pc = 0x3E1C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E1C58u;
    // 0x3e1c5c: 0xae0201c0  sw          $v0, 0x1C0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 448), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E14B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E14B8u, 0x3E1C58u, 0x3E1C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E1C60u;
label_3e1c60:
    // 0x3e1c60: 0xae020108  sw          $v0, 0x108($s0)
    ctx->pc = 0x3e1c60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 264), GPR_U32(ctx, 2));
    // 0x3e1c64: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3e1c64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3e1c68: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3e1c68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3e1c6c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3e1c6cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3e1c70: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x3e1c70u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3e1c74: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x3e1c74u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3e1c78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3e1c78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3e1c7c: 0x3e00008  jr          $ra
    ctx->pc = 0x3E1C7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E1C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E1C7Cu;
        // 0x3e1c80: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E1C7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E1C84u;
    // 0x3e1c84: 0x0  nop
    ctx->pc = 0x3e1c84u;
    // NOP
}
