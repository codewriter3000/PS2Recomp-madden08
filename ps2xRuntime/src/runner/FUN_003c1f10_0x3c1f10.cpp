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

// Function: FUN_003c1f10
// Address: 0x3c1f10 - 0x3c2028
void FUN_003c1f10_0x3c1f10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c1f10_0x3c1f10");
#endif

    switch (ctx->pc) {
        case 0x3c1f10u: goto label_3c1f10;
        case 0x3c1f14u: goto label_3c1f14;
        case 0x3c1f18u: goto label_3c1f18;
        case 0x3c1f1cu: goto label_3c1f1c;
        case 0x3c1f20u: goto label_3c1f20;
        case 0x3c1f24u: goto label_3c1f24;
        case 0x3c1f28u: goto label_3c1f28;
        case 0x3c1f2cu: goto label_3c1f2c;
        case 0x3c1f30u: goto label_3c1f30;
        case 0x3c1f34u: goto label_3c1f34;
        case 0x3c1f38u: goto label_3c1f38;
        case 0x3c1f3cu: goto label_3c1f3c;
        case 0x3c1f40u: goto label_3c1f40;
        case 0x3c1f44u: goto label_3c1f44;
        case 0x3c1f48u: goto label_3c1f48;
        case 0x3c1f4cu: goto label_3c1f4c;
        case 0x3c1f50u: goto label_3c1f50;
        case 0x3c1f54u: goto label_3c1f54;
        case 0x3c1f58u: goto label_3c1f58;
        case 0x3c1f5cu: goto label_3c1f5c;
        case 0x3c1f60u: goto label_3c1f60;
        case 0x3c1f64u: goto label_3c1f64;
        case 0x3c1f68u: goto label_3c1f68;
        case 0x3c1f6cu: goto label_3c1f6c;
        case 0x3c1f70u: goto label_3c1f70;
        case 0x3c1f74u: goto label_3c1f74;
        case 0x3c1f78u: goto label_3c1f78;
        case 0x3c1f7cu: goto label_3c1f7c;
        case 0x3c1f80u: goto label_3c1f80;
        case 0x3c1f84u: goto label_3c1f84;
        case 0x3c1f88u: goto label_3c1f88;
        case 0x3c1f8cu: goto label_3c1f8c;
        case 0x3c1f90u: goto label_3c1f90;
        case 0x3c1f94u: goto label_3c1f94;
        case 0x3c1f98u: goto label_3c1f98;
        case 0x3c1f9cu: goto label_3c1f9c;
        case 0x3c1fa0u: goto label_3c1fa0;
        case 0x3c1fa4u: goto label_3c1fa4;
        case 0x3c1fa8u: goto label_3c1fa8;
        case 0x3c1facu: goto label_3c1fac;
        case 0x3c1fb0u: goto label_3c1fb0;
        case 0x3c1fb4u: goto label_3c1fb4;
        case 0x3c1fb8u: goto label_3c1fb8;
        case 0x3c1fbcu: goto label_3c1fbc;
        case 0x3c1fc0u: goto label_3c1fc0;
        case 0x3c1fc4u: goto label_3c1fc4;
        case 0x3c1fc8u: goto label_3c1fc8;
        case 0x3c1fccu: goto label_3c1fcc;
        case 0x3c1fd0u: goto label_3c1fd0;
        case 0x3c1fd4u: goto label_3c1fd4;
        case 0x3c1fd8u: goto label_3c1fd8;
        case 0x3c1fdcu: goto label_3c1fdc;
        case 0x3c1fe0u: goto label_3c1fe0;
        case 0x3c1fe4u: goto label_3c1fe4;
        case 0x3c1fe8u: goto label_3c1fe8;
        case 0x3c1fecu: goto label_3c1fec;
        case 0x3c1ff0u: goto label_3c1ff0;
        case 0x3c1ff4u: goto label_3c1ff4;
        case 0x3c1ff8u: goto label_3c1ff8;
        case 0x3c1ffcu: goto label_3c1ffc;
        case 0x3c2000u: goto label_3c2000;
        case 0x3c2004u: goto label_3c2004;
        case 0x3c2008u: goto label_3c2008;
        case 0x3c200cu: goto label_3c200c;
        case 0x3c2010u: goto label_3c2010;
        case 0x3c2014u: goto label_3c2014;
        case 0x3c2018u: goto label_3c2018;
        case 0x3c201cu: goto label_3c201c;
        case 0x3c2020u: goto label_3c2020;
        case 0x3c2024u: goto label_3c2024;
        default: break;
    }

    ctx->pc = 0x3c1f10u;

label_3c1f10:
    // 0x3c1f10: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c1f10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3c1f14:
    // 0x3c1f14: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3c1f14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3c1f18:
    // 0x3c1f18: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c1f18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3c1f1c:
    // 0x3c1f1c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3c1f1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3c1f20:
    // 0x3c1f20: 0x3c06008a  lui         $a2, 0x8A
    ctx->pc = 0x3c1f20u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)138 << 16));
label_3c1f24:
    // 0x3c1f24: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c1f24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3c1f28:
    // 0x3c1f28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c1f28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c1f2c:
    // 0x3c1f2c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3c1f2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c1f30:
    // 0x3c1f30: 0x24422b60  addiu       $v0, $v0, 0x2B60
    ctx->pc = 0x3c1f30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11104));
label_3c1f34:
    // 0x3c1f34: 0x24632b38  addiu       $v1, $v1, 0x2B38
    ctx->pc = 0x3c1f34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 11064));
label_3c1f38:
    // 0x3c1f38: 0x24c62b90  addiu       $a2, $a2, 0x2B90
    ctx->pc = 0x3c1f38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 11152));
label_3c1f3c:
    // 0x3c1f3c: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x3c1f3cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_3c1f40:
    // 0x3c1f40: 0xae060004  sw          $a2, 0x4($s0)
    ctx->pc = 0x3c1f40u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 6));
label_3c1f44:
    // 0x3c1f44: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3c1f44u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3c1f48:
    // 0x3c1f48: 0xae030020  sw          $v1, 0x20($s0)
    ctx->pc = 0x3c1f48u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 3));
label_3c1f4c:
    // 0x3c1f4c: 0x8f85493c  lw          $a1, 0x493C($gp)
    ctx->pc = 0x3c1f4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18748)));
label_3c1f50:
    // 0x3c1f50: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x3c1f50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3c1f54:
    // 0x3c1f54: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3c1f54u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3c1f58:
    // 0x3c1f58: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x3c1f58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3c1f5c:
    // 0x3c1f5c: 0x40f809  jalr        $v0
label_3c1f60:
    if (ctx->pc == 0x3C1F60u) {
        ctx->pc = 0x3C1F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1F5Cu;
        // 0x3c1f60: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1F64u;
        goto label_3c1f64;
    }
    ctx->pc = 0x3C1F5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C1F64u);
        ctx->pc = 0x3C1F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1F5Cu;
        // 0x3c1f60: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C1F5Cu, 0x3C1F64u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C1F64u;
label_3c1f64:
    // 0x3c1f64: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3c1f64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3c1f68:
    // 0x3c1f68: 0x8e050024  lw          $a1, 0x24($s0)
    ctx->pc = 0x3c1f68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_3c1f6c:
    // 0x3c1f6c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3c1f6cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3c1f70:
    // 0x3c1f70: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x3c1f70u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3c1f74:
    // 0x3c1f74: 0xc0f809  jalr        $a2
label_3c1f78:
    if (ctx->pc == 0x3C1F78u) {
        ctx->pc = 0x3C1F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1F74u;
        // 0x3c1f78: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1F7Cu;
        goto label_3c1f7c;
    }
    ctx->pc = 0x3C1F74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x3C1F7Cu);
        ctx->pc = 0x3C1F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1F74u;
        // 0x3c1f78: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C1F74u, 0x3C1F7Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C1F7Cu;
label_3c1f7c:
    // 0x3c1f7c: 0x8e040034  lw          $a0, 0x34($s0)
    ctx->pc = 0x3c1f7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_3c1f80:
    // 0x3c1f80: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_3c1f84:
    if (ctx->pc == 0x3C1F84u) {
        ctx->pc = 0x3C1F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1F80u;
        // 0x3c1f84: 0xae000024  sw          $zero, 0x24($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1F88u;
        goto label_3c1f88;
    }
    ctx->pc = 0x3C1F80u;
    {
        const bool branch_taken_0x3c1f80 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C1F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1F80u;
        // 0x3c1f84: 0xae000024  sw          $zero, 0x24($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c1f80) {
            ctx->pc = 0x3C1F90u;
            goto label_3c1f90;
        }
    }
    ctx->pc = 0x3C1F88u;
label_3c1f88:
    // 0x3c1f88: 0xc115d3c  jal         func_4574F0
label_3c1f8c:
    if (ctx->pc == 0x3C1F8Cu) {
        ctx->pc = 0x3C1F90u;
        goto label_3c1f90;
    }
    ctx->pc = 0x3C1F88u;
    SET_GPR_U32(ctx, 31, 0x3C1F90u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3C1F88u, 0x3C1F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C1F90u;
label_3c1f90:
    // 0x3c1f90: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x3c1f90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_3c1f94:
    // 0x3c1f94: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3c1f94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3c1f98:
    // 0x3c1f98: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x3c1f98u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
label_3c1f9c:
    // 0x3c1f9c: 0x2442f930  addiu       $v0, $v0, -0x6D0
    ctx->pc = 0x3c1f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965552));
label_3c1fa0:
    // 0x3c1fa0: 0x24632868  addiu       $v1, $v1, 0x2868
    ctx->pc = 0x3c1fa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 10344));
label_3c1fa4:
    // 0x3c1fa4: 0x24842898  addiu       $a0, $a0, 0x2898
    ctx->pc = 0x3c1fa4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10392));
label_3c1fa8:
    // 0x3c1fa8: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x3c1fa8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3c1fac:
    // 0x3c1fac: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x3c1facu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
label_3c1fb0:
    // 0x3c1fb0: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x3c1fb0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
label_3c1fb4:
    // 0x3c1fb4: 0x10a0000a  beqz        $a1, . + 4 + (0xA << 2)
label_3c1fb8:
    if (ctx->pc == 0x3C1FB8u) {
        ctx->pc = 0x3C1FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1FB4u;
        // 0x3c1fb8: 0xae040004  sw          $a0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1FBCu;
        goto label_3c1fbc;
    }
    ctx->pc = 0x3C1FB4u;
    {
        const bool branch_taken_0x3c1fb4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C1FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1FB4u;
        // 0x3c1fb8: 0xae040004  sw          $a0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c1fb4) {
            ctx->pc = 0x3C1FE0u;
            goto label_3c1fe0;
        }
    }
    ctx->pc = 0x3C1FBCu;
label_3c1fbc:
    // 0x3c1fbc: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x3c1fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3c1fc0:
    // 0x3c1fc0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3c1fc0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3c1fc4:
    // 0x3c1fc4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3c1fc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3c1fc8:
    // 0x3c1fc8: 0x60f809  jalr        $v1
label_3c1fcc:
    if (ctx->pc == 0x3C1FCCu) {
        ctx->pc = 0x3C1FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1FC8u;
        // 0x3c1fcc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1FD0u;
        goto label_3c1fd0;
    }
    ctx->pc = 0x3C1FC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C1FD0u);
        ctx->pc = 0x3C1FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1FC8u;
        // 0x3c1fcc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C1FC8u, 0x3C1FD0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C1FD0u;
label_3c1fd0:
    // 0x3c1fd0: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x3c1fd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3c1fd4:
    // 0x3c1fd4: 0xc115d5a  jal         func_457568
label_3c1fd8:
    if (ctx->pc == 0x3C1FD8u) {
        ctx->pc = 0x3C1FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1FD4u;
        // 0x3c1fd8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1FDCu;
        goto label_3c1fdc;
    }
    ctx->pc = 0x3C1FD4u;
    SET_GPR_U32(ctx, 31, 0x3C1FDCu);
    ctx->pc = 0x3C1FD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C1FD4u;
    // 0x3c1fd8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C1FD4u, 0x3C1FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C1FDCu;
label_3c1fdc:
    // 0x3c1fdc: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x3c1fdcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
label_3c1fe0:
    // 0x3c1fe0: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x3c1fe0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3c1fe4:
    // 0x3c1fe4: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3c1fe8:
    if (ctx->pc == 0x3C1FE8u) {
        ctx->pc = 0x3C1FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1FE4u;
        // 0x3c1fe8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1FECu;
        goto label_3c1fec;
    }
    ctx->pc = 0x3C1FE4u;
    {
        const bool branch_taken_0x3c1fe4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c1fe4) {
            ctx->pc = 0x3C1FE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C1FE4u;
            // 0x3c1fe8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C1FF8u;
            goto label_3c1ff8;
        }
    }
    ctx->pc = 0x3C1FECu;
label_3c1fec:
    // 0x3c1fec: 0xc115d3c  jal         func_4574F0
label_3c1ff0:
    if (ctx->pc == 0x3C1FF0u) {
        ctx->pc = 0x3C1FF4u;
        goto label_3c1ff4;
    }
    ctx->pc = 0x3C1FECu;
    SET_GPR_U32(ctx, 31, 0x3C1FF4u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3C1FECu, 0x3C1FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C1FF4u;
label_3c1ff4:
    // 0x3c1ff4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c1ff4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c1ff8:
    // 0x3c1ff8: 0xc0efbb6  jal         func_3BEED8
label_3c1ffc:
    if (ctx->pc == 0x3C1FFCu) {
        ctx->pc = 0x3C1FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1FF8u;
        // 0x3c1ffc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C2000u;
        goto label_3c2000;
    }
    ctx->pc = 0x3C1FF8u;
    SET_GPR_U32(ctx, 31, 0x3C2000u);
    ctx->pc = 0x3C1FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C1FF8u;
    // 0x3c1ffc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BEED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BEED8u, 0x3C1FF8u, 0x3C2000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C2000u;
label_3c2000:
    // 0x3c2000: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x3c2000u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_3c2004:
    // 0x3c2004: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_3c2008:
    if (ctx->pc == 0x3C2008u) {
        ctx->pc = 0x3C2008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2004u;
        // 0x3c2008: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C200Cu;
        goto label_3c200c;
    }
    ctx->pc = 0x3C2004u;
    {
        const bool branch_taken_0x3c2004 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c2004) {
            ctx->pc = 0x3C2008u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C2004u;
            // 0x3c2008: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C2018u;
            goto label_3c2018;
        }
    }
    ctx->pc = 0x3C200Cu;
label_3c200c:
    // 0x3c200c: 0xc115cfa  jal         func_4573E8
label_3c2010:
    if (ctx->pc == 0x3C2010u) {
        ctx->pc = 0x3C2010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C200Cu;
        // 0x3c2010: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C2014u;
        goto label_3c2014;
    }
    ctx->pc = 0x3C200Cu;
    SET_GPR_U32(ctx, 31, 0x3C2014u);
    ctx->pc = 0x3C2010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C200Cu;
    // 0x3c2010: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3C200Cu, 0x3C2014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C2014u;
label_3c2014:
    // 0x3c2014: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c2014u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c2018:
    // 0x3c2018: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c2018u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c201c:
    // 0x3c201c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c201cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c2020:
    // 0x3c2020: 0x3e00008  jr          $ra
label_3c2024:
    if (ctx->pc == 0x3C2024u) {
        ctx->pc = 0x3C2024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2020u;
        // 0x3c2024: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C2028u;
        goto label_fallthrough_0x3c2020;
    }
    ctx->pc = 0x3C2020u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C2024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2020u;
        // 0x3c2024: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C2020u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3c2020:
    ctx->pc = 0x3C2028u;
}
