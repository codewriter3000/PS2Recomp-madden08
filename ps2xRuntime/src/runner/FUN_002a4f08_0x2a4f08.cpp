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

// Function: FUN_002a4f08
// Address: 0x2a4f08 - 0x2a5078
void FUN_002a4f08_0x2a4f08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002a4f08_0x2a4f08");
#endif

    switch (ctx->pc) {
        case 0x2a4f58u: goto label_2a4f58;
        case 0x2a4f68u: goto label_2a4f68;
        case 0x2a4f80u: goto label_2a4f80;
        case 0x2a4f88u: goto label_2a4f88;
        case 0x2a4f98u: goto label_2a4f98;
        case 0x2a4fa4u: goto label_2a4fa4;
        case 0x2a4fd4u: goto label_2a4fd4;
        case 0x2a5000u: goto label_2a5000;
        case 0x2a5014u: goto label_2a5014;
        case 0x2a502cu: goto label_2a502c;
        case 0x2a503cu: goto label_2a503c;
        case 0x2a504cu: goto label_2a504c;
        default: break;
    }

    ctx->pc = 0x2a4f08u;

    // 0x2a4f08: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x2a4f08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x2a4f0c: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x2a4f0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x2a4f10: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x2a4f10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x2a4f14: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2a4f14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4f18: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x2a4f18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x2a4f1c: 0x27b10020  addiu       $s1, $sp, 0x20
    ctx->pc = 0x2a4f1cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2a4f20: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x2a4f20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x2a4f24: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x2a4f24u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4f28: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x2a4f28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
    // 0x2a4f2c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x2a4f2cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4f30: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x2a4f30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x2a4f34: 0x30f600ff  andi        $s6, $a3, 0xFF
    ctx->pc = 0x2a4f34u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x2a4f38: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x2a4f38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x2a4f3c: 0x311700ff  andi        $s7, $t0, 0xFF
    ctx->pc = 0x2a4f3cu;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x2a4f40: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x2a4f40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x2a4f44: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2a4f44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4f48: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x2a4f48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x2a4f4c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2a4f4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4f50: 0xc1b8174  jal         func_6E05D0
    ctx->pc = 0x2A4F50u;
    SET_GPR_U32(ctx, 31, 0x2A4F58u);
    ctx->pc = 0x2A4F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A4F50u;
    // 0x2a4f54: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E05D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E05D0u, 0x2A4F50u, 0x2A4F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4F58u;
label_2a4f58:
    // 0x2a4f58: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2a4f58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4f5c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2a4f5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4f60: 0xc1b8192  jal         func_6E0648
    ctx->pc = 0x2A4F60u;
    SET_GPR_U32(ctx, 31, 0x2A4F68u);
    ctx->pc = 0x2A4F64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A4F60u;
    // 0x2a4f64: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E0648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E0648u, 0x2A4F60u, 0x2A4F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4F68u;
label_2a4f68:
    // 0x2a4f68: 0x27b20040  addiu       $s2, $sp, 0x40
    ctx->pc = 0x2a4f68u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x2a4f6c: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x2a4f6cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x2a4f70: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2a4f70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4f74: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2a4f74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4f78: 0xc1b81b0  jal         func_6E06C0
    ctx->pc = 0x2A4F78u;
    SET_GPR_U32(ctx, 31, 0x2A4F80u);
    ctx->pc = 0x2A4F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A4F78u;
    // 0x2a4f7c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E06C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E06C0u, 0x2A4F78u, 0x2A4F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4F80u;
label_2a4f80:
    // 0x2a4f80: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x2A4F80u;
    SET_GPR_U32(ctx, 31, 0x2A4F88u);
    ctx->pc = 0x2A4F84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A4F80u;
    // 0x2a4f84: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x2A4F80u, 0x2A4F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4F88u;
label_2a4f88:
    // 0x2a4f88: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2a4f88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2a4f8c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2a4f8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4f90: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x2A4F90u;
    SET_GPR_U32(ctx, 31, 0x2A4F98u);
    ctx->pc = 0x2A4F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A4F90u;
    // 0x2a4f94: 0x305400ff  andi        $s4, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x2A4F90u, 0x2A4F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4F98u;
label_2a4f98:
    // 0x2a4f98: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x2a4f98u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2a4f9c: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x2A4F9Cu;
    SET_GPR_U32(ctx, 31, 0x2A4FA4u);
    ctx->pc = 0x2A4FA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A4F9Cu;
    // 0x2a4fa0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x2A4F9Cu, 0x2A4FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4FA4u;
label_2a4fa4:
    // 0x2a4fa4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2a4fa4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2a4fa8: 0x213102a  slt         $v0, $s0, $s3
    ctx->pc = 0x2a4fa8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x2a4fac: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2A4FACu;
    {
        const bool branch_taken_0x2a4fac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A4FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A4FACu;
        // 0x2a4fb0: 0x73102a  slt         $v0, $v1, $s3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a4fac) {
            ctx->pc = 0x2A4FC4u;
            goto label_2a4fc4;
        }
    }
    ctx->pc = 0x2A4FB4u;
    // 0x2a4fb4: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x2A4FB4u;
    {
        const bool branch_taken_0x2a4fb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a4fb4) {
            ctx->pc = 0x2A4FB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A4FB4u;
            // 0x2a4fb8: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A4FC8u;
            goto label_2a4fc8;
        }
    }
    ctx->pc = 0x2A4FBCu;
    // 0x2a4fbc: 0x12c00007  beqz        $s6, . + 4 + (0x7 << 2)
    ctx->pc = 0x2A4FBCu;
    {
        const bool branch_taken_0x2a4fbc = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A4FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A4FBCu;
        // 0x2a4fc0: 0x2141021  addu        $v0, $s0, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a4fbc) {
            ctx->pc = 0x2A4FDCu;
            goto label_2a4fdc;
        }
    }
    ctx->pc = 0x2A4FC4u;
label_2a4fc4:
    // 0x2a4fc4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2a4fc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_2a4fc8:
    // 0x2a4fc8: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2a4fc8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4fcc: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A4FCCu;
    SET_GPR_U32(ctx, 31, 0x2A4FD4u);
    ctx->pc = 0x2A4FD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A4FCCu;
    // 0x2a4fd0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A4FCCu, 0x2A4FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4FD4u;
label_2a4fd4:
    // 0x2a4fd4: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x2A4FD4u;
    {
        const bool branch_taken_0x2a4fd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A4FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A4FD4u;
        // 0x2a4fd8: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a4fd4) {
            ctx->pc = 0x2A5050u;
            goto label_2a5050;
        }
    }
    ctx->pc = 0x2A4FDCu;
label_2a4fdc:
    // 0x2a4fdc: 0x53102a  slt         $v0, $v0, $s3
    ctx->pc = 0x2a4fdcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x2a4fe0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2A4FE0u;
    {
        const bool branch_taken_0x2a4fe0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A4FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A4FE0u;
        // 0x2a4fe4: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a4fe0) {
            ctx->pc = 0x2A4FF4u;
            goto label_2a4ff4;
        }
    }
    ctx->pc = 0x2A4FE8u;
    // 0x2a4fe8: 0x16e00007  bnez        $s7, . + 4 + (0x7 << 2)
    ctx->pc = 0x2A4FE8u;
    {
        const bool branch_taken_0x2a4fe8 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A4FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A4FE8u;
        // 0x2a4fec: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a4fe8) {
            ctx->pc = 0x2A5008u;
            goto label_2a5008;
        }
    }
    ctx->pc = 0x2A4FF0u;
    // 0x2a4ff0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2a4ff0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_2a4ff4:
    // 0x2a4ff4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2a4ff4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4ff8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A4FF8u;
    SET_GPR_U32(ctx, 31, 0x2A5000u);
    ctx->pc = 0x2A4FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A4FF8u;
    // 0x2a4ffc: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A4FF8u, 0x2A5000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A5000u;
label_2a5000:
    // 0x2a5000: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x2A5000u;
    {
        const bool branch_taken_0x2a5000 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A5004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5000u;
        // 0x2a5004: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5000) {
            ctx->pc = 0x2A5050u;
            goto label_2a5050;
        }
    }
    ctx->pc = 0x2A5008u;
label_2a5008:
    // 0x2a5008: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2a5008u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a500c: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x2A500Cu;
    SET_GPR_U32(ctx, 31, 0x2A5014u);
    ctx->pc = 0x2A5010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A500Cu;
    // 0x2a5010: 0x24a5d528  addiu       $a1, $a1, -0x2AD8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956328));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x2A500Cu, 0x2A5014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A5014u;
label_2a5014:
    // 0x2a5014: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2A5014u;
    {
        const bool branch_taken_0x2a5014 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A5018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5014u;
        // 0x2a5018: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5014) {
            ctx->pc = 0x2A502Cu;
            goto label_2a502c;
        }
    }
    ctx->pc = 0x2A501Cu;
    // 0x2a501c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2a501cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a5020: 0x24a5d500  addiu       $a1, $a1, -0x2B00
    ctx->pc = 0x2a5020u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956288));
    // 0x2a5024: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x2A5024u;
    SET_GPR_U32(ctx, 31, 0x2A502Cu);
    ctx->pc = 0x2A5028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A5024u;
    // 0x2a5028: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x2A5024u, 0x2A502Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A502Cu;
label_2a502c:
    // 0x2a502c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2a502cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a5030: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2a5030u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a5034: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x2A5034u;
    SET_GPR_U32(ctx, 31, 0x2A503Cu);
    ctx->pc = 0x2A5038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A5034u;
    // 0x2a5038: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x2A5034u, 0x2A503Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A503Cu;
label_2a503c:
    // 0x2a503c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2a503cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a5040: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2a5040u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a5044: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A5044u;
    SET_GPR_U32(ctx, 31, 0x2A504Cu);
    ctx->pc = 0x2A5048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A5044u;
    // 0x2a5048: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A5044u, 0x2A504Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A504Cu;
label_2a504c:
    // 0x2a504c: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x2a504cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_2a5050:
    // 0x2a5050: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x2a5050u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x2a5054: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x2a5054u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x2a5058: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x2a5058u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x2a505c: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x2a505cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2a5060: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x2a5060u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2a5064: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x2a5064u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2a5068: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x2a5068u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2a506c: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x2a506cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2a5070: 0x3e00008  jr          $ra
    ctx->pc = 0x2A5070u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A5074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5070u;
        // 0x2a5074: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A5070u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A5078u;
}
