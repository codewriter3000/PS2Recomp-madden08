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

// Function: FUN_00211c10
// Address: 0x211c10 - 0x211d28
void FUN_00211c10_0x211c10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00211c10_0x211c10");
#endif

    switch (ctx->pc) {
        case 0x211c44u: goto label_211c44;
        case 0x211c58u: goto label_211c58;
        case 0x211c84u: goto label_211c84;
        case 0x211ca8u: goto label_211ca8;
        default: break;
    }

    ctx->pc = 0x211c10u;

    // 0x211c10: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x211c10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x211c14: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x211c14u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x211c18: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x211c18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x211c1c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x211c1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x211c20: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x211c20u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211c24: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x211c24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x211c28: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x211c28u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211c2c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x211c2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x211c30: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x211c30u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211c34: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x211c34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x211c38: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x211c38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x211c3c: 0xc194700  jal         func_651C00
    ctx->pc = 0x211C3Cu;
    SET_GPR_U32(ctx, 31, 0x211C44u);
    ctx->pc = 0x211C40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x211C3Cu;
    // 0x211c40: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x211C3Cu, 0x211C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x211C44u;
label_211c44:
    // 0x211c44: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x211c44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211c48: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x211c48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211c4c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x211c4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211c50: 0xc18e7b2  jal         func_639EC8
    ctx->pc = 0x211C50u;
    SET_GPR_U32(ctx, 31, 0x211C58u);
    ctx->pc = 0x211C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x211C50u;
    // 0x211c54: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x639EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x639EC8u, 0x211C50u, 0x211C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x211C58u;
label_211c58:
    // 0x211c58: 0x3c085941  lui         $t0, 0x5941
    ctx->pc = 0x211c58u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)22849 << 16));
    // 0x211c5c: 0x3c095448  lui         $t1, 0x5448
    ctx->pc = 0x211c5cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)21576 << 16));
    // 0x211c60: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x211c60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x211c64: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x211c64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211c68: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x211c68u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x211c6c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x211c6cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211c70: 0x35084c50  ori         $t0, $t0, 0x4C50
    ctx->pc = 0x211c70u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)19536);
    // 0x211c74: 0x35294344  ori         $t1, $t1, 0x4344
    ctx->pc = 0x211c74u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)17220);
    // 0x211c78: 0x240a03ff  addiu       $t2, $zero, 0x3FF
    ctx->pc = 0x211c78u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x211c7c: 0xc19159e  jal         func_645678
    ctx->pc = 0x211C7Cu;
    SET_GPR_U32(ctx, 31, 0x211C84u);
    ctx->pc = 0x211C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x211C7Cu;
    // 0x211c80: 0x3a0582d  daddu       $t3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x645678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x645678u, 0x211C7Cu, 0x211C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x211C84u;
label_211c84:
    // 0x211c84: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x211c84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211c88: 0x14c0001e  bnez        $a2, . + 4 + (0x1E << 2)
    ctx->pc = 0x211C88u;
    {
        const bool branch_taken_0x211c88 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x211C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211C88u;
        // 0x211c8c: 0x24020064  addiu       $v0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211c88) {
            ctx->pc = 0x211D04u;
            goto label_211d04;
        }
    }
    ctx->pc = 0x211C90u;
    // 0x211c90: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x211c90u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x211c94: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x211c94u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x211c98: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x211c98u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211c9c: 0x24a58c60  addiu       $a1, $a1, -0x73A0
    ctx->pc = 0x211c9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937696));
    // 0x211ca0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x211CA0u;
    SET_GPR_U32(ctx, 31, 0x211CA8u);
    ctx->pc = 0x211CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x211CA0u;
    // 0x211ca4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x211CA0u, 0x211CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x211CA8u;
label_211ca8:
    // 0x211ca8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x211ca8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211cac: 0x14c00015  bnez        $a2, . + 4 + (0x15 << 2)
    ctx->pc = 0x211CACu;
    {
        const bool branch_taken_0x211cac = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x211CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211CACu;
        // 0x211cb0: 0x24020064  addiu       $v0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211cac) {
            ctx->pc = 0x211D04u;
            goto label_211d04;
        }
    }
    ctx->pc = 0x211CB4u;
    // 0x211cb4: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x211cb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x211cb8: 0x10600011  beqz        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x211CB8u;
    {
        const bool branch_taken_0x211cb8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x211CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211CB8u;
        // 0x211cbc: 0x24020066  addiu       $v0, $zero, 0x66 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 102));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211cb8) {
            ctx->pc = 0x211D00u;
            goto label_211d00;
        }
    }
    ctx->pc = 0x211CC0u;
    // 0x211cc0: 0x24050064  addiu       $a1, $zero, 0x64
    ctx->pc = 0x211cc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x211cc4: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x211cc4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x211cc8: 0x24040064  addiu       $a0, $zero, 0x64
    ctx->pc = 0x211cc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x211ccc: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x211cccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x211cd0: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x211CD0u;
    {
        const bool branch_taken_0x211cd0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x211cd0) {
            ctx->pc = 0x211CD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x211CD0u;
            // 0x211cd4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x211CD8u;
            goto label_211cd8;
        }
    }
    ctx->pc = 0x211CD8u;
label_211cd8:
    // 0x211cd8: 0x651818  mult        $v1, $v1, $a1
    ctx->pc = 0x211cd8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x211cdc: 0x45001b  divu        $zero, $v0, $a1
    ctx->pc = 0x211cdcu;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x211ce0: 0x1012  mflo        $v0
    ctx->pc = 0x211ce0u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x211ce4: 0x62001b  divu        $zero, $v1, $v0
    ctx->pc = 0x211ce4u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x211ce8: 0x1812  mflo        $v1
    ctx->pc = 0x211ce8u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x211cec: 0x2c640065  sltiu       $a0, $v1, 0x65
    ctx->pc = 0x211cecu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)101) ? 1 : 0);
    // 0x211cf0: 0x14800005  bnez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x211CF0u;
    {
        const bool branch_taken_0x211cf0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x211CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211CF0u;
        // 0x211cf4: 0xae430000  sw          $v1, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211cf0) {
            ctx->pc = 0x211D08u;
            goto label_211d08;
        }
    }
    ctx->pc = 0x211CF8u;
    // 0x211cf8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x211CF8u;
    {
        const bool branch_taken_0x211cf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211CF8u;
        // 0x211cfc: 0xae450000  sw          $a1, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211cf8) {
            ctx->pc = 0x211D08u;
            goto label_211d08;
        }
    }
    ctx->pc = 0x211D00u;
label_211d00:
    // 0x211d00: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x211d00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_211d04:
    // 0x211d04: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x211d04u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_211d08:
    // 0x211d08: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x211d08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x211d0c: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x211d0cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211d10: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x211d10u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x211d14: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x211d14u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x211d18: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x211d18u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x211d1c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x211d1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x211d20: 0x3e00008  jr          $ra
    ctx->pc = 0x211D20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x211D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211D20u;
        // 0x211d24: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x211D20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x211D28u;
}
