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

// Function: FUN_00626dc0
// Address: 0x626dc0 - 0x626fa8
void FUN_00626dc0_0x626dc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00626dc0_0x626dc0");
#endif

    switch (ctx->pc) {
        case 0x626df4u: goto label_626df4;
        case 0x626e00u: goto label_626e00;
        case 0x626e08u: goto label_626e08;
        case 0x626e10u: goto label_626e10;
        case 0x626e28u: goto label_626e28;
        case 0x626e38u: goto label_626e38;
        case 0x626e88u: goto label_626e88;
        case 0x626ea0u: goto label_626ea0;
        case 0x626eccu: goto label_626ecc;
        case 0x626ee8u: goto label_626ee8;
        case 0x626efcu: goto label_626efc;
        case 0x626f0cu: goto label_626f0c;
        case 0x626f18u: goto label_626f18;
        case 0x626f60u: goto label_626f60;
        case 0x626f68u: goto label_626f68;
        default: break;
    }

    ctx->pc = 0x626dc0u;

    // 0x626dc0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x626dc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x626dc4: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x626dc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x626dc8: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x626dc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x626dcc: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x626dccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x626dd0: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x626dd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x626dd4: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x626dd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x626dd8: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x626dd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x626ddc: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x626ddcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x626de0: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x626de0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x626de4: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x626de4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x626de8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x626de8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x626dec: 0xc16dc0c  jal         func_5B7030
    ctx->pc = 0x626DECu;
    SET_GPR_U32(ctx, 31, 0x626DF4u);
    ctx->pc = 0x626DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x626DECu;
    // 0x626df0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7030u, 0x626DECu, 0x626DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x626DF4u;
label_626df4:
    // 0x626df4: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x626df4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x626df8: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x626DF8u;
    SET_GPR_U32(ctx, 31, 0x626E00u);
    ctx->pc = 0x626DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x626DF8u;
    // 0x626dfc: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x626DF8u, 0x626E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x626E00u;
label_626e00:
    // 0x626e00: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x626E00u;
    SET_GPR_U32(ctx, 31, 0x626E08u);
    ctx->pc = 0x626E04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x626E00u;
    // 0x626e04: 0xafa20008  sw          $v0, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x626E00u, 0x626E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x626E08u;
label_626e08:
    // 0x626e08: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x626e08u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x626e0c: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x626e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_626e10:
    // 0x626e10: 0x3205ffff  andi        $a1, $s0, 0xFFFF
    ctx->pc = 0x626e10u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x626e14: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x626e14u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x626e18: 0x24127fff  addiu       $s2, $zero, 0x7FFF
    ctx->pc = 0x626e18u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x626e1c: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x626e1cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x626e20: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x626E20u;
    SET_GPR_U32(ctx, 31, 0x626E28u);
    ctx->pc = 0x626E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x626E20u;
    // 0x626e24: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x626E20u, 0x626E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x626E28u;
label_626e28:
    // 0x626e28: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x626e28u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x626e2c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x626e2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x626e30: 0x96660b1e  lhu         $a2, 0xB1E($s3)
    ctx->pc = 0x626e30u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 2846)));
    // 0x626e34: 0x26160001  addiu       $s6, $s0, 0x1
    ctx->pc = 0x626e34u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_626e38:
    // 0x626e38: 0x41100  sll         $v0, $a0, 4
    ctx->pc = 0x626e38u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x626e3c: 0x2c830010  sltiu       $v1, $a0, 0x10
    ctx->pc = 0x626e3cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x626e40: 0x2822821  addu        $a1, $s4, $v0
    ctx->pc = 0x626e40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x626e44: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x626E44u;
    {
        const bool branch_taken_0x626e44 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x626E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x626E44u;
        // 0x626e48: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x626e44) {
            ctx->pc = 0x626E70u;
            goto label_626e70;
        }
    }
    ctx->pc = 0x626E4Cu;
    // 0x626e4c: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x626e4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x626e50: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x626e50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x626e54: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x626E54u;
    {
        const bool branch_taken_0x626e54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x626e54) {
            ctx->pc = 0x626E74u;
            goto label_626e74;
        }
    }
    ctx->pc = 0x626E5Cu;
    // 0x626e5c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x626e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x626e60: 0x5446fff5  bnel        $v0, $a2, . + 4 + (-0xB << 2)
    ctx->pc = 0x626E60u;
    {
        const bool branch_taken_0x626e60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        if (branch_taken_0x626e60) {
            ctx->pc = 0x626E64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x626E60u;
            // 0x626e64: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x626E38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_626e38;
        }
    }
    ctx->pc = 0x626E68u;
    // 0x626e68: 0x60902d  daddu       $s2, $v1, $zero
    ctx->pc = 0x626e68u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x626e6c: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x626e6cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_626e70:
    // 0x626e70: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x626e70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
label_626e74:
    // 0x626e74: 0x1242000f  beq         $s2, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x626E74u;
    {
        const bool branch_taken_0x626e74 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x626e74) {
            ctx->pc = 0x626EB4u;
            goto label_626eb4;
        }
    }
    ctx->pc = 0x626E7Cu;
    // 0x626e7c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x626e7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x626e80: 0x26910130  addiu       $s1, $s4, 0x130
    ctx->pc = 0x626e80u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 304));
    // 0x626e84: 0x2301821  addu        $v1, $s1, $s0
    ctx->pc = 0x626e84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
label_626e88:
    // 0x626e88: 0x2e020005  sltiu       $v0, $s0, 0x5
    ctx->pc = 0x626e88u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x626e8c: 0x33c400ff  andi        $a0, $fp, 0xFF
    ctx->pc = 0x626e8cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)255);
    // 0x626e90: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x626E90u;
    {
        const bool branch_taken_0x626e90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x626E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x626E90u;
        // 0x626e94: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x626e90) {
            ctx->pc = 0x626EB4u;
            goto label_626eb4;
        }
    }
    ctx->pc = 0x626E98u;
    // 0x626e98: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x626E98u;
    SET_GPR_U32(ctx, 31, 0x626EA0u);
    ctx->pc = 0x626E9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x626E98u;
    // 0x626e9c: 0x90650000  lbu         $a1, 0x0($v1) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x626E98u, 0x626EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x626EA0u;
label_626ea0:
    // 0x626ea0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x626ea0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x626ea4: 0x94620b1e  lhu         $v0, 0xB1E($v1)
    ctx->pc = 0x626ea4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2846)));
    // 0x626ea8: 0x5452fff7  bnel        $v0, $s2, . + 4 + (-0x9 << 2)
    ctx->pc = 0x626EA8u;
    {
        const bool branch_taken_0x626ea8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x626ea8) {
            ctx->pc = 0x626EACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x626EA8u;
            // 0x626eac: 0x2301821  addu        $v1, $s1, $s0 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x626E88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_626e88;
        }
    }
    ctx->pc = 0x626EB0u;
    // 0x626eb0: 0x60a82d  daddu       $s5, $v1, $zero
    ctx->pc = 0x626eb0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_626eb4:
    // 0x626eb4: 0x52a0002d  beql        $s5, $zero, . + 4 + (0x2D << 2)
    ctx->pc = 0x626EB4u;
    {
        const bool branch_taken_0x626eb4 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x626eb4) {
            ctx->pc = 0x626EB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x626EB4u;
            // 0x626eb8: 0x2c0802d  daddu       $s0, $s6, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x626F6Cu;
            goto label_626f6c;
        }
    }
    ctx->pc = 0x626EBCu;
    // 0x626ebc: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x626ebcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x626ec0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x626ec0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x626ec4: 0xc189a7e  jal         func_6269F8
    ctx->pc = 0x626EC4u;
    SET_GPR_U32(ctx, 31, 0x626ECCu);
    ctx->pc = 0x626EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x626EC4u;
    // 0x626ec8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6269F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6269F8u, 0x626EC4u, 0x626ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x626ECCu;
label_626ecc:
    // 0x626ecc: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x626ECCu;
    {
        const bool branch_taken_0x626ecc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x626ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x626ECCu;
        // 0x626ed0: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x626ecc) {
            ctx->pc = 0x626F68u;
            goto label_626f68;
        }
    }
    ctx->pc = 0x626ED4u;
    // 0x626ed4: 0x50530025  beql        $v0, $s3, . + 4 + (0x25 << 2)
    ctx->pc = 0x626ED4u;
    {
        const bool branch_taken_0x626ed4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        if (branch_taken_0x626ed4) {
            ctx->pc = 0x626ED8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x626ED4u;
            // 0x626ed8: 0x2c0802d  daddu       $s0, $s6, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x626F6Cu;
            goto label_626f6c;
        }
    }
    ctx->pc = 0x626EDCu;
    // 0x626edc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x626edcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x626ee0: 0xc1722dc  jal         func_5C8B70
    ctx->pc = 0x626EE0u;
    SET_GPR_U32(ctx, 31, 0x626EE8u);
    ctx->pc = 0x626EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x626EE0u;
    // 0x626ee4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C8B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C8B70u, 0x626EE0u, 0x626EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x626EE8u;
label_626ee8:
    // 0x626ee8: 0x54400020  bnel        $v0, $zero, . + 4 + (0x20 << 2)
    ctx->pc = 0x626EE8u;
    {
        const bool branch_taken_0x626ee8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x626ee8) {
            ctx->pc = 0x626EECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x626EE8u;
            // 0x626eec: 0x2c0802d  daddu       $s0, $s6, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x626F6Cu;
            goto label_626f6c;
        }
    }
    ctx->pc = 0x626EF0u;
    // 0x626ef0: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x626ef0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x626ef4: 0xc1722dc  jal         func_5C8B70
    ctx->pc = 0x626EF4u;
    SET_GPR_U32(ctx, 31, 0x626EFCu);
    ctx->pc = 0x626EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x626EF4u;
    // 0x626ef8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C8B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C8B70u, 0x626EF4u, 0x626EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x626EFCu;
label_626efc:
    // 0x626efc: 0x5440001b  bnel        $v0, $zero, . + 4 + (0x1B << 2)
    ctx->pc = 0x626EFCu;
    {
        const bool branch_taken_0x626efc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x626efc) {
            ctx->pc = 0x626F00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x626EFCu;
            // 0x626f00: 0x2c0802d  daddu       $s0, $s6, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x626F6Cu;
            goto label_626f6c;
        }
    }
    ctx->pc = 0x626F04u;
    // 0x626f04: 0xc172dea  jal         func_5CB7A8
    ctx->pc = 0x626F04u;
    SET_GPR_U32(ctx, 31, 0x626F0Cu);
    ctx->pc = 0x5CB7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CB7A8u, 0x626F04u, 0x626F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x626F0Cu;
label_626f0c:
    // 0x626f0c: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x626f0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x626f10: 0xc14df20  jal         func_537C80
    ctx->pc = 0x626F10u;
    SET_GPR_U32(ctx, 31, 0x626F18u);
    ctx->pc = 0x626F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x626F10u;
    // 0x626f14: 0x27a40004  addiu       $a0, $sp, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x626F10u, 0x626F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x626F18u;
label_626f18:
    // 0x626f18: 0x14550004  bne         $v0, $s5, . + 4 + (0x4 << 2)
    ctx->pc = 0x626F18u;
    {
        const bool branch_taken_0x626f18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        ctx->pc = 0x626F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x626F18u;
        // 0x626f1c: 0x8fa2000c  lw          $v0, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x626f18) {
            ctx->pc = 0x626F2Cu;
            goto label_626f2c;
        }
    }
    ctx->pc = 0x626F20u;
    // 0x626f20: 0x92820189  lbu         $v0, 0x189($s4)
    ctx->pc = 0x626f20u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 393)));
    // 0x626f24: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x626F24u;
    {
        const bool branch_taken_0x626f24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x626F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x626F24u;
        // 0x626f28: 0x8fa2000c  lw          $v0, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x626f24) {
            ctx->pc = 0x626F68u;
            goto label_626f68;
        }
    }
    ctx->pc = 0x626F2Cu;
label_626f2c:
    // 0x626f2c: 0x171900  sll         $v1, $s7, 4
    ctx->pc = 0x626f2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 23), 4));
    // 0x626f30: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x626f30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x626f34: 0x2831821  addu        $v1, $s4, $v1
    ctx->pc = 0x626f34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x626f38: 0x24460001  addiu       $a2, $v0, 0x1
    ctx->pc = 0x626f38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x626f3c: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x626f3cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x626f40: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x626f40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x626f44: 0xa062000d  sb          $v0, 0xD($v1)
    ctx->pc = 0x626f44u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 13), (uint8_t)GPR_U32(ctx, 2));
    // 0x626f48: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x626f48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x626f4c: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x626f4cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
    // 0x626f50: 0xafa6000c  sw          $a2, 0xC($sp)
    ctx->pc = 0x626f50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 6));
    // 0x626f54: 0xa066000c  sb          $a2, 0xC($v1)
    ctx->pc = 0x626f54u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 12), (uint8_t)GPR_U32(ctx, 6));
    // 0x626f58: 0xc188ff0  jal         func_623FC0
    ctx->pc = 0x626F58u;
    SET_GPR_U32(ctx, 31, 0x626F60u);
    ctx->pc = 0x626F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x626F58u;
    // 0x626f5c: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x623FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x623FC0u, 0x626F58u, 0x626F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x626F60u;
label_626f60:
    // 0x626f60: 0xc1891e2  jal         func_624788
    ctx->pc = 0x626F60u;
    SET_GPR_U32(ctx, 31, 0x626F68u);
    ctx->pc = 0x626F64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x626F60u;
    // 0x626f64: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x624788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x624788u, 0x626F60u, 0x626F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x626F68u;
label_626f68:
    // 0x626f68: 0x2c0802d  daddu       $s0, $s6, $zero
    ctx->pc = 0x626f68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_626f6c:
    // 0x626f6c: 0x2e02000b  sltiu       $v0, $s0, 0xB
    ctx->pc = 0x626f6cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x626f70: 0x5440ffa7  bnel        $v0, $zero, . + 4 + (-0x59 << 2)
    ctx->pc = 0x626F70u;
    {
        const bool branch_taken_0x626f70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x626f70) {
            ctx->pc = 0x626F74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x626F70u;
            // 0x626f74: 0x8fa20008  lw          $v0, 0x8($sp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x626E10u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_626e10;
        }
    }
    ctx->pc = 0x626F78u;
    // 0x626f78: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x626f78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x626f7c: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x626f7cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x626f80: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x626f80u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x626f84: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x626f84u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x626f88: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x626f88u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x626f8c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x626f8cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x626f90: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x626f90u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x626f94: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x626f94u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x626f98: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x626f98u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x626f9c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x626f9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x626fa0: 0x3e00008  jr          $ra
    ctx->pc = 0x626FA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x626FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x626FA0u;
        // 0x626fa4: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x626FA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x626FA8u;
}
