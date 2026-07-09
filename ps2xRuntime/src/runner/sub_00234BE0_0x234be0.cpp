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

// Function: sub_00234BE0
// Address: 0x234be0 - 0x234c78
void sub_00234BE0_0x234be0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00234BE0_0x234be0");
#endif

    switch (ctx->pc) {
        case 0x234bfcu: goto label_234bfc;
        case 0x234c04u: goto label_234c04;
        case 0x234c0cu: goto label_234c0c;
        case 0x234c1cu: goto label_234c1c;
        case 0x234c34u: goto label_234c34;
        case 0x234c50u: goto label_234c50;
        case 0x234c58u: goto label_234c58;
        default: break;
    }

    ctx->pc = 0x234be0u;

    // 0x234be0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x234be0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x234be4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x234be4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x234be8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x234be8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x234bec: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x234becu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x234bf0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x234bf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x234bf4: 0xc08d2f2  jal         func_234BC8
    ctx->pc = 0x234BF4u;
    SET_GPR_U32(ctx, 31, 0x234BFCu);
    ctx->pc = 0x234BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234BC8u, 0x234BF4u, 0x234BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234BFCu;
label_234bfc:
    // 0x234bfc: 0xc08d2f4  jal         func_234BD0
    ctx->pc = 0x234BFCu;
    SET_GPR_U32(ctx, 31, 0x234C04u);
    ctx->pc = 0x234C00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234BFCu;
    // 0x234c00: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234BD0u, 0x234BFCu, 0x234C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234C04u;
label_234c04:
    // 0x234c04: 0xc08d2f6  jal         func_234BD8
    ctx->pc = 0x234C04u;
    SET_GPR_U32(ctx, 31, 0x234C0Cu);
    ctx->pc = 0x234C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234C04u;
    // 0x234c08: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234BD8u, 0x234C04u, 0x234C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234C0Cu;
label_234c0c:
    // 0x234c0c: 0x108600  sll         $s0, $s0, 24
    ctx->pc = 0x234c0cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 24));
    // 0x234c10: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x234c10u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x234c14: 0xc11be68  jal         func_46F9A0
    ctx->pc = 0x234C14u;
    SET_GPR_U32(ctx, 31, 0x234C1Cu);
    ctx->pc = 0x234C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234C14u;
    // 0x234c18: 0x102603  sra         $a0, $s0, 24 (Delay Slot)
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 16), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F9A0u, 0x234C14u, 0x234C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234C1Cu;
label_234c1c:
    // 0x234c1c: 0x112100  sll         $a0, $s1, 4
    ctx->pc = 0x234c1cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x234c20: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x234c20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x234c24: 0x912023  subu        $a0, $a0, $s1
    ctx->pc = 0x234c24u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x234c28: 0x922021  addu        $a0, $a0, $s2
    ctx->pc = 0x234c28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    // 0x234c2c: 0xc11be72  jal         func_46F9C8
    ctx->pc = 0x234C2Cu;
    SET_GPR_U32(ctx, 31, 0x234C34u);
    ctx->pc = 0x234C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234C2Cu;
    // 0x234c30: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F9C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F9C8u, 0x234C2Cu, 0x234C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234C34u;
label_234c34:
    // 0x234c34: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x234c34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x234c38: 0x8f83dd0c  lw          $v1, -0x22F4($gp)
    ctx->pc = 0x234c38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958348)));
    // 0x234c3c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x234c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x234c40: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x234C40u;
    {
        const bool branch_taken_0x234c40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x234C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234C40u;
        // 0x234c44: 0x8f82dd0c  lw          $v0, -0x22F4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958348)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234c40) {
            ctx->pc = 0x234C5Cu;
            goto label_234c5c;
        }
    }
    ctx->pc = 0x234C48u;
    // 0x234c48: 0xc11c1a6  jal         func_470698
    ctx->pc = 0x234C48u;
    SET_GPR_U32(ctx, 31, 0x234C50u);
    ctx->pc = 0x234C4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234C48u;
    // 0x234c4c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x470698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470698u, 0x234C48u, 0x234C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234C50u;
label_234c50:
    // 0x234c50: 0xc08d350  jal         func_234D40
    ctx->pc = 0x234C50u;
    SET_GPR_U32(ctx, 31, 0x234C58u);
    ctx->pc = 0x234C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234C50u;
    // 0x234c54: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234D40u, 0x234C50u, 0x234C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234C58u;
label_234c58:
    // 0x234c58: 0x8f82dd0c  lw          $v0, -0x22F4($gp)
    ctx->pc = 0x234c58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958348)));
label_234c5c:
    // 0x234c5c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x234c5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x234c60: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x234c60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x234c64: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x234c64u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x234c68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x234c68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x234c6c: 0x3e00008  jr          $ra
    ctx->pc = 0x234C6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x234C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234C6Cu;
        // 0x234c70: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x234C6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x234C74u;
    // 0x234c74: 0x0  nop
    ctx->pc = 0x234c74u;
    // NOP
}
