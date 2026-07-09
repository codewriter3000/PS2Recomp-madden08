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

// Function: FUN_00214e80
// Address: 0x214e80 - 0x214fb0
void FUN_00214e80_0x214e80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00214e80_0x214e80");
#endif

    switch (ctx->pc) {
        case 0x214eacu: goto label_214eac;
        case 0x214eccu: goto label_214ecc;
        case 0x214ef0u: goto label_214ef0;
        case 0x214f20u: goto label_214f20;
        case 0x214f34u: goto label_214f34;
        case 0x214f58u: goto label_214f58;
        default: break;
    }

    ctx->pc = 0x214e80u;

    // 0x214e80: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x214e80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x214e84: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x214e84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x214e88: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x214e88u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x214e8c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x214e8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x214e90: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x214e90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x214e94: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x214e94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x214e98: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x214e98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x214e9c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x214e9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x214ea0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x214ea0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x214ea4: 0xc19471a  jal         func_651C68
    ctx->pc = 0x214EA4u;
    SET_GPR_U32(ctx, 31, 0x214EACu);
    ctx->pc = 0x214EA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x214EA4u;
    // 0x214ea8: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x214EA4u, 0x214EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214EACu;
label_214eac:
    // 0x214eac: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x214eacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x214eb0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x214eb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x214eb4: 0x24a59c30  addiu       $a1, $a1, -0x63D0
    ctx->pc = 0x214eb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941744));
    // 0x214eb8: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x214eb8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x214ebc: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x214ebcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x214ec0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x214ec0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x214ec4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x214EC4u;
    SET_GPR_U32(ctx, 31, 0x214ECCu);
    ctx->pc = 0x214EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x214EC4u;
    // 0x214ec8: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x214EC4u, 0x214ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214ECCu;
label_214ecc:
    // 0x214ecc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x214eccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x214ed0: 0x14800028  bnez        $a0, . + 4 + (0x28 << 2)
    ctx->pc = 0x214ED0u;
    {
        const bool branch_taken_0x214ed0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x214ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214ED0u;
        // 0x214ed4: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214ed0) {
            ctx->pc = 0x214F74u;
            goto label_214f74;
        }
    }
    ctx->pc = 0x214ED8u;
    // 0x214ed8: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x214ed8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x214edc: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x214edcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x214ee0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x214ee0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x214ee4: 0x24a59c78  addiu       $a1, $a1, -0x6388
    ctx->pc = 0x214ee4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941816));
    // 0x214ee8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x214EE8u;
    SET_GPR_U32(ctx, 31, 0x214EF0u);
    ctx->pc = 0x214EECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x214EE8u;
    // 0x214eec: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x214EE8u, 0x214EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214EF0u;
label_214ef0:
    // 0x214ef0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x214ef0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x214ef4: 0x1480001f  bnez        $a0, . + 4 + (0x1F << 2)
    ctx->pc = 0x214EF4u;
    {
        const bool branch_taken_0x214ef4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x214EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214EF4u;
        // 0x214ef8: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214ef4) {
            ctx->pc = 0x214F74u;
            goto label_214f74;
        }
    }
    ctx->pc = 0x214EFCu;
    // 0x214efc: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x214efcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x214f00: 0x24500001  addiu       $s0, $v0, 0x1
    ctx->pc = 0x214f00u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x214f04: 0x2e030003  sltiu       $v1, $s0, 0x3
    ctx->pc = 0x214f04u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x214f08: 0x10600018  beqz        $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x214F08u;
    {
        const bool branch_taken_0x214f08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x214f08) {
            ctx->pc = 0x214F6Cu;
            goto label_214f6c;
        }
    }
    ctx->pc = 0x214F10u;
    // 0x214f10: 0x3c130014  lui         $s3, 0x14
    ctx->pc = 0x214f10u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)20 << 16));
    // 0x214f14: 0x3c120014  lui         $s2, 0x14
    ctx->pc = 0x214f14u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)20 << 16));
    // 0x214f18: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x214f18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x214f1c: 0x0  nop
    ctx->pc = 0x214f1cu;
    // NOP
label_214f20:
    // 0x214f20: 0x26659cb0  addiu       $a1, $s3, -0x6350
    ctx->pc = 0x214f20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294941872));
    // 0x214f24: 0x27a60004  addiu       $a2, $sp, 0x4
    ctx->pc = 0x214f24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x214f28: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x214f28u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x214f2c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x214F2Cu;
    SET_GPR_U32(ctx, 31, 0x214F34u);
    ctx->pc = 0x214F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x214F2Cu;
    // 0x214f30: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x214F2Cu, 0x214F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214F34u;
label_214f34:
    // 0x214f34: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x214f34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x214f38: 0x54800009  bnel        $a0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x214F38u;
    {
        const bool branch_taken_0x214f38 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x214f38) {
            ctx->pc = 0x214F3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x214F38u;
            // 0x214f3c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x214F60u;
            goto label_214f60;
        }
    }
    ctx->pc = 0x214F40u;
    // 0x214f40: 0x8fa80004  lw          $t0, 0x4($sp)
    ctx->pc = 0x214f40u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x214f44: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x214f44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x214f48: 0x26459cf8  addiu       $a1, $s2, -0x6308
    ctx->pc = 0x214f48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294941944));
    // 0x214f4c: 0x2606ffff  addiu       $a2, $s0, -0x1
    ctx->pc = 0x214f4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x214f50: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x214F50u;
    SET_GPR_U32(ctx, 31, 0x214F58u);
    ctx->pc = 0x214F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x214F50u;
    // 0x214f54: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x214F50u, 0x214F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214F58u;
label_214f58:
    // 0x214f58: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x214f58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x214f5c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x214f5cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_214f60:
    // 0x214f60: 0x2e020003  sltiu       $v0, $s0, 0x3
    ctx->pc = 0x214f60u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x214f64: 0x5440ffee  bnel        $v0, $zero, . + 4 + (-0x12 << 2)
    ctx->pc = 0x214F64u;
    {
        const bool branch_taken_0x214f64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x214f64) {
            ctx->pc = 0x214F68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x214F64u;
            // 0x214f68: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x214F20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_214f20;
        }
    }
    ctx->pc = 0x214F6Cu;
label_214f6c:
    // 0x214f6c: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x214F6Cu;
    {
        const bool branch_taken_0x214f6c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x214F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214F6Cu;
        // 0x214f70: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214f6c) {
            ctx->pc = 0x214F8Cu;
            goto label_214f8c;
        }
    }
    ctx->pc = 0x214F74u;
label_214f74:
    // 0x214f74: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x214F74u;
    {
        const bool branch_taken_0x214f74 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x214F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214F74u;
        // 0x214f78: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214f74) {
            ctx->pc = 0x214F8Cu;
            goto label_214f8c;
        }
    }
    ctx->pc = 0x214F7Cu;
    // 0x214f7c: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x214F7Cu;
    {
        const bool branch_taken_0x214f7c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x214F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214F7Cu;
        // 0x214f80: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214f7c) {
            ctx->pc = 0x214F8Cu;
            goto label_214f8c;
        }
    }
    ctx->pc = 0x214F84u;
    // 0x214f84: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x214F84u;
    {
        const bool branch_taken_0x214f84 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x214F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214F84u;
        // 0x214f88: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214f84) {
            ctx->pc = 0x214F94u;
            goto label_214f94;
        }
    }
    ctx->pc = 0x214F8Cu;
label_214f8c:
    // 0x214f8c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x214f8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x214f90: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x214f90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_214f94:
    // 0x214f94: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x214f94u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x214f98: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x214f98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x214f9c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x214f9cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x214fa0: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x214fa0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x214fa4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x214fa4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x214fa8: 0x3e00008  jr          $ra
    ctx->pc = 0x214FA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x214FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214FA8u;
        // 0x214fac: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x214FA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x214FB0u;
}
