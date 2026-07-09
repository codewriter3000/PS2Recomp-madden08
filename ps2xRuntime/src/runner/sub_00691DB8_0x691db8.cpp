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

// Function: sub_00691DB8
// Address: 0x691db8 - 0x691f18
void sub_00691DB8_0x691db8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00691DB8_0x691db8");
#endif

    switch (ctx->pc) {
        case 0x691dfcu: goto label_691dfc;
        case 0x691e10u: goto label_691e10;
        case 0x691e18u: goto label_691e18;
        case 0x691e28u: goto label_691e28;
        case 0x691ed4u: goto label_691ed4;
        case 0x691ee8u: goto label_691ee8;
        default: break;
    }

    ctx->pc = 0x691db8u;

    // 0x691db8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x691db8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x691dbc: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x691dbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x691dc0: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x691dc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x691dc4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x691dc4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x691dc8: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x691dc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x691dcc: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x691dccu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x691dd0: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x691dd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x691dd4: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x691dd4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x691dd8: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x691dd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x691ddc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x691ddcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x691de0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x691de0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x691de4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x691de4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x691de8: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x691de8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x691dec: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x691decu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x691df0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x691df0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x691df4: 0xc1760e0  jal         func_5D8380
    ctx->pc = 0x691DF4u;
    SET_GPR_U32(ctx, 31, 0x691DFCu);
    ctx->pc = 0x691DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x691DF4u;
    // 0x691df8: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D8380u, 0x691DF4u, 0x691DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x691DFCu;
label_691dfc:
    // 0x691dfc: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x691dfcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x691e00: 0x12a0002e  beqz        $s5, . + 4 + (0x2E << 2)
    ctx->pc = 0x691E00u;
    {
        const bool branch_taken_0x691e00 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x691E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x691E00u;
        // 0x691e04: 0x3c100091  lui         $s0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x691e00) {
            ctx->pc = 0x691EBCu;
            goto label_691ebc;
        }
    }
    ctx->pc = 0x691E08u;
    // 0x691e08: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x691e08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x691e0c: 0x0  nop
    ctx->pc = 0x691e0cu;
    // NOP
label_691e10:
    // 0x691e10: 0xc176450  jal         func_5D9140
    ctx->pc = 0x691E10u;
    SET_GPR_U32(ctx, 31, 0x691E18u);
    ctx->pc = 0x691E14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x691E10u;
    // 0x691e14: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9140u, 0x691E10u, 0x691E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x691E18u;
label_691e18:
    // 0x691e18: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x691e18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x691e1c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x691e1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x691e20: 0xc176450  jal         func_5D9140
    ctx->pc = 0x691E20u;
    SET_GPR_U32(ctx, 31, 0x691E28u);
    ctx->pc = 0x691E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x691E20u;
    // 0x691e24: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9140u, 0x691E20u, 0x691E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x691E28u;
label_691e28:
    // 0x691e28: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x691e28u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x691e2c: 0x2c62000d  sltiu       $v0, $v1, 0xD
    ctx->pc = 0x691e2cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x691e30: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x691E30u;
    {
        const bool branch_taken_0x691e30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x691E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x691E30u;
        // 0x691e34: 0x3c02008e  lui         $v0, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x691e30) {
            ctx->pc = 0x691E94u;
            goto label_691e94;
        }
    }
    ctx->pc = 0x691E38u;
    // 0x691e38: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x691e38u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x691e3c: 0x2442db20  addiu       $v0, $v0, -0x24E0
    ctx->pc = 0x691e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957856));
    // 0x691e40: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x691e40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x691e44: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x691e44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x691e48: 0x800008  jr          $a0
    ctx->pc = 0x691E48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x691E50u: goto label_691e50;
            case 0x691E58u: goto label_691e58;
            case 0x691E68u: goto label_691e68;
            case 0x691E70u: goto label_691e70;
            case 0x691E94u: goto label_691e94;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x691E48u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x691E50u;
label_691e50:
    // 0x691e50: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x691E50u;
    {
        const bool branch_taken_0x691e50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x691E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x691E50u;
        // 0x691e54: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x691e50) {
            ctx->pc = 0x691E98u;
            goto label_691e98;
        }
    }
    ctx->pc = 0x691E58u;
label_691e58:
    // 0x691e58: 0x56600014  bnel        $s3, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x691E58u;
    {
        const bool branch_taken_0x691e58 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x691e58) {
            ctx->pc = 0x691E5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x691E58u;
            // 0x691e5c: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x691EACu;
            goto label_691eac;
        }
    }
    ctx->pc = 0x691E60u;
    // 0x691e60: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x691E60u;
    {
        const bool branch_taken_0x691e60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x691E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x691E60u;
        // 0x691e64: 0x2308821  addu        $s1, $s1, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x691e60) {
            ctx->pc = 0x691EA4u;
            goto label_691ea4;
        }
    }
    ctx->pc = 0x691E68u;
label_691e68:
    // 0x691e68: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x691E68u;
    {
        const bool branch_taken_0x691e68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x691E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x691E68u;
        // 0x691e6c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x691e68) {
            ctx->pc = 0x691E98u;
            goto label_691e98;
        }
    }
    ctx->pc = 0x691E70u;
label_691e70:
    // 0x691e70: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x691e70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x691e74: 0x5662000d  bnel        $s3, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x691E74u;
    {
        const bool branch_taken_0x691e74 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x691e74) {
            ctx->pc = 0x691E78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x691E74u;
            // 0x691e78: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x691EACu;
            goto label_691eac;
        }
    }
    ctx->pc = 0x691E7Cu;
    // 0x691e7c: 0x6010002  bgez        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x691E7Cu;
    {
        const bool branch_taken_0x691e7c = (GPR_S32(ctx, 16) >= 0);
        ctx->pc = 0x691E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x691E7Cu;
        // 0x691e80: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x691e7c) {
            ctx->pc = 0x691E88u;
            goto label_691e88;
        }
    }
    ctx->pc = 0x691E84u;
    // 0x691e84: 0x21023  negu        $v0, $v0
    ctx->pc = 0x691e84u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
label_691e88:
    // 0x691e88: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x691e88u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x691e8c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x691E8Cu;
    {
        const bool branch_taken_0x691e8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x691E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x691E8Cu;
        // 0x691e90: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x691e8c) {
            ctx->pc = 0x691EA8u;
            goto label_691ea8;
        }
    }
    ctx->pc = 0x691E94u;
label_691e94:
    // 0x691e94: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x691e94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_691e98:
    // 0x691e98: 0x56620004  bnel        $s3, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x691E98u;
    {
        const bool branch_taken_0x691e98 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x691e98) {
            ctx->pc = 0x691E9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x691E98u;
            // 0x691e9c: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x691EACu;
            goto label_691eac;
        }
    }
    ctx->pc = 0x691EA0u;
    // 0x691ea0: 0x2308821  addu        $s1, $s1, $s0
    ctx->pc = 0x691ea0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
label_691ea4:
    // 0x691ea4: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x691ea4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_691ea8:
    // 0x691ea8: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x691ea8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_691eac:
    // 0x691eac: 0x295102b  sltu        $v0, $s4, $s5
    ctx->pc = 0x691eacu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
    // 0x691eb0: 0x1440ffd7  bnez        $v0, . + 4 + (-0x29 << 2)
    ctx->pc = 0x691EB0u;
    {
        const bool branch_taken_0x691eb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x691EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x691EB0u;
        // 0x691eb4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x691eb0) {
            ctx->pc = 0x691E10u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_691e10;
        }
    }
    ctx->pc = 0x691EB8u;
    // 0x691eb8: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x691eb8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
label_691ebc:
    // 0x691ebc: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x691ebcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x691ec0: 0x26108790  addiu       $s0, $s0, -0x7870
    ctx->pc = 0x691ec0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294936464));
    // 0x691ec4: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x691ec4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x691ec8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x691ec8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x691ecc: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x691ECCu;
    SET_GPR_U32(ctx, 31, 0x691ED4u);
    ctx->pc = 0x691ED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x691ECCu;
    // 0x691ed0: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x691ECCu, 0x691ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x691ED4u;
label_691ed4:
    // 0x691ed4: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x691ed4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x691ed8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x691ed8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x691edc: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x691edcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x691ee0: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x691EE0u;
    SET_GPR_U32(ctx, 31, 0x691EE8u);
    ctx->pc = 0x691EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x691EE0u;
    // 0x691ee4: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x691EE0u, 0x691EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x691EE8u;
label_691ee8:
    // 0x691ee8: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x691ee8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x691eec: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x691eecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x691ef0: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x691ef0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x691ef4: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x691ef4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x691ef8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x691ef8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x691efc: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x691efcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x691f00: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x691f00u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x691f04: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x691f04u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x691f08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x691f08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x691f0c: 0x3e00008  jr          $ra
    ctx->pc = 0x691F0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x691F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x691F0Cu;
        // 0x691f10: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x691F0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x691F14u;
    // 0x691f14: 0x0  nop
    ctx->pc = 0x691f14u;
    // NOP
}
