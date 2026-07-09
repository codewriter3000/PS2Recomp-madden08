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

// Function: FUN_00423e58
// Address: 0x423e58 - 0x423f80
void FUN_00423e58_0x423e58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00423e58_0x423e58");
#endif

    switch (ctx->pc) {
        case 0x423e88u: goto label_423e88;
        case 0x423e98u: goto label_423e98;
        case 0x423ea0u: goto label_423ea0;
        case 0x423f04u: goto label_423f04;
        case 0x423f14u: goto label_423f14;
        case 0x423f20u: goto label_423f20;
        case 0x423f30u: goto label_423f30;
        case 0x423f5cu: goto label_423f5c;
        default: break;
    }

    ctx->pc = 0x423e58u;

    // 0x423e58: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x423e58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x423e5c: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x423e5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x423e60: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x423e60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x423e64: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x423e64u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x423e68: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x423e68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x423e6c: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x423e6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x423e70: 0x2413ffff  addiu       $s3, $zero, -0x1
    ctx->pc = 0x423e70u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x423e74: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x423e74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x423e78: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x423e78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x423e7c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x423e7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x423e80: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x423E80u;
    SET_GPR_U32(ctx, 31, 0x423E88u);
    ctx->pc = 0x423E84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x423E80u;
    // 0x423e84: 0x2414ffff  addiu       $s4, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x423E80u, 0x423E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x423E88u;
label_423e88:
    // 0x423e88: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x423e88u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x423e8c: 0x325500ff  andi        $s5, $s2, 0xFF
    ctx->pc = 0x423e8cu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x423e90: 0x324400ff  andi        $a0, $s2, 0xFF
    ctx->pc = 0x423e90u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x423e94: 0x0  nop
    ctx->pc = 0x423e94u;
    // NOP
label_423e98:
    // 0x423e98: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x423E98u;
    SET_GPR_U32(ctx, 31, 0x423EA0u);
    ctx->pc = 0x423E9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x423E98u;
    // 0x423e9c: 0x3225ffff  andi        $a1, $s1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x423E98u, 0x423EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x423EA0u;
label_423ea0:
    // 0x423ea0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x423ea0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x423ea4: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x423ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x423ea8: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x423ea8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x423eac: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x423EACu;
    {
        const bool branch_taken_0x423eac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x423eac) {
            ctx->pc = 0x423EB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x423EACu;
            // 0x423eb0: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x423ED8u;
            goto label_423ed8;
        }
    }
    ctx->pc = 0x423EB4u;
    // 0x423eb4: 0x92020b30  lbu         $v0, 0xB30($s0)
    ctx->pc = 0x423eb4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
    // 0x423eb8: 0x2442ffef  addiu       $v0, $v0, -0x11
    ctx->pc = 0x423eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967279));
    // 0x423ebc: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x423ebcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x423ec0: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x423EC0u;
    {
        const bool branch_taken_0x423ec0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x423ec0) {
            ctx->pc = 0x423EC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x423EC0u;
            // 0x423ec4: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x423ED8u;
            goto label_423ed8;
        }
    }
    ctx->pc = 0x423EC8u;
    // 0x423ec8: 0x16740007  bne         $s3, $s4, . + 4 + (0x7 << 2)
    ctx->pc = 0x423EC8u;
    {
        const bool branch_taken_0x423ec8 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 20));
        ctx->pc = 0x423ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x423EC8u;
        // 0x423ecc: 0x2a22000b  slti        $v0, $s1, 0xB (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)11) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x423ec8) {
            ctx->pc = 0x423EE8u;
            goto label_423ee8;
        }
    }
    ctx->pc = 0x423ED0u;
    // 0x423ed0: 0x220982d  daddu       $s3, $s1, $zero
    ctx->pc = 0x423ed0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x423ed4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x423ed4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_423ed8:
    // 0x423ed8: 0x2a22000b  slti        $v0, $s1, 0xB
    ctx->pc = 0x423ed8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x423edc: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x423EDCu;
    {
        const bool branch_taken_0x423edc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x423EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x423EDCu;
        // 0x423ee0: 0x324400ff  andi        $a0, $s2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x423edc) {
            ctx->pc = 0x423E98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_423e98;
        }
    }
    ctx->pc = 0x423EE4u;
    // 0x423ee4: 0x2a22000b  slti        $v0, $s1, 0xB
    ctx->pc = 0x423ee4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)11) ? 1 : 0);
label_423ee8:
    // 0x423ee8: 0x1440001d  bnez        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x423EE8u;
    {
        const bool branch_taken_0x423ee8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x423EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x423EE8u;
        // 0x423eec: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x423ee8) {
            ctx->pc = 0x423F60u;
            goto label_423f60;
        }
    }
    ctx->pc = 0x423EF0u;
    // 0x423ef0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x423ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x423ef4: 0x1262001a  beq         $s3, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x423EF4u;
    {
        const bool branch_taken_0x423ef4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x423EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x423EF4u;
        // 0x423ef8: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x423ef4) {
            ctx->pc = 0x423F60u;
            goto label_423f60;
        }
    }
    ctx->pc = 0x423EFCu;
    // 0x423efc: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x423EFCu;
    SET_GPR_U32(ctx, 31, 0x423F04u);
    ctx->pc = 0x423F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x423EFCu;
    // 0x423f00: 0x3265ffff  andi        $a1, $s3, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x423EFCu, 0x423F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x423F04u;
label_423f04:
    // 0x423f04: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x423f04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x423f08: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x423f08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x423f0c: 0xc12e0a6  jal         func_4B8298
    ctx->pc = 0x423F0Cu;
    SET_GPR_U32(ctx, 31, 0x423F14u);
    ctx->pc = 0x423F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x423F0Cu;
    // 0x423f10: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8298u, 0x423F0Cu, 0x423F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x423F14u;
label_423f14:
    // 0x423f14: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x423f14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x423f18: 0xc15003c  jal         func_5400F0
    ctx->pc = 0x423F18u;
    SET_GPR_U32(ctx, 31, 0x423F20u);
    ctx->pc = 0x423F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x423F18u;
    // 0x423f1c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5400F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5400F0u, 0x423F18u, 0x423F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x423F20u;
label_423f20:
    // 0x423f20: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x423f20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x423f24: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x423f24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x423f28: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x423F28u;
    SET_GPR_U32(ctx, 31, 0x423F30u);
    ctx->pc = 0x423F2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x423F28u;
    // 0x423f2c: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x423F28u, 0x423F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x423F30u;
label_423f30:
    // 0x423f30: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x423f30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x423f34: 0x24030026  addiu       $v1, $zero, 0x26
    ctx->pc = 0x423f34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x423f38: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x423f38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x423f3c: 0xa3a40002  sb          $a0, 0x2($sp)
    ctx->pc = 0x423f3cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 4));
    // 0x423f40: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x423f40u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x423f44: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x423f44u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x423f48: 0xa3a20001  sb          $v0, 0x1($sp)
    ctx->pc = 0x423f48u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x423f4c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x423f4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x423f50: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x423f50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x423f54: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x423F54u;
    SET_GPR_U32(ctx, 31, 0x423F5Cu);
    ctx->pc = 0x423F58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x423F54u;
    // 0x423f58: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x423F54u, 0x423F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x423F5Cu;
label_423f5c:
    // 0x423f5c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x423f5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_423f60:
    // 0x423f60: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x423f60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x423f64: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x423f64u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x423f68: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x423f68u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x423f6c: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x423f6cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x423f70: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x423f70u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x423f74: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x423f74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x423f78: 0x3e00008  jr          $ra
    ctx->pc = 0x423F78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x423F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x423F78u;
        // 0x423f7c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x423F78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x423F80u;
}
