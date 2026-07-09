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

// Function: FUN_00349f40
// Address: 0x349f40 - 0x34a068
void FUN_00349f40_0x349f40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00349f40_0x349f40");
#endif

    switch (ctx->pc) {
        case 0x349f40u: goto label_349f40;
        case 0x349f44u: goto label_349f44;
        case 0x349f48u: goto label_349f48;
        case 0x349f4cu: goto label_349f4c;
        case 0x349f50u: goto label_349f50;
        case 0x349f54u: goto label_349f54;
        case 0x349f58u: goto label_349f58;
        case 0x349f5cu: goto label_349f5c;
        case 0x349f60u: goto label_349f60;
        case 0x349f64u: goto label_349f64;
        case 0x349f68u: goto label_349f68;
        case 0x349f6cu: goto label_349f6c;
        case 0x349f70u: goto label_349f70;
        case 0x349f74u: goto label_349f74;
        case 0x349f78u: goto label_349f78;
        case 0x349f7cu: goto label_349f7c;
        case 0x349f80u: goto label_349f80;
        case 0x349f84u: goto label_349f84;
        case 0x349f88u: goto label_349f88;
        case 0x349f8cu: goto label_349f8c;
        case 0x349f90u: goto label_349f90;
        case 0x349f94u: goto label_349f94;
        case 0x349f98u: goto label_349f98;
        case 0x349f9cu: goto label_349f9c;
        case 0x349fa0u: goto label_349fa0;
        case 0x349fa4u: goto label_349fa4;
        case 0x349fa8u: goto label_349fa8;
        case 0x349facu: goto label_349fac;
        case 0x349fb0u: goto label_349fb0;
        case 0x349fb4u: goto label_349fb4;
        case 0x349fb8u: goto label_349fb8;
        case 0x349fbcu: goto label_349fbc;
        case 0x349fc0u: goto label_349fc0;
        case 0x349fc4u: goto label_349fc4;
        case 0x349fc8u: goto label_349fc8;
        case 0x349fccu: goto label_349fcc;
        case 0x349fd0u: goto label_349fd0;
        case 0x349fd4u: goto label_349fd4;
        case 0x349fd8u: goto label_349fd8;
        case 0x349fdcu: goto label_349fdc;
        case 0x349fe0u: goto label_349fe0;
        case 0x349fe4u: goto label_349fe4;
        case 0x349fe8u: goto label_349fe8;
        case 0x349fecu: goto label_349fec;
        case 0x349ff0u: goto label_349ff0;
        case 0x349ff4u: goto label_349ff4;
        case 0x349ff8u: goto label_349ff8;
        case 0x349ffcu: goto label_349ffc;
        case 0x34a000u: goto label_34a000;
        case 0x34a004u: goto label_34a004;
        case 0x34a008u: goto label_34a008;
        case 0x34a00cu: goto label_34a00c;
        case 0x34a010u: goto label_34a010;
        case 0x34a014u: goto label_34a014;
        case 0x34a018u: goto label_34a018;
        case 0x34a01cu: goto label_34a01c;
        case 0x34a020u: goto label_34a020;
        case 0x34a024u: goto label_34a024;
        case 0x34a028u: goto label_34a028;
        case 0x34a02cu: goto label_34a02c;
        case 0x34a030u: goto label_34a030;
        case 0x34a034u: goto label_34a034;
        case 0x34a038u: goto label_34a038;
        case 0x34a03cu: goto label_34a03c;
        case 0x34a040u: goto label_34a040;
        case 0x34a044u: goto label_34a044;
        case 0x34a048u: goto label_34a048;
        case 0x34a04cu: goto label_34a04c;
        case 0x34a050u: goto label_34a050;
        case 0x34a054u: goto label_34a054;
        case 0x34a058u: goto label_34a058;
        case 0x34a05cu: goto label_34a05c;
        case 0x34a060u: goto label_34a060;
        case 0x34a064u: goto label_34a064;
        default: break;
    }

    ctx->pc = 0x349f40u;

label_349f40:
    // 0x349f40: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x349f40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_349f44:
    // 0x349f44: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x349f44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_349f48:
    // 0x349f48: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x349f48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_349f4c:
    // 0x349f4c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x349f4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_349f50:
    // 0x349f50: 0x8c860018  lw          $a2, 0x18($a0)
    ctx->pc = 0x349f50u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_349f54:
    // 0x349f54: 0x10c0003e  beqz        $a2, . + 4 + (0x3E << 2)
label_349f58:
    if (ctx->pc == 0x349F58u) {
        ctx->pc = 0x349F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349F54u;
        // 0x349f58: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349F5Cu;
        goto label_349f5c;
    }
    ctx->pc = 0x349F54u;
    {
        const bool branch_taken_0x349f54 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x349F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349F54u;
        // 0x349f58: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349f54) {
            ctx->pc = 0x34A050u;
            goto label_34a050;
        }
    }
    ctx->pc = 0x349F5Cu;
label_349f5c:
    // 0x349f5c: 0x3c026d61  lui         $v0, 0x6D61
    ctx->pc = 0x349f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28001 << 16));
label_349f60:
    // 0x349f60: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x349f60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_349f64:
    // 0x349f64: 0x34427574  ori         $v0, $v0, 0x7574
    ctx->pc = 0x349f64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30068);
label_349f68:
    // 0x349f68: 0x1062002a  beq         $v1, $v0, . + 4 + (0x2A << 2)
label_349f6c:
    if (ctx->pc == 0x349F6Cu) {
        ctx->pc = 0x349F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349F68u;
        // 0x349f6c: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x349F70u;
        goto label_349f70;
    }
    ctx->pc = 0x349F68u;
    {
        const bool branch_taken_0x349f68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x349F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349F68u;
        // 0x349f6c: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x349f68) {
            ctx->pc = 0x34A014u;
            goto label_34a014;
        }
    }
    ctx->pc = 0x349F70u;
label_349f70:
    // 0x349f70: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
label_349f74:
    if (ctx->pc == 0x349F74u) {
        ctx->pc = 0x349F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349F70u;
        // 0x349f74: 0x3c026e67  lui         $v0, 0x6E67 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28263 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349F78u;
        goto label_349f78;
    }
    ctx->pc = 0x349F70u;
    {
        const bool branch_taken_0x349f70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x349F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349F70u;
        // 0x349f74: 0x3c026e67  lui         $v0, 0x6E67 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28263 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349f70) {
            ctx->pc = 0x349F94u;
            goto label_349f94;
        }
    }
    ctx->pc = 0x349F78u;
label_349f78:
    // 0x349f78: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
label_349f7c:
    if (ctx->pc == 0x349F7Cu) {
        ctx->pc = 0x349F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349F78u;
        // 0x349f7c: 0x3c02696e  lui         $v0, 0x696E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26990 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349F80u;
        goto label_349f80;
    }
    ctx->pc = 0x349F78u;
    {
        const bool branch_taken_0x349f78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x349F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349F78u;
        // 0x349f7c: 0x3c02696e  lui         $v0, 0x696E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26990 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349f78) {
            ctx->pc = 0x349FB4u;
            goto label_349fb4;
        }
    }
    ctx->pc = 0x349F80u;
label_349f80:
    // 0x349f80: 0x34427670  ori         $v0, $v0, 0x7670
    ctx->pc = 0x349f80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30320);
label_349f84:
    // 0x349f84: 0x10620026  beq         $v1, $v0, . + 4 + (0x26 << 2)
label_349f88:
    if (ctx->pc == 0x349F88u) {
        ctx->pc = 0x349F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349F84u;
        // 0x349f88: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349F8Cu;
        goto label_349f8c;
    }
    ctx->pc = 0x349F84u;
    {
        const bool branch_taken_0x349f84 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x349F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349F84u;
        // 0x349f88: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349f84) {
            ctx->pc = 0x34A020u;
            goto label_34a020;
        }
    }
    ctx->pc = 0x349F8Cu;
label_349f8c:
    // 0x349f8c: 0x1000002c  b           . + 4 + (0x2C << 2)
label_349f90:
    if (ctx->pc == 0x349F90u) {
        ctx->pc = 0x349F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349F8Cu;
        // 0x349f90: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349F94u;
        goto label_349f94;
    }
    ctx->pc = 0x349F8Cu;
    {
        const bool branch_taken_0x349f8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x349F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349F8Cu;
        // 0x349f90: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349f8c) {
            ctx->pc = 0x34A040u;
            goto label_34a040;
        }
    }
    ctx->pc = 0x349F94u;
label_349f94:
    // 0x349f94: 0x3442616d  ori         $v0, $v0, 0x616D
    ctx->pc = 0x349f94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24941);
label_349f98:
    // 0x349f98: 0x1062001a  beq         $v1, $v0, . + 4 + (0x1A << 2)
label_349f9c:
    if (ctx->pc == 0x349F9Cu) {
        ctx->pc = 0x349F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349F98u;
        // 0x349f9c: 0x3c027567  lui         $v0, 0x7567 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30055 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349FA0u;
        goto label_349fa0;
    }
    ctx->pc = 0x349F98u;
    {
        const bool branch_taken_0x349f98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x349F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349F98u;
        // 0x349f9c: 0x3c027567  lui         $v0, 0x7567 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30055 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349f98) {
            ctx->pc = 0x34A004u;
            goto label_34a004;
        }
    }
    ctx->pc = 0x349FA0u;
label_349fa0:
    // 0x349fa0: 0x3442616d  ori         $v0, $v0, 0x616D
    ctx->pc = 0x349fa0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24941);
label_349fa4:
    // 0x349fa4: 0x10620018  beq         $v1, $v0, . + 4 + (0x18 << 2)
label_349fa8:
    if (ctx->pc == 0x349FA8u) {
        ctx->pc = 0x349FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349FA4u;
        // 0x349fa8: 0x8c860018  lw          $a2, 0x18($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349FACu;
        goto label_349fac;
    }
    ctx->pc = 0x349FA4u;
    {
        const bool branch_taken_0x349fa4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x349FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349FA4u;
        // 0x349fa8: 0x8c860018  lw          $a2, 0x18($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349fa4) {
            ctx->pc = 0x34A008u;
            goto label_34a008;
        }
    }
    ctx->pc = 0x349FACu;
label_349fac:
    // 0x349fac: 0x10000023  b           . + 4 + (0x23 << 2)
label_349fb0:
    if (ctx->pc == 0x349FB0u) {
        ctx->pc = 0x349FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349FACu;
        // 0x349fb0: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349FB4u;
        goto label_349fb4;
    }
    ctx->pc = 0x349FACu;
    {
        const bool branch_taken_0x349fac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x349FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349FACu;
        // 0x349fb0: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349fac) {
            ctx->pc = 0x34A03Cu;
            goto label_34a03c;
        }
    }
    ctx->pc = 0x349FB4u;
label_349fb4:
    // 0x349fb4: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x349fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_349fb8:
    // 0x349fb8: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x349fb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_349fbc:
    // 0x349fbc: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x349fbcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_349fc0:
    // 0x349fc0: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x349fc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_349fc4:
    // 0x349fc4: 0x60f809  jalr        $v1
label_349fc8:
    if (ctx->pc == 0x349FC8u) {
        ctx->pc = 0x349FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349FC4u;
        // 0x349fc8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349FCCu;
        goto label_349fcc;
    }
    ctx->pc = 0x349FC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x349FCCu);
        ctx->pc = 0x349FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349FC4u;
        // 0x349fc8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x349FC4u, 0x349FCCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x349FCCu;
label_349fcc:
    // 0x349fcc: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x349fccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_349fd0:
    // 0x349fd0: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x349fd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_349fd4:
    // 0x349fd4: 0x8c640038  lw          $a0, 0x38($v1)
    ctx->pc = 0x349fd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 56)));
label_349fd8:
    // 0x349fd8: 0x8c900014  lw          $s0, 0x14($a0)
    ctx->pc = 0x349fd8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
label_349fdc:
    // 0x349fdc: 0x8e050054  lw          $a1, 0x54($s0)
    ctx->pc = 0x349fdcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
label_349fe0:
    // 0x349fe0: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
label_349fe4:
    if (ctx->pc == 0x349FE4u) {
        ctx->pc = 0x349FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349FE0u;
        // 0x349fe4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349FE8u;
        goto label_349fe8;
    }
    ctx->pc = 0x349FE0u;
    {
        const bool branch_taken_0x349fe0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x349FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349FE0u;
        // 0x349fe4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349fe0) {
            ctx->pc = 0x349FF4u;
            goto label_349ff4;
        }
    }
    ctx->pc = 0x349FE8u;
label_349fe8:
    // 0x349fe8: 0xc0d318c  jal         func_34C630
label_349fec:
    if (ctx->pc == 0x349FECu) {
        ctx->pc = 0x349FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349FE8u;
        // 0x349fec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349FF0u;
        goto label_349ff0;
    }
    ctx->pc = 0x349FE8u;
    SET_GPR_U32(ctx, 31, 0x349FF0u);
    ctx->pc = 0x349FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x349FE8u;
    // 0x349fec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34C630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34C630u, 0x349FE8u, 0x349FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x349FF0u;
label_349ff0:
    // 0x349ff0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x349ff0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_349ff4:
    // 0x349ff4: 0xc0d3114  jal         func_34C450
label_349ff8:
    if (ctx->pc == 0x349FF8u) {
        ctx->pc = 0x349FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349FF4u;
        // 0x349ff8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349FFCu;
        goto label_349ffc;
    }
    ctx->pc = 0x349FF4u;
    SET_GPR_U32(ctx, 31, 0x349FFCu);
    ctx->pc = 0x349FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x349FF4u;
    // 0x349ff8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34C450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34C450u, 0x349FF4u, 0x349FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x349FFCu;
label_349ffc:
    // 0x349ffc: 0x10000015  b           . + 4 + (0x15 << 2)
label_34a000:
    if (ctx->pc == 0x34A000u) {
        ctx->pc = 0x34A000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349FFCu;
        // 0x34a000: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A004u;
        goto label_34a004;
    }
    ctx->pc = 0x349FFCu;
    {
        const bool branch_taken_0x349ffc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349FFCu;
        // 0x34a000: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349ffc) {
            ctx->pc = 0x34A054u;
            goto label_34a054;
        }
    }
    ctx->pc = 0x34A004u;
label_34a004:
    // 0x34a004: 0x8c860018  lw          $a2, 0x18($a0)
    ctx->pc = 0x34a004u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_34a008:
    // 0x34a008: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x34a008u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_34a00c:
    // 0x34a00c: 0x10000005  b           . + 4 + (0x5 << 2)
label_34a010:
    if (ctx->pc == 0x34A010u) {
        ctx->pc = 0x34A010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A00Cu;
        // 0x34a010: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A014u;
        goto label_34a014;
    }
    ctx->pc = 0x34A00Cu;
    {
        const bool branch_taken_0x34a00c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A00Cu;
        // 0x34a010: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a00c) {
            ctx->pc = 0x34A024u;
            goto label_34a024;
        }
    }
    ctx->pc = 0x34A014u;
label_34a014:
    // 0x34a014: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x34a014u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_34a018:
    // 0x34a018: 0x10000002  b           . + 4 + (0x2 << 2)
label_34a01c:
    if (ctx->pc == 0x34A01Cu) {
        ctx->pc = 0x34A01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A018u;
        // 0x34a01c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A020u;
        goto label_34a020;
    }
    ctx->pc = 0x34A018u;
    {
        const bool branch_taken_0x34a018 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A018u;
        // 0x34a01c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a018) {
            ctx->pc = 0x34A024u;
            goto label_34a024;
        }
    }
    ctx->pc = 0x34A020u;
label_34a020:
    // 0x34a020: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x34a020u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_34a024:
    // 0x34a024: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x34a024u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_34a028:
    // 0x34a028: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x34a028u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_34a02c:
    // 0x34a02c: 0x60f809  jalr        $v1
label_34a030:
    if (ctx->pc == 0x34A030u) {
        ctx->pc = 0x34A030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A02Cu;
        // 0x34a030: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A034u;
        goto label_34a034;
    }
    ctx->pc = 0x34A02Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x34A034u);
        ctx->pc = 0x34A030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A02Cu;
        // 0x34a030: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34A02Cu, 0x34A034u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34A034u;
label_34a034:
    // 0x34a034: 0x10000007  b           . + 4 + (0x7 << 2)
label_34a038:
    if (ctx->pc == 0x34A038u) {
        ctx->pc = 0x34A038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A034u;
        // 0x34a038: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A03Cu;
        goto label_34a03c;
    }
    ctx->pc = 0x34A034u;
    {
        const bool branch_taken_0x34a034 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A034u;
        // 0x34a038: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a034) {
            ctx->pc = 0x34A054u;
            goto label_34a054;
        }
    }
    ctx->pc = 0x34A03Cu;
label_34a03c:
    // 0x34a03c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x34a03cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_34a040:
    // 0x34a040: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x34a040u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_34a044:
    // 0x34a044: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x34a044u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_34a048:
    // 0x34a048: 0x60f809  jalr        $v1
label_34a04c:
    if (ctx->pc == 0x34A04Cu) {
        ctx->pc = 0x34A04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A048u;
        // 0x34a04c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A050u;
        goto label_34a050;
    }
    ctx->pc = 0x34A048u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x34A050u);
        ctx->pc = 0x34A04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A048u;
        // 0x34a04c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34A048u, 0x34A050u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34A050u;
label_34a050:
    // 0x34a050: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x34a050u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_34a054:
    // 0x34a054: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x34a054u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34a058:
    // 0x34a058: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x34a058u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_34a05c:
    // 0x34a05c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34a05cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_34a060:
    // 0x34a060: 0x3e00008  jr          $ra
label_34a064:
    if (ctx->pc == 0x34A064u) {
        ctx->pc = 0x34A064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A060u;
        // 0x34a064: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A068u;
        goto label_fallthrough_0x34a060;
    }
    ctx->pc = 0x34A060u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34A064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A060u;
        // 0x34a064: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34A060u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x34a060:
    ctx->pc = 0x34A068u;
}
