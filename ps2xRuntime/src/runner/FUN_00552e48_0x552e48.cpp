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

// Function: FUN_00552e48
// Address: 0x552e48 - 0x552f10
void FUN_00552e48_0x552e48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00552e48_0x552e48");
#endif

    switch (ctx->pc) {
        case 0x552e48u: goto label_552e48;
        case 0x552e4cu: goto label_552e4c;
        case 0x552e50u: goto label_552e50;
        case 0x552e54u: goto label_552e54;
        case 0x552e58u: goto label_552e58;
        case 0x552e5cu: goto label_552e5c;
        case 0x552e60u: goto label_552e60;
        case 0x552e64u: goto label_552e64;
        case 0x552e68u: goto label_552e68;
        case 0x552e6cu: goto label_552e6c;
        case 0x552e70u: goto label_552e70;
        case 0x552e74u: goto label_552e74;
        case 0x552e78u: goto label_552e78;
        case 0x552e7cu: goto label_552e7c;
        case 0x552e80u: goto label_552e80;
        case 0x552e84u: goto label_552e84;
        case 0x552e88u: goto label_552e88;
        case 0x552e8cu: goto label_552e8c;
        case 0x552e90u: goto label_552e90;
        case 0x552e94u: goto label_552e94;
        case 0x552e98u: goto label_552e98;
        case 0x552e9cu: goto label_552e9c;
        case 0x552ea0u: goto label_552ea0;
        case 0x552ea4u: goto label_552ea4;
        case 0x552ea8u: goto label_552ea8;
        case 0x552eacu: goto label_552eac;
        case 0x552eb0u: goto label_552eb0;
        case 0x552eb4u: goto label_552eb4;
        case 0x552eb8u: goto label_552eb8;
        case 0x552ebcu: goto label_552ebc;
        case 0x552ec0u: goto label_552ec0;
        case 0x552ec4u: goto label_552ec4;
        case 0x552ec8u: goto label_552ec8;
        case 0x552eccu: goto label_552ecc;
        case 0x552ed0u: goto label_552ed0;
        case 0x552ed4u: goto label_552ed4;
        case 0x552ed8u: goto label_552ed8;
        case 0x552edcu: goto label_552edc;
        case 0x552ee0u: goto label_552ee0;
        case 0x552ee4u: goto label_552ee4;
        case 0x552ee8u: goto label_552ee8;
        case 0x552eecu: goto label_552eec;
        case 0x552ef0u: goto label_552ef0;
        case 0x552ef4u: goto label_552ef4;
        case 0x552ef8u: goto label_552ef8;
        case 0x552efcu: goto label_552efc;
        case 0x552f00u: goto label_552f00;
        case 0x552f04u: goto label_552f04;
        case 0x552f08u: goto label_552f08;
        case 0x552f0cu: goto label_552f0c;
        default: break;
    }

    ctx->pc = 0x552e48u;

label_552e48:
    // 0x552e48: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x552e48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_552e4c:
    // 0x552e4c: 0x8f828f5c  lw          $v0, -0x70A4($gp)
    ctx->pc = 0x552e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938460)));
label_552e50:
    // 0x552e50: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_552e54:
    if (ctx->pc == 0x552E54u) {
        ctx->pc = 0x552E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x552E50u;
        // 0x552e54: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x552E58u;
        goto label_552e58;
    }
    ctx->pc = 0x552E50u;
    {
        const bool branch_taken_0x552e50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x552E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x552E50u;
        // 0x552e54: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x552e50) {
            ctx->pc = 0x552E60u;
            goto label_552e60;
        }
    }
    ctx->pc = 0x552E58u;
label_552e58:
    // 0x552e58: 0x40f809  jalr        $v0
label_552e5c:
    if (ctx->pc == 0x552E5Cu) {
        ctx->pc = 0x552E60u;
        goto label_552e60;
    }
    ctx->pc = 0x552E58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x552E60u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x552E58u, 0x552E60u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x552E60u;
label_552e60:
    // 0x552e60: 0x97868f58  lhu         $a2, -0x70A8($gp)
    ctx->pc = 0x552e60u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938456)));
label_552e64:
    // 0x552e64: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x552e64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
label_552e68:
    // 0x552e68: 0x24a54ac8  addiu       $a1, $a1, 0x4AC8
    ctx->pc = 0x552e68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19144));
label_552e6c:
    // 0x552e6c: 0xc1ff91c  jal         func_7FE470
label_552e70:
    if (ctx->pc == 0x552E70u) {
        ctx->pc = 0x552E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x552E6Cu;
        // 0x552e70: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x552E74u;
        goto label_552e74;
    }
    ctx->pc = 0x552E6Cu;
    SET_GPR_U32(ctx, 31, 0x552E74u);
    ctx->pc = 0x552E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x552E6Cu;
    // 0x552e70: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x552E6Cu, 0x552E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x552E74u;
label_552e74:
    // 0x552e74: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x552e74u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
label_552e78:
    // 0x552e78: 0x8f868f40  lw          $a2, -0x70C0($gp)
    ctx->pc = 0x552e78u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938432)));
label_552e7c:
    // 0x552e7c: 0x93878f44  lbu         $a3, -0x70BC($gp)
    ctx->pc = 0x552e7cu;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294938436)));
label_552e80:
    // 0x552e80: 0x24a54988  addiu       $a1, $a1, 0x4988
    ctx->pc = 0x552e80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18824));
label_552e84:
    // 0x552e84: 0xc1ff91c  jal         func_7FE470
label_552e88:
    if (ctx->pc == 0x552E88u) {
        ctx->pc = 0x552E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x552E84u;
        // 0x552e88: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x552E8Cu;
        goto label_552e8c;
    }
    ctx->pc = 0x552E84u;
    SET_GPR_U32(ctx, 31, 0x552E8Cu);
    ctx->pc = 0x552E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x552E84u;
    // 0x552e88: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x552E84u, 0x552E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x552E8Cu;
label_552e8c:
    // 0x552e8c: 0x97838f58  lhu         $v1, -0x70A8($gp)
    ctx->pc = 0x552e8cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938456)));
label_552e90:
    // 0x552e90: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x552e90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_552e94:
    // 0x552e94: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x552e94u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_552e98:
    // 0x552e98: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
label_552e9c:
    if (ctx->pc == 0x552E9Cu) {
        ctx->pc = 0x552E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x552E98u;
        // 0x552e9c: 0xaf808f5c  sw          $zero, -0x70A4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294938460), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x552EA0u;
        goto label_552ea0;
    }
    ctx->pc = 0x552E98u;
    {
        const bool branch_taken_0x552e98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x552E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x552E98u;
        // 0x552e9c: 0xaf808f5c  sw          $zero, -0x70A4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294938460), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x552e98) {
            ctx->pc = 0x552EE8u;
            goto label_552ee8;
        }
    }
    ctx->pc = 0x552EA0u;
label_552ea0:
    // 0x552ea0: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x552ea0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_552ea4:
    // 0x552ea4: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x552ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_552ea8:
    // 0x552ea8: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
label_552eac:
    if (ctx->pc == 0x552EACu) {
        ctx->pc = 0x552EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x552EA8u;
        // 0x552eac: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x552EB0u;
        goto label_552eb0;
    }
    ctx->pc = 0x552EA8u;
    {
        const bool branch_taken_0x552ea8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x552EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x552EA8u;
        // 0x552eac: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x552ea8) {
            ctx->pc = 0x552EE8u;
            goto label_552ee8;
        }
    }
    ctx->pc = 0x552EB0u;
label_552eb0:
    // 0x552eb0: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
label_552eb4:
    if (ctx->pc == 0x552EB4u) {
        ctx->pc = 0x552EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x552EB0u;
        // 0x552eb4: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x552EB8u;
        goto label_552eb8;
    }
    ctx->pc = 0x552EB0u;
    {
        const bool branch_taken_0x552eb0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x552EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x552EB0u;
        // 0x552eb4: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x552eb0) {
            ctx->pc = 0x552EE8u;
            goto label_552ee8;
        }
    }
    ctx->pc = 0x552EB8u;
label_552eb8:
    // 0x552eb8: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
label_552ebc:
    if (ctx->pc == 0x552EBCu) {
        ctx->pc = 0x552EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x552EB8u;
        // 0x552ebc: 0x24020016  addiu       $v0, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        ctx->pc = 0x552EC0u;
        goto label_552ec0;
    }
    ctx->pc = 0x552EB8u;
    {
        const bool branch_taken_0x552eb8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x552EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x552EB8u;
        // 0x552ebc: 0x24020016  addiu       $v0, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x552eb8) {
            ctx->pc = 0x552EE8u;
            goto label_552ee8;
        }
    }
    ctx->pc = 0x552EC0u;
label_552ec0:
    // 0x552ec0: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
label_552ec4:
    if (ctx->pc == 0x552EC4u) {
        ctx->pc = 0x552EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x552EC0u;
        // 0x552ec4: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        ctx->pc = 0x552EC8u;
        goto label_552ec8;
    }
    ctx->pc = 0x552EC0u;
    {
        const bool branch_taken_0x552ec0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x552EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x552EC0u;
        // 0x552ec4: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x552ec0) {
            ctx->pc = 0x552EE8u;
            goto label_552ee8;
        }
    }
    ctx->pc = 0x552EC8u;
label_552ec8:
    // 0x552ec8: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
label_552ecc:
    if (ctx->pc == 0x552ECCu) {
        ctx->pc = 0x552ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x552EC8u;
        // 0x552ecc: 0x2402001f  addiu       $v0, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x552ED0u;
        goto label_552ed0;
    }
    ctx->pc = 0x552EC8u;
    {
        const bool branch_taken_0x552ec8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x552ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x552EC8u;
        // 0x552ecc: 0x2402001f  addiu       $v0, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x552ec8) {
            ctx->pc = 0x552EE8u;
            goto label_552ee8;
        }
    }
    ctx->pc = 0x552ED0u;
label_552ed0:
    // 0x552ed0: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x552ed0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_552ed4:
    // 0x552ed4: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x552ed4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_552ed8:
    // 0x552ed8: 0xa7828f58  sh          $v0, -0x70A8($gp)
    ctx->pc = 0x552ed8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294938456), (uint16_t)GPR_U32(ctx, 2));
label_552edc:
    // 0x552edc: 0xaf838f50  sw          $v1, -0x70B0($gp)
    ctx->pc = 0x552edcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938448), GPR_U32(ctx, 3));
label_552ee0:
    // 0x552ee0: 0xaf848f54  sw          $a0, -0x70AC($gp)
    ctx->pc = 0x552ee0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938452), GPR_U32(ctx, 4));
label_552ee4:
    // 0x552ee4: 0xa3808f45  sb          $zero, -0x70BB($gp)
    ctx->pc = 0x552ee4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294938437), (uint8_t)GPR_U32(ctx, 0));
label_552ee8:
    // 0x552ee8: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x552ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_552eec:
    // 0x552eec: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x552eecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_552ef0:
    // 0x552ef0: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x552ef0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_552ef4:
    // 0x552ef4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x552ef4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_552ef8:
    // 0x552ef8: 0xaf828f40  sw          $v0, -0x70C0($gp)
    ctx->pc = 0x552ef8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938432), GPR_U32(ctx, 2));
label_552efc:
    // 0x552efc: 0xaf838f48  sw          $v1, -0x70B8($gp)
    ctx->pc = 0x552efcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938440), GPR_U32(ctx, 3));
label_552f00:
    // 0x552f00: 0xaf848f4c  sw          $a0, -0x70B4($gp)
    ctx->pc = 0x552f00u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938444), GPR_U32(ctx, 4));
label_552f04:
    // 0x552f04: 0xa3808f44  sb          $zero, -0x70BC($gp)
    ctx->pc = 0x552f04u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294938436), (uint8_t)GPR_U32(ctx, 0));
label_552f08:
    // 0x552f08: 0x3e00008  jr          $ra
label_552f0c:
    if (ctx->pc == 0x552F0Cu) {
        ctx->pc = 0x552F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x552F08u;
        // 0x552f0c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x552F10u;
        goto label_fallthrough_0x552f08;
    }
    ctx->pc = 0x552F08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x552F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x552F08u;
        // 0x552f0c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x552F08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x552f08:
    ctx->pc = 0x552F10u;
}
