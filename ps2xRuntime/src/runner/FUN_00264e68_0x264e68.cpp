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

// Function: FUN_00264e68
// Address: 0x264e68 - 0x264fb0
void FUN_00264e68_0x264e68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00264e68_0x264e68");
#endif

    switch (ctx->pc) {
        case 0x264eb8u: goto label_264eb8;
        case 0x264eccu: goto label_264ecc;
        case 0x264f00u: goto label_264f00;
        case 0x264f14u: goto label_264f14;
        case 0x264f24u: goto label_264f24;
        case 0x264f34u: goto label_264f34;
        case 0x264f4cu: goto label_264f4c;
        case 0x264f68u: goto label_264f68;
        case 0x264f80u: goto label_264f80;
        case 0x264f90u: goto label_264f90;
        default: break;
    }

    ctx->pc = 0x264e68u;

    // 0x264e68: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x264e68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x264e6c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x264e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x264e70: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x264e70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x264e74: 0x24420ee8  addiu       $v0, $v0, 0xEE8
    ctx->pc = 0x264e74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3816));
    // 0x264e78: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x264e78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x264e7c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x264e7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x264e80: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x264e80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x264e84: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x264e84u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x264e88: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x264e88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x264e8c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x264e8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x264e90: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x264e90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x264e94: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x264e94u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x264e98: 0x8c730000  lw          $s3, 0x0($v1)
    ctx->pc = 0x264e98u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x264e9c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x264e9cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x264ea0: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x264ea0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x264ea4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x264ea4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x264ea8: 0x24c6c4f0  addiu       $a2, $a2, -0x3B10
    ctx->pc = 0x264ea8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294952176));
    // 0x264eac: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x264eacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x264eb0: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x264EB0u;
    SET_GPR_U32(ctx, 31, 0x264EB8u);
    ctx->pc = 0x264EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264EB0u;
    // 0x264eb4: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x264EB0u, 0x264EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264EB8u;
label_264eb8:
    // 0x264eb8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x264eb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x264ebc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x264ebcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x264ec0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x264ec0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x264ec4: 0xc1a1046  jal         func_684118
    ctx->pc = 0x264EC4u;
    SET_GPR_U32(ctx, 31, 0x264ECCu);
    ctx->pc = 0x264EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264EC4u;
    // 0x264ec8: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x684118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x684118u, 0x264EC4u, 0x264ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264ECCu;
label_264ecc:
    // 0x264ecc: 0x24020047  addiu       $v0, $zero, 0x47
    ctx->pc = 0x264eccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x264ed0: 0x1202001a  beq         $s0, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x264ED0u;
    {
        const bool branch_taken_0x264ed0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x264ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264ED0u;
        // 0x264ed4: 0x2a020048  slti        $v0, $s0, 0x48 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)72) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x264ed0) {
            ctx->pc = 0x264F3Cu;
            goto label_264f3c;
        }
    }
    ctx->pc = 0x264ED8u;
    // 0x264ed8: 0x1040002e  beqz        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x264ED8u;
    {
        const bool branch_taken_0x264ed8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x264EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264ED8u;
        // 0x264edc: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x264ed8) {
            ctx->pc = 0x264F94u;
            goto label_264f94;
        }
    }
    ctx->pc = 0x264EE0u;
    // 0x264ee0: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x264EE0u;
    {
        const bool branch_taken_0x264ee0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x264EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264EE0u;
        // 0x264ee4: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x264ee0) {
            ctx->pc = 0x264EF8u;
            goto label_264ef8;
        }
    }
    ctx->pc = 0x264EE8u;
    // 0x264ee8: 0x1202000c  beq         $s0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x264EE8u;
    {
        const bool branch_taken_0x264ee8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x264EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264EE8u;
        // 0x264eec: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x264ee8) {
            ctx->pc = 0x264F1Cu;
            goto label_264f1c;
        }
    }
    ctx->pc = 0x264EF0u;
    // 0x264ef0: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x264EF0u;
    {
        const bool branch_taken_0x264ef0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x264EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264EF0u;
        // 0x264ef4: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x264ef0) {
            ctx->pc = 0x264F98u;
            goto label_264f98;
        }
    }
    ctx->pc = 0x264EF8u;
label_264ef8:
    // 0x264ef8: 0xc099208  jal         func_264820
    ctx->pc = 0x264EF8u;
    SET_GPR_U32(ctx, 31, 0x264F00u);
    ctx->pc = 0x264EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264EF8u;
    // 0x264efc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x264820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x264820u, 0x264EF8u, 0x264F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264F00u;
label_264f00:
    // 0x264f00: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x264f00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x264f04: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x264f04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x264f08: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x264f08u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x264f0c: 0xc1a1046  jal         func_684118
    ctx->pc = 0x264F0Cu;
    SET_GPR_U32(ctx, 31, 0x264F14u);
    ctx->pc = 0x264F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264F0Cu;
    // 0x264f10: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x684118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x684118u, 0x264F0Cu, 0x264F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264F14u;
label_264f14:
    // 0x264f14: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x264F14u;
    {
        const bool branch_taken_0x264f14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x264F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264F14u;
        // 0x264f18: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x264f14) {
            ctx->pc = 0x264F94u;
            goto label_264f94;
        }
    }
    ctx->pc = 0x264F1Cu;
label_264f1c:
    // 0x264f1c: 0xc0997c2  jal         func_265F08
    ctx->pc = 0x264F1Cu;
    SET_GPR_U32(ctx, 31, 0x264F24u);
    ctx->pc = 0x264F20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264F1Cu;
    // 0x264f20: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265F08u, 0x264F1Cu, 0x264F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264F24u;
label_264f24:
    // 0x264f24: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x264f24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x264f28: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x264f28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x264f2c: 0xc1a0f28  jal         func_683CA0
    ctx->pc = 0x264F2Cu;
    SET_GPR_U32(ctx, 31, 0x264F34u);
    ctx->pc = 0x264F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264F2Cu;
    // 0x264f30: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683CA0u, 0x264F2Cu, 0x264F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264F34u;
label_264f34:
    // 0x264f34: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x264F34u;
    {
        const bool branch_taken_0x264f34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x264F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264F34u;
        // 0x264f38: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x264f34) {
            ctx->pc = 0x264F94u;
            goto label_264f94;
        }
    }
    ctx->pc = 0x264F3Cu;
label_264f3c:
    // 0x264f3c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x264f3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x264f40: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x264f40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x264f44: 0xc1b3bea  jal         func_6CEFA8
    ctx->pc = 0x264F44u;
    SET_GPR_U32(ctx, 31, 0x264F4Cu);
    ctx->pc = 0x264F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264F44u;
    // 0x264f48: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CEFA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CEFA8u, 0x264F44u, 0x264F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264F4Cu;
label_264f4c:
    // 0x264f4c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x264f4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x264f50: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x264f50u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x264f54: 0x24a5a408  addiu       $a1, $a1, -0x5BF8
    ctx->pc = 0x264f54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943752));
    // 0x264f58: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x264f58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x264f5c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x264f5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x264f60: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x264F60u;
    SET_GPR_U32(ctx, 31, 0x264F68u);
    ctx->pc = 0x264F64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264F60u;
    // 0x264f64: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x264F60u, 0x264F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264F68u;
label_264f68:
    // 0x264f68: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x264f68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x264f6c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x264f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x264f70: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x264F70u;
    {
        const bool branch_taken_0x264f70 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x264F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264F70u;
        // 0x264f74: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x264f70) {
            ctx->pc = 0x264F94u;
            goto label_264f94;
        }
    }
    ctx->pc = 0x264F78u;
    // 0x264f78: 0xc08e60a  jal         func_239828
    ctx->pc = 0x264F78u;
    SET_GPR_U32(ctx, 31, 0x264F80u);
    ctx->pc = 0x239828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239828u, 0x264F78u, 0x264F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264F80u;
label_264f80:
    // 0x264f80: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x264F80u;
    {
        const bool branch_taken_0x264f80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x264F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264F80u;
        // 0x264f84: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x264f80) {
            ctx->pc = 0x264F94u;
            goto label_264f94;
        }
    }
    ctx->pc = 0x264F88u;
    // 0x264f88: 0xc1b0d3e  jal         func_6C34F8
    ctx->pc = 0x264F88u;
    SET_GPR_U32(ctx, 31, 0x264F90u);
    ctx->pc = 0x264F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264F88u;
    // 0x264f8c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C34F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C34F8u, 0x264F88u, 0x264F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264F90u;
label_264f90:
    // 0x264f90: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x264f90u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_264f94:
    // 0x264f94: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x264f94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_264f98:
    // 0x264f98: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x264f98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x264f9c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x264f9cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x264fa0: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x264fa0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x264fa4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x264fa4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x264fa8: 0x3e00008  jr          $ra
    ctx->pc = 0x264FA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x264FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264FA8u;
        // 0x264fac: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x264FA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x264FB0u;
}
