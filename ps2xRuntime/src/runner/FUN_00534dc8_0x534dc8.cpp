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

// Function: FUN_00534dc8
// Address: 0x534dc8 - 0x534e78
void FUN_00534dc8_0x534dc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00534dc8_0x534dc8");
#endif

    switch (ctx->pc) {
        case 0x534decu: goto label_534dec;
        case 0x534dfcu: goto label_534dfc;
        case 0x534e1cu: goto label_534e1c;
        case 0x534e28u: goto label_534e28;
        case 0x534e48u: goto label_534e48;
        default: break;
    }

    ctx->pc = 0x534dc8u;

    // 0x534dc8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x534dc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x534dcc: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x534dccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x534dd0: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x534dd0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x534dd4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x534dd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x534dd8: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x534dd8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x534ddc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x534ddcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x534de0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x534de0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x534de4: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x534DE4u;
    SET_GPR_U32(ctx, 31, 0x534DECu);
    ctx->pc = 0x534DE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x534DE4u;
    // 0x534de8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x534DE4u, 0x534DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x534DECu;
label_534dec:
    // 0x534dec: 0x3c100040  lui         $s0, 0x40
    ctx->pc = 0x534decu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)64 << 16));
    // 0x534df0: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x534df0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x534df4: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x534DF4u;
    SET_GPR_U32(ctx, 31, 0x534DFCu);
    ctx->pc = 0x534DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x534DF4u;
    // 0x534df8: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x534DF4u, 0x534DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x534DFCu;
label_534dfc:
    // 0x534dfc: 0x21023  negu        $v0, $v0
    ctx->pc = 0x534dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x534e00: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x534e00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x534e04: 0x509021  addu        $s2, $v0, $s0
    ctx->pc = 0x534e04u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x534e08: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x534e08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x534e0c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x534e0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x534e10: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x534e10u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x534e14: 0xc1fce7a  jal         func_7F39E8
    ctx->pc = 0x534E14u;
    SET_GPR_U32(ctx, 31, 0x534E1Cu);
    ctx->pc = 0x534E18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x534E14u;
    // 0x534e18: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F39E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F39E8u, 0x534E14u, 0x534E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x534E1Cu;
label_534e1c:
    // 0x534e1c: 0xc7ac0008  lwc1        $f12, 0x8($sp)
    ctx->pc = 0x534e1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x534e20: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x534E20u;
    SET_GPR_U32(ctx, 31, 0x534E28u);
    ctx->pc = 0x534E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x534E20u;
    // 0x534e24: 0xc7ad0004  lwc1        $f13, 0x4($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x534E20u, 0x534E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x534E28u;
label_534e28:
    // 0x534e28: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x534e28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x534e2c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x534e2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x534e30: 0x28023  negu        $s0, $v0
    ctx->pc = 0x534e30u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x534e34: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x534e34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x534e38: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x534e38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x534e3c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x534e3cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x534e40: 0xc1fce7a  jal         func_7F39E8
    ctx->pc = 0x534E40u;
    SET_GPR_U32(ctx, 31, 0x534E48u);
    ctx->pc = 0x534E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x534E40u;
    // 0x534e44: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F39E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F39E8u, 0x534E40u, 0x534E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x534E48u;
label_534e48:
    // 0x534e48: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x534E48u;
    {
        const bool branch_taken_0x534e48 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x534E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x534E48u;
        // 0x534e4c: 0xc7a00008  lwc1        $f0, 0x8($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x534e48) {
            ctx->pc = 0x534E5Cu;
            goto label_534e5c;
        }
    }
    ctx->pc = 0x534E50u;
    // 0x534e50: 0xae300004  sw          $s0, 0x4($s1)
    ctx->pc = 0x534e50u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 16));
    // 0x534e54: 0xae320000  sw          $s2, 0x0($s1)
    ctx->pc = 0x534e54u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 18));
    // 0x534e58: 0xc7a00008  lwc1        $f0, 0x8($sp)
    ctx->pc = 0x534e58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_534e5c:
    // 0x534e5c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x534e5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x534e60: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x534e60u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x534e64: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x534e64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x534e68: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x534e68u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x534e6c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x534e6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x534e70: 0x3e00008  jr          $ra
    ctx->pc = 0x534E70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x534E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x534E70u;
        // 0x534e74: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x534E70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x534E78u;
}
