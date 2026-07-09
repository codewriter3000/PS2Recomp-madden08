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

// Function: sub_00394EA8
// Address: 0x394ea8 - 0x394f88
void sub_00394EA8_0x394ea8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00394EA8_0x394ea8");
#endif

    switch (ctx->pc) {
        case 0x394ea8u: goto label_394ea8;
        case 0x394eacu: goto label_394eac;
        case 0x394eb0u: goto label_394eb0;
        case 0x394eb4u: goto label_394eb4;
        case 0x394eb8u: goto label_394eb8;
        case 0x394ebcu: goto label_394ebc;
        case 0x394ec0u: goto label_394ec0;
        case 0x394ec4u: goto label_394ec4;
        case 0x394ec8u: goto label_394ec8;
        case 0x394eccu: goto label_394ecc;
        case 0x394ed0u: goto label_394ed0;
        case 0x394ed4u: goto label_394ed4;
        case 0x394ed8u: goto label_394ed8;
        case 0x394edcu: goto label_394edc;
        case 0x394ee0u: goto label_394ee0;
        case 0x394ee4u: goto label_394ee4;
        case 0x394ee8u: goto label_394ee8;
        case 0x394eecu: goto label_394eec;
        case 0x394ef0u: goto label_394ef0;
        case 0x394ef4u: goto label_394ef4;
        case 0x394ef8u: goto label_394ef8;
        case 0x394efcu: goto label_394efc;
        case 0x394f00u: goto label_394f00;
        case 0x394f04u: goto label_394f04;
        case 0x394f08u: goto label_394f08;
        case 0x394f0cu: goto label_394f0c;
        case 0x394f10u: goto label_394f10;
        case 0x394f14u: goto label_394f14;
        case 0x394f18u: goto label_394f18;
        case 0x394f1cu: goto label_394f1c;
        case 0x394f20u: goto label_394f20;
        case 0x394f24u: goto label_394f24;
        case 0x394f28u: goto label_394f28;
        case 0x394f2cu: goto label_394f2c;
        case 0x394f30u: goto label_394f30;
        case 0x394f34u: goto label_394f34;
        case 0x394f38u: goto label_394f38;
        case 0x394f3cu: goto label_394f3c;
        case 0x394f40u: goto label_394f40;
        case 0x394f44u: goto label_394f44;
        case 0x394f48u: goto label_394f48;
        case 0x394f4cu: goto label_394f4c;
        case 0x394f50u: goto label_394f50;
        case 0x394f54u: goto label_394f54;
        case 0x394f58u: goto label_394f58;
        case 0x394f5cu: goto label_394f5c;
        case 0x394f60u: goto label_394f60;
        case 0x394f64u: goto label_394f64;
        case 0x394f68u: goto label_394f68;
        case 0x394f6cu: goto label_394f6c;
        case 0x394f70u: goto label_394f70;
        case 0x394f74u: goto label_394f74;
        case 0x394f78u: goto label_394f78;
        case 0x394f7cu: goto label_394f7c;
        case 0x394f80u: goto label_394f80;
        case 0x394f84u: goto label_394f84;
        default: break;
    }

    ctx->pc = 0x394ea8u;

label_394ea8:
    // 0x394ea8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x394ea8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_394eac:
    // 0x394eac: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x394eacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_394eb0:
    // 0x394eb0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x394eb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_394eb4:
    // 0x394eb4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x394eb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_394eb8:
    // 0x394eb8: 0x8e050040  lw          $a1, 0x40($s0)
    ctx->pc = 0x394eb8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_394ebc:
    // 0x394ebc: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x394ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_394ec0:
    // 0x394ec0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x394ec0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_394ec4:
    // 0x394ec4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x394ec4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_394ec8:
    // 0x394ec8: 0x60f809  jalr        $v1
label_394ecc:
    if (ctx->pc == 0x394ECCu) {
        ctx->pc = 0x394ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394EC8u;
        // 0x394ecc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394ED0u;
        goto label_394ed0;
    }
    ctx->pc = 0x394EC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x394ED0u);
        ctx->pc = 0x394ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394EC8u;
        // 0x394ecc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x394EC8u, 0x394ED0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x394ED0u;
label_394ed0:
    // 0x394ed0: 0x8e040040  lw          $a0, 0x40($s0)
    ctx->pc = 0x394ed0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_394ed4:
    // 0x394ed4: 0xc115d5a  jal         func_457568
label_394ed8:
    if (ctx->pc == 0x394ED8u) {
        ctx->pc = 0x394ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394ED4u;
        // 0x394ed8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394EDCu;
        goto label_394edc;
    }
    ctx->pc = 0x394ED4u;
    SET_GPR_U32(ctx, 31, 0x394EDCu);
    ctx->pc = 0x394ED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x394ED4u;
    // 0x394ed8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x394ED4u, 0x394EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x394EDCu;
label_394edc:
    // 0x394edc: 0xae000040  sw          $zero, 0x40($s0)
    ctx->pc = 0x394edcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 0));
label_394ee0:
    // 0x394ee0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x394ee0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_394ee4:
    // 0x394ee4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x394ee4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_394ee8:
    // 0x394ee8: 0x3e00008  jr          $ra
label_394eec:
    if (ctx->pc == 0x394EECu) {
        ctx->pc = 0x394EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394EE8u;
        // 0x394eec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394EF0u;
        goto label_394ef0;
    }
    ctx->pc = 0x394EE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x394EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394EE8u;
        // 0x394eec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x394EE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x394EF0u;
label_394ef0:
    // 0x394ef0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x394ef0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_394ef4:
    // 0x394ef4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x394ef4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_394ef8:
    // 0x394ef8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x394ef8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_394efc:
    // 0x394efc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x394efcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_394f00:
    // 0x394f00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x394f00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_394f04:
    // 0x394f04: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x394f04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_394f08:
    // 0x394f08: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x394f08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_394f0c:
    // 0x394f0c: 0xc115d5a  jal         func_457568
label_394f10:
    if (ctx->pc == 0x394F10u) {
        ctx->pc = 0x394F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394F0Cu;
        // 0x394f10: 0x8e040040  lw          $a0, 0x40($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394F14u;
        goto label_394f14;
    }
    ctx->pc = 0x394F0Cu;
    SET_GPR_U32(ctx, 31, 0x394F14u);
    ctx->pc = 0x394F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x394F0Cu;
    // 0x394f10: 0x8e040040  lw          $a0, 0x40($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x394F0Cu, 0x394F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x394F14u;
label_394f14:
    // 0x394f14: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x394f14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_394f18:
    // 0x394f18: 0x12220009  beq         $s1, $v0, . + 4 + (0x9 << 2)
label_394f1c:
    if (ctx->pc == 0x394F1Cu) {
        ctx->pc = 0x394F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394F18u;
        // 0x394f1c: 0xae000040  sw          $zero, 0x40($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394F20u;
        goto label_394f20;
    }
    ctx->pc = 0x394F18u;
    {
        const bool branch_taken_0x394f18 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x394F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394F18u;
        // 0x394f1c: 0xae000040  sw          $zero, 0x40($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x394f18) {
            ctx->pc = 0x394F40u;
            goto label_394f40;
        }
    }
    ctx->pc = 0x394F20u;
label_394f20:
    // 0x394f20: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x394f20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_394f24:
    // 0x394f24: 0x5622000e  bnel        $s1, $v0, . + 4 + (0xE << 2)
label_394f28:
    if (ctx->pc == 0x394F28u) {
        ctx->pc = 0x394F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394F24u;
        // 0x394f28: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394F2Cu;
        goto label_394f2c;
    }
    ctx->pc = 0x394F24u;
    {
        const bool branch_taken_0x394f24 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x394f24) {
            ctx->pc = 0x394F28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x394F24u;
            // 0x394f28: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x394F60u;
            goto label_394f60;
        }
    }
    ctx->pc = 0x394F2Cu;
label_394f2c:
    // 0x394f2c: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x394f2cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_394f30:
    // 0x394f30: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x394f30u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_394f34:
    // 0x394f34: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x394f34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_394f38:
    // 0x394f38: 0x10000005  b           . + 4 + (0x5 << 2)
label_394f3c:
    if (ctx->pc == 0x394F3Cu) {
        ctx->pc = 0x394F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394F38u;
        // 0x394f3c: 0x24a51340  addiu       $a1, $a1, 0x1340 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4928));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394F40u;
        goto label_394f40;
    }
    ctx->pc = 0x394F38u;
    {
        const bool branch_taken_0x394f38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x394F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394F38u;
        // 0x394f3c: 0x24a51340  addiu       $a1, $a1, 0x1340 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4928));
        ctx->in_delay_slot = false;
        if (branch_taken_0x394f38) {
            ctx->pc = 0x394F50u;
            goto label_394f50;
        }
    }
    ctx->pc = 0x394F40u;
label_394f40:
    // 0x394f40: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x394f40u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_394f44:
    // 0x394f44: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x394f44u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_394f48:
    // 0x394f48: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x394f48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_394f4c:
    // 0x394f4c: 0x24a51358  addiu       $a1, $a1, 0x1358
    ctx->pc = 0x394f4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4952));
label_394f50:
    // 0x394f50: 0xc0e3cea  jal         func_38F3A8
label_394f54:
    if (ctx->pc == 0x394F54u) {
        ctx->pc = 0x394F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394F50u;
        // 0x394f54: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394F58u;
        goto label_394f58;
    }
    ctx->pc = 0x394F50u;
    SET_GPR_U32(ctx, 31, 0x394F58u);
    ctx->pc = 0x394F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x394F50u;
    // 0x394f54: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x394F50u, 0x394F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x394F58u;
label_394f58:
    // 0x394f58: 0x10000007  b           . + 4 + (0x7 << 2)
label_394f5c:
    if (ctx->pc == 0x394F5Cu) {
        ctx->pc = 0x394F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394F58u;
        // 0x394f5c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394F60u;
        goto label_394f60;
    }
    ctx->pc = 0x394F58u;
    {
        const bool branch_taken_0x394f58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x394F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394F58u;
        // 0x394f5c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x394f58) {
            ctx->pc = 0x394F78u;
            goto label_394f78;
        }
    }
    ctx->pc = 0x394F60u;
label_394f60:
    // 0x394f60: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x394f60u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_394f64:
    // 0x394f64: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x394f64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_394f68:
    // 0x394f68: 0x24a51370  addiu       $a1, $a1, 0x1370
    ctx->pc = 0x394f68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4976));
label_394f6c:
    // 0x394f6c: 0xc0e3cea  jal         func_38F3A8
label_394f70:
    if (ctx->pc == 0x394F70u) {
        ctx->pc = 0x394F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394F6Cu;
        // 0x394f70: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394F74u;
        goto label_394f74;
    }
    ctx->pc = 0x394F6Cu;
    SET_GPR_U32(ctx, 31, 0x394F74u);
    ctx->pc = 0x394F70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x394F6Cu;
    // 0x394f70: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x394F6Cu, 0x394F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x394F74u;
label_394f74:
    // 0x394f74: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x394f74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_394f78:
    // 0x394f78: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x394f78u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_394f7c:
    // 0x394f7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x394f7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_394f80:
    // 0x394f80: 0x3e00008  jr          $ra
label_394f84:
    if (ctx->pc == 0x394F84u) {
        ctx->pc = 0x394F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394F80u;
        // 0x394f84: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394F88u;
        goto label_fallthrough_0x394f80;
    }
    ctx->pc = 0x394F80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x394F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394F80u;
        // 0x394f84: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x394F80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x394f80:
    ctx->pc = 0x394F88u;
}
