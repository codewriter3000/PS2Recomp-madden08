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

// Function: FUN_0045ef50
// Address: 0x45ef50 - 0x45f004
void FUN_0045ef50_0x45ef50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0045ef50_0x45ef50");
#endif

    switch (ctx->pc) {
        case 0x45ef50u: goto label_45ef50;
        case 0x45ef54u: goto label_45ef54;
        case 0x45ef58u: goto label_45ef58;
        case 0x45ef5cu: goto label_45ef5c;
        case 0x45ef60u: goto label_45ef60;
        case 0x45ef64u: goto label_45ef64;
        case 0x45ef68u: goto label_45ef68;
        case 0x45ef6cu: goto label_45ef6c;
        case 0x45ef70u: goto label_45ef70;
        case 0x45ef74u: goto label_45ef74;
        case 0x45ef78u: goto label_45ef78;
        case 0x45ef7cu: goto label_45ef7c;
        case 0x45ef80u: goto label_45ef80;
        case 0x45ef84u: goto label_45ef84;
        case 0x45ef88u: goto label_45ef88;
        case 0x45ef8cu: goto label_45ef8c;
        case 0x45ef90u: goto label_45ef90;
        case 0x45ef94u: goto label_45ef94;
        case 0x45ef98u: goto label_45ef98;
        case 0x45ef9cu: goto label_45ef9c;
        case 0x45efa0u: goto label_45efa0;
        case 0x45efa4u: goto label_45efa4;
        case 0x45efa8u: goto label_45efa8;
        case 0x45efacu: goto label_45efac;
        case 0x45efb0u: goto label_45efb0;
        case 0x45efb4u: goto label_45efb4;
        case 0x45efb8u: goto label_45efb8;
        case 0x45efbcu: goto label_45efbc;
        case 0x45efc0u: goto label_45efc0;
        case 0x45efc4u: goto label_45efc4;
        case 0x45efc8u: goto label_45efc8;
        case 0x45efccu: goto label_45efcc;
        case 0x45efd0u: goto label_45efd0;
        case 0x45efd4u: goto label_45efd4;
        case 0x45efd8u: goto label_45efd8;
        case 0x45efdcu: goto label_45efdc;
        case 0x45efe0u: goto label_45efe0;
        case 0x45efe4u: goto label_45efe4;
        case 0x45efe8u: goto label_45efe8;
        case 0x45efecu: goto label_45efec;
        case 0x45eff0u: goto label_45eff0;
        case 0x45eff4u: goto label_45eff4;
        case 0x45eff8u: goto label_45eff8;
        case 0x45effcu: goto label_45effc;
        case 0x45f000u: goto label_45f000;
        default: break;
    }

    ctx->pc = 0x45ef50u;

label_45ef50:
    // 0x45ef50: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x45ef50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_45ef54:
    // 0x45ef54: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x45ef54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_45ef58:
    // 0x45ef58: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x45ef58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_45ef5c:
    // 0x45ef5c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x45ef5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_45ef60:
    // 0x45ef60: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x45ef60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_45ef64:
    // 0x45ef64: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x45ef64u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_45ef68:
    // 0x45ef68: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x45ef68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_45ef6c:
    // 0x45ef6c: 0x24635fd0  addiu       $v1, $v1, 0x5FD0
    ctx->pc = 0x45ef6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 24528));
label_45ef70:
    // 0x45ef70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45ef70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_45ef74:
    // 0x45ef74: 0x24425fa8  addiu       $v0, $v0, 0x5FA8
    ctx->pc = 0x45ef74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24488));
label_45ef78:
    // 0x45ef78: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x45ef78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_45ef7c:
    // 0x45ef7c: 0xae430004  sw          $v1, 0x4($s2)
    ctx->pc = 0x45ef7cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 3));
label_45ef80:
    // 0x45ef80: 0xae420008  sw          $v0, 0x8($s2)
    ctx->pc = 0x45ef80u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
label_45ef84:
    // 0x45ef84: 0xc117188  jal         func_45C620
label_45ef88:
    if (ctx->pc == 0x45EF88u) {
        ctx->pc = 0x45EF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45EF84u;
        // 0x45ef88: 0x26510008  addiu       $s1, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45EF8Cu;
        goto label_45ef8c;
    }
    ctx->pc = 0x45EF84u;
    SET_GPR_U32(ctx, 31, 0x45EF8Cu);
    ctx->pc = 0x45EF88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45EF84u;
    // 0x45ef88: 0x26510008  addiu       $s1, $s2, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C620u, 0x45EF84u, 0x45EF8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45EF8Cu;
label_45ef8c:
    // 0x45ef8c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x45ef8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_45ef90:
    // 0x45ef90: 0x8e45000c  lw          $a1, 0xC($s2)
    ctx->pc = 0x45ef90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_45ef94:
    // 0x45ef94: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x45ef94u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_45ef98:
    // 0x45ef98: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x45ef98u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_45ef9c:
    // 0x45ef9c: 0xc0f809  jalr        $a2
label_45efa0:
    if (ctx->pc == 0x45EFA0u) {
        ctx->pc = 0x45EFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45EF9Cu;
        // 0x45efa0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45EFA4u;
        goto label_45efa4;
    }
    ctx->pc = 0x45EF9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x45EFA4u);
        ctx->pc = 0x45EFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45EF9Cu;
        // 0x45efa0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45EF9Cu, 0x45EFA4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45EFA4u;
label_45efa4:
    // 0x45efa4: 0x8f8720f0  lw          $a3, 0x20F0($gp)
    ctx->pc = 0x45efa4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_45efa8:
    // 0x45efa8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x45efa8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_45efac:
    // 0x45efac: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x45efacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_45efb0:
    // 0x45efb0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x45efb0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_45efb4:
    // 0x45efb4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x45efb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_45efb8:
    // 0x45efb8: 0x60f809  jalr        $v1
label_45efbc:
    if (ctx->pc == 0x45EFBCu) {
        ctx->pc = 0x45EFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45EFB8u;
        // 0x45efbc: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45EFC0u;
        goto label_45efc0;
    }
    ctx->pc = 0x45EFB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x45EFC0u);
        ctx->pc = 0x45EFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45EFB8u;
        // 0x45efbc: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45EFB8u, 0x45EFC0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45EFC0u;
label_45efc0:
    // 0x45efc0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x45efc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_45efc4:
    // 0x45efc4: 0xc117150  jal         func_45C540
label_45efc8:
    if (ctx->pc == 0x45EFC8u) {
        ctx->pc = 0x45EFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45EFC4u;
        // 0x45efc8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45EFCCu;
        goto label_45efcc;
    }
    ctx->pc = 0x45EFC4u;
    SET_GPR_U32(ctx, 31, 0x45EFCCu);
    ctx->pc = 0x45EFC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45EFC4u;
    // 0x45efc8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C540u, 0x45EFC4u, 0x45EFCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45EFCCu;
label_45efcc:
    // 0x45efcc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x45efccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_45efd0:
    // 0x45efd0: 0xc117d1a  jal         func_45F468
label_45efd4:
    if (ctx->pc == 0x45EFD4u) {
        ctx->pc = 0x45EFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45EFD0u;
        // 0x45efd4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45EFD8u;
        goto label_45efd8;
    }
    ctx->pc = 0x45EFD0u;
    SET_GPR_U32(ctx, 31, 0x45EFD8u);
    ctx->pc = 0x45EFD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45EFD0u;
    // 0x45efd4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45F468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45F468u, 0x45EFD0u, 0x45EFD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45EFD8u;
label_45efd8:
    // 0x45efd8: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x45efd8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_45efdc:
    // 0x45efdc: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_45efe0:
    if (ctx->pc == 0x45EFE0u) {
        ctx->pc = 0x45EFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45EFDCu;
        // 0x45efe0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45EFE4u;
        goto label_45efe4;
    }
    ctx->pc = 0x45EFDCu;
    {
        const bool branch_taken_0x45efdc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x45EFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45EFDCu;
        // 0x45efe0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45efdc) {
            ctx->pc = 0x45EFF0u;
            goto label_45eff0;
        }
    }
    ctx->pc = 0x45EFE4u;
label_45efe4:
    // 0x45efe4: 0xc115cfa  jal         func_4573E8
label_45efe8:
    if (ctx->pc == 0x45EFE8u) {
        ctx->pc = 0x45EFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45EFE4u;
        // 0x45efe8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45EFECu;
        goto label_45efec;
    }
    ctx->pc = 0x45EFE4u;
    SET_GPR_U32(ctx, 31, 0x45EFECu);
    ctx->pc = 0x45EFE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45EFE4u;
    // 0x45efe8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x45EFE4u, 0x45EFECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45EFECu;
label_45efec:
    // 0x45efec: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x45efecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_45eff0:
    // 0x45eff0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x45eff0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_45eff4:
    // 0x45eff4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x45eff4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_45eff8:
    // 0x45eff8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45eff8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_45effc:
    // 0x45effc: 0x3e00008  jr          $ra
label_45f000:
    if (ctx->pc == 0x45F000u) {
        ctx->pc = 0x45F000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45EFFCu;
        // 0x45f000: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F004u;
        goto label_fallthrough_0x45effc;
    }
    ctx->pc = 0x45EFFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45F000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45EFFCu;
        // 0x45f000: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45EFFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x45effc:
    ctx->pc = 0x45F004u;
}
