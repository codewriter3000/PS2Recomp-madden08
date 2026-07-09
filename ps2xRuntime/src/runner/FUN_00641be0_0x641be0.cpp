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

// Function: FUN_00641be0
// Address: 0x641be0 - 0x641cd0
void FUN_00641be0_0x641be0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00641be0_0x641be0");
#endif

    switch (ctx->pc) {
        case 0x641c10u: goto label_641c10;
        case 0x641c34u: goto label_641c34;
        case 0x641c5cu: goto label_641c5c;
        case 0x641c78u: goto label_641c78;
        case 0x641c94u: goto label_641c94;
        case 0x641cb0u: goto label_641cb0;
        default: break;
    }

    ctx->pc = 0x641be0u;

    // 0x641be0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x641be0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x641be4: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x641be4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x641be8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x641be8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x641bec: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x641becu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x641bf0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x641bf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x641bf4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x641bf4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x641bf8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x641bf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x641bfc: 0x3c11008c  lui         $s1, 0x8C
    ctx->pc = 0x641bfcu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)140 << 16));
    // 0x641c00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x641c00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x641c04: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x641C04u;
    {
        const bool branch_taken_0x641c04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x641C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x641C04u;
        // 0x641c08: 0x24529de0  addiu       $s2, $v0, -0x6220 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942176));
        ctx->in_delay_slot = false;
        if (branch_taken_0x641c04) {
            ctx->pc = 0x641C14u;
            goto label_641c14;
        }
    }
    ctx->pc = 0x641C0Cu;
    // 0x641c0c: 0x0  nop
    ctx->pc = 0x641c0cu;
    // NOP
label_641c10:
    // 0x641c10: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x641c10u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_641c14:
    // 0x641c14: 0x2e020006  sltiu       $v0, $s0, 0x6
    ctx->pc = 0x641c14u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x641c18: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x641C18u;
    {
        const bool branch_taken_0x641c18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x641C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x641C18u;
        // 0x641c1c: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x641c18) {
            ctx->pc = 0x641C40u;
            goto label_641c40;
        }
    }
    ctx->pc = 0x641C20u;
    // 0x641c20: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x641c20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x641c24: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x641c24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x641c28: 0x26254e20  addiu       $a1, $s1, 0x4E20
    ctx->pc = 0x641c28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 20000));
    // 0x641c2c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x641C2Cu;
    SET_GPR_U32(ctx, 31, 0x641C34u);
    ctx->pc = 0x641C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x641C2Cu;
    // 0x641c30: 0x8c460000  lw          $a2, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x641C2Cu, 0x641C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x641C34u;
label_641c34:
    // 0x641c34: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x641c34u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x641c38: 0x1060fff5  beqz        $v1, . + 4 + (-0xB << 2)
    ctx->pc = 0x641C38u;
    {
        const bool branch_taken_0x641c38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x641C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x641C38u;
        // 0x641c3c: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x641c38) {
            ctx->pc = 0x641C10u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_641c10;
        }
    }
    ctx->pc = 0x641C40u;
label_641c40:
    // 0x641c40: 0x5460001d  bnel        $v1, $zero, . + 4 + (0x1D << 2)
    ctx->pc = 0x641C40u;
    {
        const bool branch_taken_0x641c40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x641c40) {
            ctx->pc = 0x641C44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x641C40u;
            // 0x641c44: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x641CB8u;
            goto label_641cb8;
        }
    }
    ctx->pc = 0x641C48u;
    // 0x641c48: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x641c48u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x641c4c: 0x8f869ff8  lw          $a2, -0x6008($gp)
    ctx->pc = 0x641c4cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942712)));
    // 0x641c50: 0x24a54e20  addiu       $a1, $a1, 0x4E20
    ctx->pc = 0x641c50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20000));
    // 0x641c54: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x641C54u;
    SET_GPR_U32(ctx, 31, 0x641C5Cu);
    ctx->pc = 0x641C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x641C54u;
    // 0x641c58: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x641C54u, 0x641C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x641C5Cu;
label_641c5c:
    // 0x641c5c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x641c5cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x641c60: 0x54600015  bnel        $v1, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x641C60u;
    {
        const bool branch_taken_0x641c60 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x641c60) {
            ctx->pc = 0x641C64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x641C60u;
            // 0x641c64: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x641CB8u;
            goto label_641cb8;
        }
    }
    ctx->pc = 0x641C68u;
    // 0x641c68: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x641c68u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x641c6c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x641c6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x641c70: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x641C70u;
    SET_GPR_U32(ctx, 31, 0x641C78u);
    ctx->pc = 0x641C74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x641C70u;
    // 0x641c74: 0x24a54e30  addiu       $a1, $a1, 0x4E30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20016));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x641C70u, 0x641C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x641C78u;
label_641c78:
    // 0x641c78: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x641c78u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x641c7c: 0x1460000e  bnez        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x641C7Cu;
    {
        const bool branch_taken_0x641c7c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x641C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x641C7Cu;
        // 0x641c80: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x641c7c) {
            ctx->pc = 0x641CB8u;
            goto label_641cb8;
        }
    }
    ctx->pc = 0x641C84u;
    // 0x641c84: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x641c84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x641c88: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x641c88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x641c8c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x641C8Cu;
    SET_GPR_U32(ctx, 31, 0x641C94u);
    ctx->pc = 0x641C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x641C8Cu;
    // 0x641c90: 0x24a54e48  addiu       $a1, $a1, 0x4E48 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20040));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x641C8Cu, 0x641C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x641C94u;
label_641c94:
    // 0x641c94: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x641c94u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x641c98: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x641C98u;
    {
        const bool branch_taken_0x641c98 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x641C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x641C98u;
        // 0x641c9c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x641c98) {
            ctx->pc = 0x641CB8u;
            goto label_641cb8;
        }
    }
    ctx->pc = 0x641CA0u;
    // 0x641ca0: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x641ca0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x641ca4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x641ca4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x641ca8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x641CA8u;
    SET_GPR_U32(ctx, 31, 0x641CB0u);
    ctx->pc = 0x641CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x641CA8u;
    // 0x641cac: 0x24a54e60  addiu       $a1, $a1, 0x4E60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20064));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x641CA8u, 0x641CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x641CB0u;
label_641cb0:
    // 0x641cb0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x641cb0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x641cb4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x641cb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_641cb8:
    // 0x641cb8: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x641cb8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x641cbc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x641cbcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x641cc0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x641cc0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x641cc4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x641cc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x641cc8: 0x3e00008  jr          $ra
    ctx->pc = 0x641CC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x641CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x641CC8u;
        // 0x641ccc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x641CC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x641CD0u;
}
