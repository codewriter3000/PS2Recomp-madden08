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

// Function: FUN_003e8b80
// Address: 0x3e8b80 - 0x3e8c5c
void FUN_003e8b80_0x3e8b80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003e8b80_0x3e8b80");
#endif

    switch (ctx->pc) {
        case 0x3e8ba8u: goto label_3e8ba8;
        case 0x3e8bc0u: goto label_3e8bc0;
        case 0x3e8bfcu: goto label_3e8bfc;
        case 0x3e8c08u: goto label_3e8c08;
        case 0x3e8c34u: goto label_3e8c34;
        case 0x3e8c48u: goto label_3e8c48;
        default: break;
    }

    ctx->pc = 0x3e8b80u;

    // 0x3e8b80: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3e8b80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3e8b84: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3e8b84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x3e8b88: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3e8b88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x3e8b8c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3e8b8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e8b90: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3e8b90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x3e8b94: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3e8b94u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3e8b98: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x3e8b98u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e8b9c: 0x24a513d0  addiu       $a1, $a1, 0x13D0
    ctx->pc = 0x3e8b9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5072));
    // 0x3e8ba0: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3E8BA0u;
    SET_GPR_U32(ctx, 31, 0x3E8BA8u);
    ctx->pc = 0x3E8BA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E8BA0u;
    // 0x3e8ba4: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3E8BA0u, 0x3E8BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E8BA8u;
label_3e8ba8:
    // 0x3e8ba8: 0x3c070010  lui         $a3, 0x10
    ctx->pc = 0x3e8ba8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16 << 16));
    // 0x3e8bac: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3e8bacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e8bb0: 0x24e71440  addiu       $a3, $a3, 0x1440
    ctx->pc = 0x3e8bb0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 5184));
    // 0x3e8bb4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3e8bb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e8bb8: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x3E8BB8u;
    SET_GPR_U32(ctx, 31, 0x3E8BC0u);
    ctx->pc = 0x3E8BBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E8BB8u;
    // 0x3e8bbc: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x3E8BB8u, 0x3E8BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E8BC0u;
label_3e8bc0:
    // 0x3e8bc0: 0x3c026368  lui         $v0, 0x6368
    ctx->pc = 0x3e8bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25448 << 16));
    // 0x3e8bc4: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x3e8bc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3e8bc8: 0x34426174  ori         $v0, $v0, 0x6174
    ctx->pc = 0x3e8bc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24948);
    // 0x3e8bcc: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3E8BCCu;
    {
        const bool branch_taken_0x3e8bcc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3E8BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8BCCu;
        // 0x3e8bd0: 0x3c02696e  lui         $v0, 0x696E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26990 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e8bcc) {
            ctx->pc = 0x3E8BE8u;
            goto label_3e8be8;
        }
    }
    ctx->pc = 0x3E8BD4u;
    // 0x3e8bd4: 0x34426a63  ori         $v0, $v0, 0x6A63
    ctx->pc = 0x3e8bd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)27235);
    // 0x3e8bd8: 0x50620005  beql        $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3E8BD8u;
    {
        const bool branch_taken_0x3e8bd8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x3e8bd8) {
            ctx->pc = 0x3E8BDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E8BD8u;
            // 0x3e8bdc: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E8BF0u;
            goto label_3e8bf0;
        }
    }
    ctx->pc = 0x3E8BE0u;
    // 0x3e8be0: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x3E8BE0u;
    {
        const bool branch_taken_0x3e8be0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E8BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8BE0u;
        // 0x3e8be4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e8be0) {
            ctx->pc = 0x3E8C4Cu;
            goto label_3e8c4c;
        }
    }
    ctx->pc = 0x3E8BE8u;
label_3e8be8:
    // 0x3e8be8: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x3e8be8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x3e8bec: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x3e8becu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_3e8bf0:
    // 0x3e8bf0: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3e8bf0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3e8bf4: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3E8BF4u;
    SET_GPR_U32(ctx, 31, 0x3E8BFCu);
    ctx->pc = 0x3E8BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E8BF4u;
    // 0x3e8bf8: 0x24a51450  addiu       $a1, $a1, 0x1450 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3E8BF4u, 0x3E8BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E8BFCu;
label_3e8bfc:
    // 0x3e8bfc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3e8bfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e8c00: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3E8C00u;
    SET_GPR_U32(ctx, 31, 0x3E8C08u);
    ctx->pc = 0x3E8C04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E8C00u;
    // 0x3e8c04: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3E8C00u, 0x3E8C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E8C08u;
label_3e8c08:
    // 0x3e8c08: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3e8c08u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e8c0c: 0x10e00003  beqz        $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x3E8C0Cu;
    {
        const bool branch_taken_0x3e8c0c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E8C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8C0Cu;
        // 0x3e8c10: 0x3c026164  lui         $v0, 0x6164 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24932 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e8c0c) {
            ctx->pc = 0x3E8C1Cu;
            goto label_3e8c1c;
        }
    }
    ctx->pc = 0x3E8C14u;
    // 0x3e8c14: 0x34426d6e  ori         $v0, $v0, 0x6D6E
    ctx->pc = 0x3e8c14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28014);
    // 0x3e8c18: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x3e8c18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_3e8c1c:
    // 0x3e8c1c: 0x8e2200e0  lw          $v0, 0xE0($s1)
    ctx->pc = 0x3e8c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 224)));
    // 0x3e8c20: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3E8C20u;
    {
        const bool branch_taken_0x3e8c20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3E8C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8C20u;
        // 0x3e8c24: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e8c20) {
            ctx->pc = 0x3E8C3Cu;
            goto label_3e8c3c;
        }
    }
    ctx->pc = 0x3E8C28u;
    // 0x3e8c28: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3e8c28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e8c2c: 0xc0f9bf2  jal         func_3E6FC8
    ctx->pc = 0x3E8C2Cu;
    SET_GPR_U32(ctx, 31, 0x3E8C34u);
    ctx->pc = 0x3E8C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E8C2Cu;
    // 0x3e8c30: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E6FC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E6FC8u, 0x3E8C2Cu, 0x3E8C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E8C34u;
label_3e8c34:
    // 0x3e8c34: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x3E8C34u;
    {
        const bool branch_taken_0x3e8c34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E8C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8C34u;
        // 0x3e8c38: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e8c34) {
            ctx->pc = 0x3E8C4Cu;
            goto label_3e8c4c;
        }
    }
    ctx->pc = 0x3E8C3Cu;
label_3e8c3c:
    // 0x3e8c3c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3e8c3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e8c40: 0xc0fa0c8  jal         func_3E8320
    ctx->pc = 0x3E8C40u;
    SET_GPR_U32(ctx, 31, 0x3E8C48u);
    ctx->pc = 0x3E8C44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E8C40u;
    // 0x3e8c44: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E8320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E8320u, 0x3E8C40u, 0x3E8C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E8C48u;
label_3e8c48:
    // 0x3e8c48: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3e8c48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3e8c4c:
    // 0x3e8c4c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3e8c4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3e8c50: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3e8c50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3e8c54: 0x3e00008  jr          $ra
    ctx->pc = 0x3E8C54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E8C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8C54u;
        // 0x3e8c58: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E8C54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E8C5Cu;
}
