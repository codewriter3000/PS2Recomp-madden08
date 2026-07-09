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

// Function: FUN_00414d48
// Address: 0x414d48 - 0x414e5c
void FUN_00414d48_0x414d48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00414d48_0x414d48");
#endif

    switch (ctx->pc) {
        case 0x414d88u: goto label_414d88;
        case 0x414db4u: goto label_414db4;
        case 0x414dccu: goto label_414dcc;
        case 0x414de0u: goto label_414de0;
        case 0x414df8u: goto label_414df8;
        case 0x414e08u: goto label_414e08;
        case 0x414e18u: goto label_414e18;
        case 0x414e3cu: goto label_414e3c;
        default: break;
    }

    ctx->pc = 0x414d48u;

    // 0x414d48: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x414d48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x414d4c: 0x8c632fb8  lw          $v1, 0x2FB8($v1)
    ctx->pc = 0x414d4cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912FB8u));
    // 0x414d50: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x414d50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x414d54: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x414d54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x414d58: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x414d58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x414d5c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x414d5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x414d60: 0x24427c50  addiu       $v0, $v0, 0x7C50
    ctx->pc = 0x414d60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31824));
    // 0x414d64: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x414d64u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x414d68: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x414d68u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x414d6c: 0x8c842fbc  lw          $a0, 0x2FBC($a0)
    ctx->pc = 0x414d6cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912FBCu));
    // 0x414d70: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x414d70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x414d74: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x414d74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x414d78: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x414d78u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x414d7c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x414d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x414d80: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x414D80u;
    SET_GPR_U32(ctx, 31, 0x414D88u);
    ctx->pc = 0x414D84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x414D80u;
    // 0x414d84: 0x8c500004  lw          $s0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x414D80u, 0x414D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x414D88u;
label_414d88:
    // 0x414d88: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x414d88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x414d8c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x414d8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x414d90: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x414d90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x414d94: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x414d94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x414d98: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x414d98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x414d9c: 0x6ba20017  ldl         $v0, 0x17($sp)
    ctx->pc = 0x414d9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x414da0: 0x6fa20010  ldr         $v0, 0x10($sp)
    ctx->pc = 0x414da0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x414da4: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x414da4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x414da8: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x414da8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x414dac: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x414DACu;
    SET_GPR_U32(ctx, 31, 0x414DB4u);
    ctx->pc = 0x414DB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x414DACu;
    // 0x414db0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x414DACu, 0x414DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x414DB4u;
label_414db4:
    // 0x414db4: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x414db4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x414db8: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x414db8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x414dbc: 0x14600023  bnez        $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x414DBCu;
    {
        const bool branch_taken_0x414dbc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x414DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x414DBCu;
        // 0x414dc0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x414dbc) {
            ctx->pc = 0x414E4Cu;
            goto label_414e4c;
        }
    }
    ctx->pc = 0x414DC4u;
    // 0x414dc4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x414DC4u;
    SET_GPR_U32(ctx, 31, 0x414DCCu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x414DC4u, 0x414DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x414DCCu;
label_414dcc:
    // 0x414dcc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x414dccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x414dd0: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x414DD0u;
    {
        const bool branch_taken_0x414dd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x414dd0) {
            ctx->pc = 0x414DF0u;
            goto label_414df0;
        }
    }
    ctx->pc = 0x414DD8u;
    // 0x414dd8: 0xc17843e  jal         func_5E10F8
    ctx->pc = 0x414DD8u;
    SET_GPR_U32(ctx, 31, 0x414DE0u);
    ctx->pc = 0x5E10F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E10F8u, 0x414DD8u, 0x414DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x414DE0u;
label_414de0:
    // 0x414de0: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x414de0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x414de4: 0x30630100  andi        $v1, $v1, 0x100
    ctx->pc = 0x414de4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)256);
    // 0x414de8: 0x14600018  bnez        $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x414DE8u;
    {
        const bool branch_taken_0x414de8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x414DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x414DE8u;
        // 0x414dec: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x414de8) {
            ctx->pc = 0x414E4Cu;
            goto label_414e4c;
        }
    }
    ctx->pc = 0x414DF0u;
label_414df0:
    // 0x414df0: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x414DF0u;
    SET_GPR_U32(ctx, 31, 0x414DF8u);
    ctx->pc = 0x414DF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x414DF0u;
    // 0x414df4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x414DF0u, 0x414DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x414DF8u;
label_414df8:
    // 0x414df8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x414DF8u;
    {
        const bool branch_taken_0x414df8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x414df8) {
            ctx->pc = 0x414E10u;
            goto label_414e10;
        }
    }
    ctx->pc = 0x414E00u;
    // 0x414e00: 0xc175e36  jal         func_5D78D8
    ctx->pc = 0x414E00u;
    SET_GPR_U32(ctx, 31, 0x414E08u);
    ctx->pc = 0x5D78D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D78D8u, 0x414E00u, 0x414E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x414E08u;
label_414e08:
    // 0x414e08: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x414E08u;
    {
        const bool branch_taken_0x414e08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x414E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x414E08u;
        // 0x414e0c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x414e08) {
            ctx->pc = 0x414E4Cu;
            goto label_414e4c;
        }
    }
    ctx->pc = 0x414E10u;
label_414e10:
    // 0x414e10: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x414E10u;
    SET_GPR_U32(ctx, 31, 0x414E18u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x414E10u, 0x414E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x414E18u;
label_414e18:
    // 0x414e18: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x414E18u;
    {
        const bool branch_taken_0x414e18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x414E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x414E18u;
        // 0x414e1c: 0x8f835854  lw          $v1, 0x5854($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22612)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x414e18) {
            ctx->pc = 0x414E34u;
            goto label_414e34;
        }
    }
    ctx->pc = 0x414E20u;
    // 0x414e20: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x414e20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x414e24: 0x2442ffe2  addiu       $v0, $v0, -0x1E
    ctx->pc = 0x414e24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967266));
    // 0x414e28: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x414e28u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x414e2c: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x414E2Cu;
    {
        const bool branch_taken_0x414e2c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x414E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x414E2Cu;
        // 0x414e30: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x414e2c) {
            ctx->pc = 0x414E4Cu;
            goto label_414e4c;
        }
    }
    ctx->pc = 0x414E34u;
label_414e34:
    // 0x414e34: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x414E34u;
    SET_GPR_U32(ctx, 31, 0x414E3Cu);
    ctx->pc = 0x414E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x414E34u;
    // 0x414e38: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x414E34u, 0x414E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x414E3Cu;
label_414e3c:
    // 0x414e3c: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x414e3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x414e40: 0x2463ffe2  addiu       $v1, $v1, -0x1E
    ctx->pc = 0x414e40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967266));
    // 0x414e44: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x414e44u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x414e48: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x414e48u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_414e4c:
    // 0x414e4c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x414e4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x414e50: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x414e50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x414e54: 0x3e00008  jr          $ra
    ctx->pc = 0x414E54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x414E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x414E54u;
        // 0x414e58: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x414E54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x414E5Cu;
}
