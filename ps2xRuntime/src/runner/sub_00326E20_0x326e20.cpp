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

// Function: sub_00326E20
// Address: 0x326e20 - 0x326fc0
void sub_00326E20_0x326e20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00326E20_0x326e20");
#endif

    switch (ctx->pc) {
        case 0x326e20u: goto label_326e20;
        case 0x326e24u: goto label_326e24;
        case 0x326e28u: goto label_326e28;
        case 0x326e2cu: goto label_326e2c;
        case 0x326e30u: goto label_326e30;
        case 0x326e34u: goto label_326e34;
        case 0x326e38u: goto label_326e38;
        case 0x326e3cu: goto label_326e3c;
        case 0x326e40u: goto label_326e40;
        case 0x326e44u: goto label_326e44;
        case 0x326e48u: goto label_326e48;
        case 0x326e4cu: goto label_326e4c;
        case 0x326e50u: goto label_326e50;
        case 0x326e54u: goto label_326e54;
        case 0x326e58u: goto label_326e58;
        case 0x326e5cu: goto label_326e5c;
        case 0x326e60u: goto label_326e60;
        case 0x326e64u: goto label_326e64;
        case 0x326e68u: goto label_326e68;
        case 0x326e6cu: goto label_326e6c;
        case 0x326e70u: goto label_326e70;
        case 0x326e74u: goto label_326e74;
        case 0x326e78u: goto label_326e78;
        case 0x326e7cu: goto label_326e7c;
        case 0x326e80u: goto label_326e80;
        case 0x326e84u: goto label_326e84;
        case 0x326e88u: goto label_326e88;
        case 0x326e8cu: goto label_326e8c;
        case 0x326e90u: goto label_326e90;
        case 0x326e94u: goto label_326e94;
        case 0x326e98u: goto label_326e98;
        case 0x326e9cu: goto label_326e9c;
        case 0x326ea0u: goto label_326ea0;
        case 0x326ea4u: goto label_326ea4;
        case 0x326ea8u: goto label_326ea8;
        case 0x326eacu: goto label_326eac;
        case 0x326eb0u: goto label_326eb0;
        case 0x326eb4u: goto label_326eb4;
        case 0x326eb8u: goto label_326eb8;
        case 0x326ebcu: goto label_326ebc;
        case 0x326ec0u: goto label_326ec0;
        case 0x326ec4u: goto label_326ec4;
        case 0x326ec8u: goto label_326ec8;
        case 0x326eccu: goto label_326ecc;
        case 0x326ed0u: goto label_326ed0;
        case 0x326ed4u: goto label_326ed4;
        case 0x326ed8u: goto label_326ed8;
        case 0x326edcu: goto label_326edc;
        case 0x326ee0u: goto label_326ee0;
        case 0x326ee4u: goto label_326ee4;
        case 0x326ee8u: goto label_326ee8;
        case 0x326eecu: goto label_326eec;
        case 0x326ef0u: goto label_326ef0;
        case 0x326ef4u: goto label_326ef4;
        case 0x326ef8u: goto label_326ef8;
        case 0x326efcu: goto label_326efc;
        case 0x326f00u: goto label_326f00;
        case 0x326f04u: goto label_326f04;
        case 0x326f08u: goto label_326f08;
        case 0x326f0cu: goto label_326f0c;
        case 0x326f10u: goto label_326f10;
        case 0x326f14u: goto label_326f14;
        case 0x326f18u: goto label_326f18;
        case 0x326f1cu: goto label_326f1c;
        case 0x326f20u: goto label_326f20;
        case 0x326f24u: goto label_326f24;
        case 0x326f28u: goto label_326f28;
        case 0x326f2cu: goto label_326f2c;
        case 0x326f30u: goto label_326f30;
        case 0x326f34u: goto label_326f34;
        case 0x326f38u: goto label_326f38;
        case 0x326f3cu: goto label_326f3c;
        case 0x326f40u: goto label_326f40;
        case 0x326f44u: goto label_326f44;
        case 0x326f48u: goto label_326f48;
        case 0x326f4cu: goto label_326f4c;
        case 0x326f50u: goto label_326f50;
        case 0x326f54u: goto label_326f54;
        case 0x326f58u: goto label_326f58;
        case 0x326f5cu: goto label_326f5c;
        case 0x326f60u: goto label_326f60;
        case 0x326f64u: goto label_326f64;
        case 0x326f68u: goto label_326f68;
        case 0x326f6cu: goto label_326f6c;
        case 0x326f70u: goto label_326f70;
        case 0x326f74u: goto label_326f74;
        case 0x326f78u: goto label_326f78;
        case 0x326f7cu: goto label_326f7c;
        case 0x326f80u: goto label_326f80;
        case 0x326f84u: goto label_326f84;
        case 0x326f88u: goto label_326f88;
        case 0x326f8cu: goto label_326f8c;
        case 0x326f90u: goto label_326f90;
        case 0x326f94u: goto label_326f94;
        case 0x326f98u: goto label_326f98;
        case 0x326f9cu: goto label_326f9c;
        case 0x326fa0u: goto label_326fa0;
        case 0x326fa4u: goto label_326fa4;
        case 0x326fa8u: goto label_326fa8;
        case 0x326facu: goto label_326fac;
        case 0x326fb0u: goto label_326fb0;
        case 0x326fb4u: goto label_326fb4;
        case 0x326fb8u: goto label_326fb8;
        case 0x326fbcu: goto label_326fbc;
        default: break;
    }

    ctx->pc = 0x326e20u;

label_326e20:
    // 0x326e20: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x326e20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_326e24:
    // 0x326e24: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x326e24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_326e28:
    // 0x326e28: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x326e28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_326e2c:
    // 0x326e2c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x326e2cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_326e30:
    // 0x326e30: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x326e30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_326e34:
    // 0x326e34: 0x26530004  addiu       $s3, $s2, 0x4
    ctx->pc = 0x326e34u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
label_326e38:
    // 0x326e38: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x326e38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_326e3c:
    // 0x326e3c: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x326e3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_326e40:
    // 0x326e40: 0x26420010  addiu       $v0, $s2, 0x10
    ctx->pc = 0x326e40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
label_326e44:
    // 0x326e44: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x326e44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_326e48:
    // 0x326e48: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x326e48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_326e4c:
    // 0x326e4c: 0x8e710008  lw          $s1, 0x8($s3)
    ctx->pc = 0x326e4cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_326e50:
    // 0x326e50: 0x1222001f  beq         $s1, $v0, . + 4 + (0x1F << 2)
label_326e54:
    if (ctx->pc == 0x326E54u) {
        ctx->pc = 0x326E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326E50u;
        // 0x326e54: 0xa0a82d  daddu       $s5, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x326E58u;
        goto label_326e58;
    }
    ctx->pc = 0x326E50u;
    {
        const bool branch_taken_0x326e50 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x326E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326E50u;
        // 0x326e54: 0xa0a82d  daddu       $s5, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x326e50) {
            ctx->pc = 0x326ED0u;
            goto label_326ed0;
        }
    }
    ctx->pc = 0x326E58u;
label_326e58:
    // 0x326e58: 0x56200007  bnel        $s1, $zero, . + 4 + (0x7 << 2)
label_326e5c:
    if (ctx->pc == 0x326E5Cu) {
        ctx->pc = 0x326E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326E58u;
        // 0x326e5c: 0x8e22fff0  lw          $v0, -0x10($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294967280)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x326E60u;
        goto label_326e60;
    }
    ctx->pc = 0x326E58u;
    {
        const bool branch_taken_0x326e58 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x326e58) {
            ctx->pc = 0x326E5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x326E58u;
            // 0x326e5c: 0x8e22fff0  lw          $v0, -0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294967280)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x326E78u;
            goto label_326e78;
        }
    }
    ctx->pc = 0x326E60u;
label_326e60:
    // 0x326e60: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x326e60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_326e64:
    // 0x326e64: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x326e64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_326e68:
    // 0x326e68: 0x40f809  jalr        $v0
label_326e6c:
    if (ctx->pc == 0x326E6Cu) {
        ctx->pc = 0x326E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326E68u;
        // 0x326e6c: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x326E70u;
        goto label_326e70;
    }
    ctx->pc = 0x326E68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x326E70u);
        ctx->pc = 0x326E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326E68u;
        // 0x326e6c: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x326E68u, 0x326E70u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x326E70u;
label_326e70:
    // 0x326e70: 0x10000017  b           . + 4 + (0x17 << 2)
label_326e74:
    if (ctx->pc == 0x326E74u) {
        ctx->pc = 0x326E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326E70u;
        // 0x326e74: 0xac400000  sw          $zero, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x326E78u;
        goto label_326e78;
    }
    ctx->pc = 0x326E70u;
    {
        const bool branch_taken_0x326e70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x326E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326E70u;
        // 0x326e74: 0xac400000  sw          $zero, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x326e70) {
            ctx->pc = 0x326ED0u;
            goto label_326ed0;
        }
    }
    ctx->pc = 0x326E78u;
label_326e78:
    // 0x326e78: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x326e78u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_326e7c:
    // 0x326e7c: 0x2228021  addu        $s0, $s1, $v0
    ctx->pc = 0x326e7cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_326e80:
    // 0x326e80: 0x1230000e  beq         $s1, $s0, . + 4 + (0xE << 2)
label_326e84:
    if (ctx->pc == 0x326E84u) {
        ctx->pc = 0x326E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326E80u;
        // 0x326e84: 0x2634fff0  addiu       $s4, $s1, -0x10 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967280));
        ctx->in_delay_slot = false;
        ctx->pc = 0x326E88u;
        goto label_326e88;
    }
    ctx->pc = 0x326E80u;
    {
        const bool branch_taken_0x326e80 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 16));
        ctx->pc = 0x326E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326E80u;
        // 0x326e84: 0x2634fff0  addiu       $s4, $s1, -0x10 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967280));
        ctx->in_delay_slot = false;
        if (branch_taken_0x326e80) {
            ctx->pc = 0x326EBCu;
            goto label_326ebc;
        }
    }
    ctx->pc = 0x326E88u;
label_326e88:
    // 0x326e88: 0x2610fffc  addiu       $s0, $s0, -0x4
    ctx->pc = 0x326e88u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
label_326e8c:
    // 0x326e8c: 0x0  nop
    ctx->pc = 0x326e8cu;
    // NOP
label_326e90:
    // 0x326e90: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x326e90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_326e94:
    // 0x326e94: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
label_326e98:
    if (ctx->pc == 0x326E98u) {
        ctx->pc = 0x326E9Cu;
        goto label_326e9c;
    }
    ctx->pc = 0x326E94u;
    {
        const bool branch_taken_0x326e94 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x326e94) {
            ctx->pc = 0x326EB4u;
            goto label_326eb4;
        }
    }
    ctx->pc = 0x326E9Cu;
label_326e9c:
    // 0x326e9c: 0xc0c26ee  jal         func_309BB8
label_326ea0:
    if (ctx->pc == 0x326EA0u) {
        ctx->pc = 0x326EA4u;
        goto label_326ea4;
    }
    ctx->pc = 0x326E9Cu;
    SET_GPR_U32(ctx, 31, 0x326EA4u);
    ctx->pc = 0x309BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BB8u, 0x326E9Cu, 0x326EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x326EA4u;
label_326ea4:
    // 0x326ea4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_326ea8:
    if (ctx->pc == 0x326EA8u) {
        ctx->pc = 0x326EACu;
        goto label_326eac;
    }
    ctx->pc = 0x326EA4u;
    {
        const bool branch_taken_0x326ea4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x326ea4) {
            ctx->pc = 0x326EB4u;
            goto label_326eb4;
        }
    }
    ctx->pc = 0x326EACu;
label_326eac:
    // 0x326eac: 0xc0c26f2  jal         func_309BC8
label_326eb0:
    if (ctx->pc == 0x326EB0u) {
        ctx->pc = 0x326EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326EACu;
        // 0x326eb0: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x326EB4u;
        goto label_326eb4;
    }
    ctx->pc = 0x326EACu;
    SET_GPR_U32(ctx, 31, 0x326EB4u);
    ctx->pc = 0x326EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x326EACu;
    // 0x326eb0: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BC8u, 0x326EACu, 0x326EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x326EB4u;
label_326eb4:
    // 0x326eb4: 0x5630fff6  bnel        $s1, $s0, . + 4 + (-0xA << 2)
label_326eb8:
    if (ctx->pc == 0x326EB8u) {
        ctx->pc = 0x326EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326EB4u;
        // 0x326eb8: 0x2610fffc  addiu       $s0, $s0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
        ctx->in_delay_slot = false;
        ctx->pc = 0x326EBCu;
        goto label_326ebc;
    }
    ctx->pc = 0x326EB4u;
    {
        const bool branch_taken_0x326eb4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 16));
        if (branch_taken_0x326eb4) {
            ctx->pc = 0x326EB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x326EB4u;
            // 0x326eb8: 0x2610fffc  addiu       $s0, $s0, -0x4 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
            ctx->in_delay_slot = false;
            ctx->pc = 0x326E90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_326e90;
        }
    }
    ctx->pc = 0x326EBCu;
label_326ebc:
    // 0x326ebc: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x326ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_326ec0:
    // 0x326ec0: 0x24423058  addiu       $v0, $v0, 0x3058
    ctx->pc = 0x326ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12376));
label_326ec4:
    // 0x326ec4: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x326ec4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_326ec8:
    // 0x326ec8: 0x60f809  jalr        $v1
label_326ecc:
    if (ctx->pc == 0x326ECCu) {
        ctx->pc = 0x326ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326EC8u;
        // 0x326ecc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x326ED0u;
        goto label_326ed0;
    }
    ctx->pc = 0x326EC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x326ED0u);
        ctx->pc = 0x326ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326EC8u;
        // 0x326ecc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x326EC8u, 0x326ED0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x326ED0u;
label_326ed0:
    // 0x326ed0: 0x2671000c  addiu       $s1, $s3, 0xC
    ctx->pc = 0x326ed0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 12));
label_326ed4:
    // 0x326ed4: 0x12200012  beqz        $s1, . + 4 + (0x12 << 2)
label_326ed8:
    if (ctx->pc == 0x326ED8u) {
        ctx->pc = 0x326ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326ED4u;
        // 0x326ed8: 0x32b40001  andi        $s4, $s5, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 20, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x326EDCu;
        goto label_326edc;
    }
    ctx->pc = 0x326ED4u;
    {
        const bool branch_taken_0x326ed4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x326ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326ED4u;
        // 0x326ed8: 0x32b40001  andi        $s4, $s5, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 20, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x326ed4) {
            ctx->pc = 0x326F20u;
            goto label_326f20;
        }
    }
    ctx->pc = 0x326EDCu;
label_326edc:
    // 0x326edc: 0x26700014  addiu       $s0, $s3, 0x14
    ctx->pc = 0x326edcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 20));
label_326ee0:
    // 0x326ee0: 0x52300010  beql        $s1, $s0, . + 4 + (0x10 << 2)
label_326ee4:
    if (ctx->pc == 0x326EE4u) {
        ctx->pc = 0x326EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326EE0u;
        // 0x326ee4: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x326EE8u;
        goto label_326ee8;
    }
    ctx->pc = 0x326EE0u;
    {
        const bool branch_taken_0x326ee0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 16));
        if (branch_taken_0x326ee0) {
            ctx->pc = 0x326EE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x326EE0u;
            // 0x326ee4: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x326F24u;
            goto label_326f24;
        }
    }
    ctx->pc = 0x326EE8u;
label_326ee8:
    // 0x326ee8: 0x2610fffc  addiu       $s0, $s0, -0x4
    ctx->pc = 0x326ee8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
label_326eec:
    // 0x326eec: 0x0  nop
    ctx->pc = 0x326eecu;
    // NOP
label_326ef0:
    // 0x326ef0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x326ef0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_326ef4:
    // 0x326ef4: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
label_326ef8:
    if (ctx->pc == 0x326EF8u) {
        ctx->pc = 0x326EFCu;
        goto label_326efc;
    }
    ctx->pc = 0x326EF4u;
    {
        const bool branch_taken_0x326ef4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x326ef4) {
            ctx->pc = 0x326F14u;
            goto label_326f14;
        }
    }
    ctx->pc = 0x326EFCu;
label_326efc:
    // 0x326efc: 0xc0c26ee  jal         func_309BB8
label_326f00:
    if (ctx->pc == 0x326F00u) {
        ctx->pc = 0x326F04u;
        goto label_326f04;
    }
    ctx->pc = 0x326EFCu;
    SET_GPR_U32(ctx, 31, 0x326F04u);
    ctx->pc = 0x309BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BB8u, 0x326EFCu, 0x326F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x326F04u;
label_326f04:
    // 0x326f04: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_326f08:
    if (ctx->pc == 0x326F08u) {
        ctx->pc = 0x326F0Cu;
        goto label_326f0c;
    }
    ctx->pc = 0x326F04u;
    {
        const bool branch_taken_0x326f04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x326f04) {
            ctx->pc = 0x326F14u;
            goto label_326f14;
        }
    }
    ctx->pc = 0x326F0Cu;
label_326f0c:
    // 0x326f0c: 0xc0c26f2  jal         func_309BC8
label_326f10:
    if (ctx->pc == 0x326F10u) {
        ctx->pc = 0x326F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326F0Cu;
        // 0x326f10: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x326F14u;
        goto label_326f14;
    }
    ctx->pc = 0x326F0Cu;
    SET_GPR_U32(ctx, 31, 0x326F14u);
    ctx->pc = 0x326F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x326F0Cu;
    // 0x326f10: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BC8u, 0x326F0Cu, 0x326F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x326F14u;
label_326f14:
    // 0x326f14: 0x5630fff6  bnel        $s1, $s0, . + 4 + (-0xA << 2)
label_326f18:
    if (ctx->pc == 0x326F18u) {
        ctx->pc = 0x326F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326F14u;
        // 0x326f18: 0x2610fffc  addiu       $s0, $s0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
        ctx->in_delay_slot = false;
        ctx->pc = 0x326F1Cu;
        goto label_326f1c;
    }
    ctx->pc = 0x326F14u;
    {
        const bool branch_taken_0x326f14 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 16));
        if (branch_taken_0x326f14) {
            ctx->pc = 0x326F18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x326F14u;
            // 0x326f18: 0x2610fffc  addiu       $s0, $s0, -0x4 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
            ctx->in_delay_slot = false;
            ctx->pc = 0x326EF0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_326ef0;
        }
    }
    ctx->pc = 0x326F1Cu;
label_326f1c:
    // 0x326f1c: 0x0  nop
    ctx->pc = 0x326f1cu;
    // NOP
label_326f20:
    // 0x326f20: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x326f20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_326f24:
    // 0x326f24: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
label_326f28:
    if (ctx->pc == 0x326F28u) {
        ctx->pc = 0x326F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326F24u;
        // 0x326f28: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x326F2Cu;
        goto label_326f2c;
    }
    ctx->pc = 0x326F24u;
    {
        const bool branch_taken_0x326f24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x326F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326F24u;
        // 0x326f28: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x326f24) {
            ctx->pc = 0x326F80u;
            goto label_326f80;
        }
    }
    ctx->pc = 0x326F2Cu;
label_326f2c:
    // 0x326f2c: 0x24533058  addiu       $s3, $v0, 0x3058
    ctx->pc = 0x326f2cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 12376));
label_326f30:
    // 0x326f30: 0x8e500000  lw          $s0, 0x0($s2)
    ctx->pc = 0x326f30u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_326f34:
    // 0x326f34: 0x0  nop
    ctx->pc = 0x326f34u;
    // NOP
label_326f38:
    // 0x326f38: 0x5200000f  beql        $s0, $zero, . + 4 + (0xF << 2)
label_326f3c:
    if (ctx->pc == 0x326F3Cu) {
        ctx->pc = 0x326F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326F38u;
        // 0x326f3c: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x326F40u;
        goto label_326f40;
    }
    ctx->pc = 0x326F38u;
    {
        const bool branch_taken_0x326f38 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x326f38) {
            ctx->pc = 0x326F3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x326F38u;
            // 0x326f3c: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x326F78u;
            goto label_326f78;
        }
    }
    ctx->pc = 0x326F40u;
label_326f40:
    // 0x326f40: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x326f40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_326f44:
    // 0x326f44: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
label_326f48:
    if (ctx->pc == 0x326F48u) {
        ctx->pc = 0x326F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326F44u;
        // 0x326f48: 0x8e110004  lw          $s1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x326F4Cu;
        goto label_326f4c;
    }
    ctx->pc = 0x326F44u;
    {
        const bool branch_taken_0x326f44 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x326F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326F44u;
        // 0x326f48: 0x8e110004  lw          $s1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x326f44) {
            ctx->pc = 0x326F64u;
            goto label_326f64;
        }
    }
    ctx->pc = 0x326F4Cu;
label_326f4c:
    // 0x326f4c: 0xc0c2716  jal         func_309C58
label_326f50:
    if (ctx->pc == 0x326F50u) {
        ctx->pc = 0x326F54u;
        goto label_326f54;
    }
    ctx->pc = 0x326F4Cu;
    SET_GPR_U32(ctx, 31, 0x326F54u);
    ctx->pc = 0x309C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309C58u, 0x326F4Cu, 0x326F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x326F54u;
label_326f54:
    // 0x326f54: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
label_326f58:
    if (ctx->pc == 0x326F58u) {
        ctx->pc = 0x326F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326F54u;
        // 0x326f58: 0x8e620004  lw          $v0, 0x4($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x326F5Cu;
        goto label_326f5c;
    }
    ctx->pc = 0x326F54u;
    {
        const bool branch_taken_0x326f54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x326f54) {
            ctx->pc = 0x326F58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x326F54u;
            // 0x326f58: 0x8e620004  lw          $v0, 0x4($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x326F68u;
            goto label_326f68;
        }
    }
    ctx->pc = 0x326F5Cu;
label_326f5c:
    // 0x326f5c: 0xc0c271a  jal         func_309C68
label_326f60:
    if (ctx->pc == 0x326F60u) {
        ctx->pc = 0x326F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326F5Cu;
        // 0x326f60: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x326F64u;
        goto label_326f64;
    }
    ctx->pc = 0x326F5Cu;
    SET_GPR_U32(ctx, 31, 0x326F64u);
    ctx->pc = 0x326F60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x326F5Cu;
    // 0x326f60: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309C68u, 0x326F5Cu, 0x326F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x326F64u;
label_326f64:
    // 0x326f64: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x326f64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_326f68:
    // 0x326f68: 0x40f809  jalr        $v0
label_326f6c:
    if (ctx->pc == 0x326F6Cu) {
        ctx->pc = 0x326F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326F68u;
        // 0x326f6c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x326F70u;
        goto label_326f70;
    }
    ctx->pc = 0x326F68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x326F70u);
        ctx->pc = 0x326F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326F68u;
        // 0x326f6c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x326F68u, 0x326F70u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x326F70u;
label_326f70:
    // 0x326f70: 0xae510000  sw          $s1, 0x0($s2)
    ctx->pc = 0x326f70u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 17));
label_326f74:
    // 0x326f74: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x326f74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_326f78:
    // 0x326f78: 0x5440ffef  bnel        $v0, $zero, . + 4 + (-0x11 << 2)
label_326f7c:
    if (ctx->pc == 0x326F7Cu) {
        ctx->pc = 0x326F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326F78u;
        // 0x326f7c: 0x8e500000  lw          $s0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x326F80u;
        goto label_326f80;
    }
    ctx->pc = 0x326F78u;
    {
        const bool branch_taken_0x326f78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x326f78) {
            ctx->pc = 0x326F7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x326F78u;
            // 0x326f7c: 0x8e500000  lw          $s0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x326F38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_326f38;
        }
    }
    ctx->pc = 0x326F80u;
label_326f80:
    // 0x326f80: 0x12800005  beqz        $s4, . + 4 + (0x5 << 2)
label_326f84:
    if (ctx->pc == 0x326F84u) {
        ctx->pc = 0x326F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326F80u;
        // 0x326f84: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x326F88u;
        goto label_326f88;
    }
    ctx->pc = 0x326F80u;
    {
        const bool branch_taken_0x326f80 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x326F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326F80u;
        // 0x326f84: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x326f80) {
            ctx->pc = 0x326F98u;
            goto label_326f98;
        }
    }
    ctx->pc = 0x326F88u;
label_326f88:
    // 0x326f88: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x326f88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_326f8c:
    // 0x326f8c: 0x8c433060  lw          $v1, 0x3060($v0)
    ctx->pc = 0x326f8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12384)));
label_326f90:
    // 0x326f90: 0x60f809  jalr        $v1
label_326f94:
    if (ctx->pc == 0x326F94u) {
        ctx->pc = 0x326F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326F90u;
        // 0x326f94: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x326F98u;
        goto label_326f98;
    }
    ctx->pc = 0x326F90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x326F98u);
        ctx->pc = 0x326F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326F90u;
        // 0x326f94: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x326F90u, 0x326F98u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x326F98u;
label_326f98:
    // 0x326f98: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x326f98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_326f9c:
    // 0x326f9c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x326f9cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_326fa0:
    // 0x326fa0: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x326fa0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_326fa4:
    // 0x326fa4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x326fa4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_326fa8:
    // 0x326fa8: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x326fa8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_326fac:
    // 0x326fac: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x326facu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_326fb0:
    // 0x326fb0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x326fb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_326fb4:
    // 0x326fb4: 0x3e00008  jr          $ra
label_326fb8:
    if (ctx->pc == 0x326FB8u) {
        ctx->pc = 0x326FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326FB4u;
        // 0x326fb8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x326FBCu;
        goto label_326fbc;
    }
    ctx->pc = 0x326FB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x326FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326FB4u;
        // 0x326fb8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x326FB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x326FBCu;
label_326fbc:
    // 0x326fbc: 0x0  nop
    ctx->pc = 0x326fbcu;
    // NOP
}
