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

// Function: FUN_00761bc0
// Address: 0x761bc0 - 0x761d00
void FUN_00761bc0_0x761bc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00761bc0_0x761bc0");
#endif

    switch (ctx->pc) {
        case 0x761c48u: goto label_761c48;
        case 0x761c68u: goto label_761c68;
        case 0x761ca4u: goto label_761ca4;
        default: break;
    }

    ctx->pc = 0x761bc0u;

    // 0x761bc0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x761bc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x761bc4: 0x3c037fff  lui         $v1, 0x7FFF
    ctx->pc = 0x761bc4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32767 << 16));
    // 0x761bc8: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x761bc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x761bcc: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x761bccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x761bd0: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x761bd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x761bd4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x761bd4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x761bd8: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x761bd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x761bdc: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x761bdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x761be0: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x761be0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x761be4: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x761be4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x761be8: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x761be8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x761bec: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x761becu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x761bf0: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x761bf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x761bf4: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x761bf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x761bf8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x761bf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x761bfc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x761bfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x761c00: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x761c00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x761c04: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x761C04u;
    {
        const bool branch_taken_0x761c04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x761C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x761C04u;
        // 0x761c08: 0x100a82d  daddu       $s5, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x761c04) {
            ctx->pc = 0x761C18u;
            goto label_761c18;
        }
    }
    ctx->pc = 0x761C0Cu;
    // 0x761c0c: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x761c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x761c10: 0x3442fffe  ori         $v0, $v0, 0xFFFE
    ctx->pc = 0x761c10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65534);
    // 0x761c14: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x761c14u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_761c18:
    // 0x761c18: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x761c18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x761c1c: 0x54430005  bnel        $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x761C1Cu;
    {
        const bool branch_taken_0x761c1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x761c1c) {
            ctx->pc = 0x761C20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x761C1Cu;
            // 0x761c20: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x761C34u;
            goto label_761c34;
        }
    }
    ctx->pc = 0x761C24u;
    // 0x761c24: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x761c24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x761c28: 0x3442fffe  ori         $v0, $v0, 0xFFFE
    ctx->pc = 0x761c28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65534);
    // 0x761c2c: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x761c2cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x761c30: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x761c30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_761c34:
    // 0x761c34: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x761c34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x761c38: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x761c38u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x761c3c: 0x14400025  bnez        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x761C3Cu;
    {
        const bool branch_taken_0x761c3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x761C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x761C3Cu;
        // 0x761c40: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x761c3c) {
            ctx->pc = 0x761CD4u;
            goto label_761cd4;
        }
    }
    ctx->pc = 0x761C44u;
    // 0x761c44: 0x8e300008  lw          $s0, 0x8($s1)
    ctx->pc = 0x761c44u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_761c48:
    // 0x761c48: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x761c48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x761c4c: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x761c4cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x761c50: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x761C50u;
    {
        const bool branch_taken_0x761c50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x761C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x761C50u;
        // 0x761c54: 0x24740001  addiu       $s4, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x761c50) {
            ctx->pc = 0x761CBCu;
            goto label_761cbc;
        }
    }
    ctx->pc = 0x761C58u;
    // 0x761c58: 0x39900  sll         $s3, $v1, 4
    ctx->pc = 0x761c58u;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x761c5c: 0x1790c0  sll         $s2, $s7, 3
    ctx->pc = 0x761c5cu;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 23), 3));
    // 0x761c60: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x761c60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x761c64: 0x8c422d7c  lw          $v0, 0x2D7C($v0)
    ctx->pc = 0x761c64u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912D7Cu));
label_761c68:
    // 0x761c68: 0x2c420020  sltiu       $v0, $v0, 0x20
    ctx->pc = 0x761c68u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x761c6c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x761C6Cu;
    {
        const bool branch_taken_0x761c6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x761C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x761C6Cu;
        // 0x761c70: 0x101100  sll         $v0, $s0, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x761c6c) {
            ctx->pc = 0x761CA8u;
            goto label_761ca8;
        }
    }
    ctx->pc = 0x761C74u;
    // 0x761c74: 0x44936000  mtc1        $s3, $f12
    ctx->pc = 0x761c74u;
    { uint32_t bits = GPR_U32(ctx, 19); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x761c78: 0x0  nop
    ctx->pc = 0x761c78u;
    // NOP
    // 0x761c7c: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x761c7cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x761c80: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x761c80u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x761c84: 0x0  nop
    ctx->pc = 0x761c84u;
    // NOP
    // 0x761c88: 0x46806b60  cvt.s.w     $f13, $f13
    ctx->pc = 0x761c88u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[13], sizeof(tmp)); ctx->f[13] = FPU_CVT_S_W(tmp); }
    // 0x761c8c: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x761c8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x761c90: 0x44927000  mtc1        $s2, $f14
    ctx->pc = 0x761c90u;
    { uint32_t bits = GPR_U32(ctx, 18); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x761c94: 0x0  nop
    ctx->pc = 0x761c94u;
    // NOP
    // 0x761c98: 0x468073a0  cvt.s.w     $f14, $f14
    ctx->pc = 0x761c98u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[14], sizeof(tmp)); ctx->f[14] = FPU_CVT_S_W(tmp); }
    // 0x761c9c: 0xc1d8680  jal         func_761A00
    ctx->pc = 0x761C9Cu;
    SET_GPR_U32(ctx, 31, 0x761CA4u);
    ctx->pc = 0x761CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x761C9Cu;
    // 0x761ca0: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x761A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x761A00u, 0x761C9Cu, 0x761CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x761CA4u;
label_761ca4:
    // 0x761ca4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x761ca4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_761ca8:
    // 0x761ca8: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x761ca8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x761cac: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x761cacu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x761cb0: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x761cb0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x761cb4: 0x1040ffec  beqz        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x761CB4u;
    {
        const bool branch_taken_0x761cb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x761CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x761CB4u;
        // 0x761cb8: 0x8f82560c  lw          $v0, 0x560C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22028)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x761cb4) {
            ctx->pc = 0x761C68u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_761c68;
        }
    }
    ctx->pc = 0x761CBCu;
label_761cbc:
    // 0x761cbc: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x761cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x761cc0: 0x280182d  daddu       $v1, $s4, $zero
    ctx->pc = 0x761cc0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x761cc4: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x761cc4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x761cc8: 0x5040ffdf  beql        $v0, $zero, . + 4 + (-0x21 << 2)
    ctx->pc = 0x761CC8u;
    {
        const bool branch_taken_0x761cc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x761cc8) {
            ctx->pc = 0x761CCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x761CC8u;
            // 0x761ccc: 0x8e300008  lw          $s0, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x761C48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_761c48;
        }
    }
    ctx->pc = 0x761CD0u;
    // 0x761cd0: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x761cd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_761cd4:
    // 0x761cd4: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x761cd4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x761cd8: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x761cd8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x761cdc: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x761cdcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x761ce0: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x761ce0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x761ce4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x761ce4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x761ce8: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x761ce8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x761cec: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x761cecu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x761cf0: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x761cf0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x761cf4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x761cf4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x761cf8: 0x3e00008  jr          $ra
    ctx->pc = 0x761CF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x761CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x761CF8u;
        // 0x761cfc: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x761CF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x761D00u;
}
