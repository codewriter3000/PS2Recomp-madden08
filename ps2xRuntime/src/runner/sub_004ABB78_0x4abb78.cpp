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

// Function: sub_004ABB78
// Address: 0x4abb78 - 0x4abf08
void sub_004ABB78_0x4abb78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004ABB78_0x4abb78");
#endif

    switch (ctx->pc) {
        case 0x4abc20u: goto label_4abc20;
        case 0x4abc2cu: goto label_4abc2c;
        case 0x4abc64u: goto label_4abc64;
        case 0x4abc7cu: goto label_4abc7c;
        case 0x4abc8cu: goto label_4abc8c;
        case 0x4abcccu: goto label_4abccc;
        case 0x4abce4u: goto label_4abce4;
        case 0x4abd00u: goto label_4abd00;
        case 0x4abd0cu: goto label_4abd0c;
        case 0x4abd20u: goto label_4abd20;
        case 0x4abd2cu: goto label_4abd2c;
        case 0x4abd44u: goto label_4abd44;
        case 0x4abd54u: goto label_4abd54;
        case 0x4abd70u: goto label_4abd70;
        case 0x4abd94u: goto label_4abd94;
        case 0x4abdb0u: goto label_4abdb0;
        case 0x4abe10u: goto label_4abe10;
        case 0x4abe2cu: goto label_4abe2c;
        case 0x4abe38u: goto label_4abe38;
        case 0x4abe4cu: goto label_4abe4c;
        case 0x4abe58u: goto label_4abe58;
        case 0x4abe90u: goto label_4abe90;
        case 0x4abea0u: goto label_4abea0;
        case 0x4abed0u: goto label_4abed0;
        default: break;
    }

    ctx->pc = 0x4abb78u;

    // 0x4abb78: 0x90830b32  lbu         $v1, 0xB32($a0)
    ctx->pc = 0x4abb78u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2866)));
    // 0x4abb7c: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x4ABB7Cu;
    {
        const bool branch_taken_0x4abb7c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4ABB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ABB7Cu;
        // 0x4abb80: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4abb7c) {
            ctx->pc = 0x4ABBB4u;
            goto label_4abbb4;
        }
    }
    ctx->pc = 0x4ABB84u;
    // 0x4abb84: 0x28620005  slti        $v0, $v1, 0x5
    ctx->pc = 0x4abb84u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x4abb88: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x4ABB88u;
    {
        const bool branch_taken_0x4abb88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4abb88) {
            ctx->pc = 0x4ABB8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4ABB88u;
            // 0x4abb8c: 0x84820b9a  lh          $v0, 0xB9A($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 2970)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4ABBACu;
            goto label_4abbac;
        }
    }
    ctx->pc = 0x4ABB90u;
    // 0x4abb90: 0x28620013  slti        $v0, $v1, 0x13
    ctx->pc = 0x4abb90u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)19) ? 1 : 0);
    // 0x4abb94: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x4ABB94u;
    {
        const bool branch_taken_0x4abb94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4abb94) {
            ctx->pc = 0x4ABB98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4ABB94u;
            // 0x4abb98: 0x8c82031c  lw          $v0, 0x31C($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4ABBB8u;
            goto label_4abbb8;
        }
    }
    ctx->pc = 0x4ABB9Cu;
    // 0x4abb9c: 0x2862000d  slti        $v0, $v1, 0xD
    ctx->pc = 0x4abb9cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x4abba0: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x4ABBA0u;
    {
        const bool branch_taken_0x4abba0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4abba0) {
            ctx->pc = 0x4ABBA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4ABBA0u;
            // 0x4abba4: 0x8c82031c  lw          $v0, 0x31C($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4ABBB8u;
            goto label_4abbb8;
        }
    }
    ctx->pc = 0x4ABBA8u;
    // 0x4abba8: 0x84820b9a  lh          $v0, 0xB9A($a0)
    ctx->pc = 0x4abba8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 2970)));
label_4abbac:
    // 0x4abbac: 0x284200ce  slti        $v0, $v0, 0xCE
    ctx->pc = 0x4abbacu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)206) ? 1 : 0);
    // 0x4abbb0: 0x38450001  xori        $a1, $v0, 0x1
    ctx->pc = 0x4abbb0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_4abbb4:
    // 0x4abbb4: 0x8c82031c  lw          $v0, 0x31C($a0)
    ctx->pc = 0x4abbb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 796)));
label_4abbb8:
    // 0x4abbb8: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4abbb8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4abbbc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4abbbcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4abbc0: 0x38630033  xori        $v1, $v1, 0x33
    ctx->pc = 0x4abbc0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)51);
    // 0x4abbc4: 0x3e00008  jr          $ra
    ctx->pc = 0x4ABBC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4ABBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ABBC4u;
        // 0x4abbc8: 0xa3100b  movn        $v0, $a1, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4ABBC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4ABBCCu;
    // 0x4abbcc: 0x0  nop
    ctx->pc = 0x4abbccu;
    // NOP
    // 0x4abbd0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x4abbd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x4abbd4: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x4abbd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x4abbd8: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x4abbd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x4abbdc: 0x120802d  daddu       $s0, $t1, $zero
    ctx->pc = 0x4abbdcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4abbe0: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x4abbe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x4abbe4: 0x30b1ffff  andi        $s1, $a1, 0xFFFF
    ctx->pc = 0x4abbe4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x4abbe8: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x4abbe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x4abbec: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4abbecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4abbf0: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x4abbf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x4abbf4: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x4abbf4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4abbf8: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x4abbf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x4abbfc: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x4abbfcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4abc00: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x4abc00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x4abc04: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x4abc04u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4abc08: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x4abc08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x4abc0c: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x4abc0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x4abc10: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x4abc10u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4abc14: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4abc14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4abc18: 0xc1ea97e  jal         func_7AA5F8
    ctx->pc = 0x4ABC18u;
    SET_GPR_U32(ctx, 31, 0x4ABC20u);
    ctx->pc = 0x4ABC1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ABC18u;
    // 0x4abc1c: 0x8e840324  lw          $a0, 0x324($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA5F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA5F8u, 0x4ABC18u, 0x4ABC20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ABC20u;
label_4abc20:
    // 0x4abc20: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x4abc20u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4abc24: 0xc12ae62  jal         func_4AB988
    ctx->pc = 0x4ABC24u;
    SET_GPR_U32(ctx, 31, 0x4ABC2Cu);
    ctx->pc = 0x4ABC28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ABC24u;
    // 0x4abc28: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AB988u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AB988u, 0x4ABC24u, 0x4ABC2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ABC2Cu;
label_4abc2c:
    // 0x4abc2c: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x4abc2cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4abc30: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4abc30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4abc34: 0x520200a7  beql        $s0, $v0, . + 4 + (0xA7 << 2)
    ctx->pc = 0x4ABC34u;
    {
        const bool branch_taken_0x4abc34 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x4abc34) {
            ctx->pc = 0x4ABC38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4ABC34u;
            // 0x4abc38: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4ABED4u;
            goto label_4abed4;
        }
    }
    ctx->pc = 0x4ABC3Cu;
    // 0x4abc3c: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4ABC3Cu;
    {
        const bool branch_taken_0x4abc3c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4ABC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ABC3Cu;
        // 0x4abc40: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4abc3c) {
            ctx->pc = 0x4ABC54u;
            goto label_4abc54;
        }
    }
    ctx->pc = 0x4ABC44u;
    // 0x4abc44: 0x12020041  beq         $s0, $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x4ABC44u;
    {
        const bool branch_taken_0x4abc44 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4ABC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ABC44u;
        // 0x4abc48: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4abc44) {
            ctx->pc = 0x4ABD4Cu;
            goto label_4abd4c;
        }
    }
    ctx->pc = 0x4ABC4Cu;
    // 0x4abc4c: 0x100000a2  b           . + 4 + (0xA2 << 2)
    ctx->pc = 0x4ABC4Cu;
    {
        const bool branch_taken_0x4abc4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4ABC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ABC4Cu;
        // 0x4abc50: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4abc4c) {
            ctx->pc = 0x4ABED8u;
            goto label_4abed8;
        }
    }
    ctx->pc = 0x4ABC54u;
label_4abc54:
    // 0x4abc54: 0x8e840324  lw          $a0, 0x324($s4)
    ctx->pc = 0x4abc54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 804)));
    // 0x4abc58: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4abc58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4abc5c: 0xc1ea9e2  jal         func_7AA788
    ctx->pc = 0x4ABC5Cu;
    SET_GPR_U32(ctx, 31, 0x4ABC64u);
    ctx->pc = 0x4ABC60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ABC5Cu;
    // 0x4abc60: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA788u, 0x4ABC5Cu, 0x4ABC64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ABC64u;
label_4abc64:
    // 0x4abc64: 0x2e0402d  daddu       $t0, $s7, $zero
    ctx->pc = 0x4abc64u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4abc68: 0x26460015  addiu       $a2, $s2, 0x15
    ctx->pc = 0x4abc68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 21));
    // 0x4abc6c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x4abc6cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4abc70: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x4abc70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4abc74: 0xc12ae9c  jal         func_4ABA70
    ctx->pc = 0x4ABC74u;
    SET_GPR_U32(ctx, 31, 0x4ABC7Cu);
    ctx->pc = 0x4ABC78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ABC74u;
    // 0x4abc78: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4ABA70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4ABA70u, 0x4ABC74u, 0x4ABC7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ABC7Cu;
label_4abc7c:
    // 0x4abc7c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x4abc7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4abc80: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4abc80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4abc84: 0xc12ae90  jal         func_4ABA40
    ctx->pc = 0x4ABC84u;
    SET_GPR_U32(ctx, 31, 0x4ABC8Cu);
    ctx->pc = 0x4ABC88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ABC84u;
    // 0x4abc88: 0xae42000c  sw          $v0, 0xC($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4ABA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4ABA40u, 0x4ABC84u, 0x4ABC8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ABC8Cu;
label_4abc8c:
    // 0x4abc8c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x4abc8cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4abc90: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4abc90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4abc94: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4abc94u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4abc98: 0x1310c0  sll         $v0, $s3, 3
    ctx->pc = 0x4abc98u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 3));
    // 0x4abc9c: 0x8e44000c  lw          $a0, 0xC($s2)
    ctx->pc = 0x4abc9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x4abca0: 0x2c21021  addu        $v0, $s6, $v0
    ctx->pc = 0x4abca0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x4abca4: 0x134600  sll         $t0, $s3, 24
    ctx->pc = 0x4abca4u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 19), 24));
    // 0x4abca8: 0x90470004  lbu         $a3, 0x4($v0)
    ctx->pc = 0x4abca8u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x4abcac: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4abcacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4abcb0: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x4abcb0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4abcb4: 0x84603  sra         $t0, $t0, 24
    ctx->pc = 0x4abcb4u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 24));
    // 0x4abcb8: 0xe6400004  swc1        $f0, 0x4($s2)
    ctx->pc = 0x4abcb8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    // 0x4abcbc: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x4abcbcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4abcc0: 0x3c0502d  daddu       $t2, $fp, $zero
    ctx->pc = 0x4abcc0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4abcc4: 0xc12ca3e  jal         func_4B28F8
    ctx->pc = 0x4ABCC4u;
    SET_GPR_U32(ctx, 31, 0x4ABCCCu);
    ctx->pc = 0x4ABCC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ABCC4u;
    // 0x4abcc8: 0x2a0582d  daddu       $t3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B28F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B28F8u, 0x4ABCC4u, 0x4ABCCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ABCCCu;
label_4abccc:
    // 0x4abccc: 0xae530010  sw          $s3, 0x10($s2)
    ctx->pc = 0x4abcccu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 19));
    // 0x4abcd0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x4abcd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4abcd4: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x4abcd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4abcd8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x4abcd8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4abcdc: 0xc12c2b4  jal         func_4B0AD0
    ctx->pc = 0x4ABCDCu;
    SET_GPR_U32(ctx, 31, 0x4ABCE4u);
    ctx->pc = 0x4ABCE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ABCDCu;
    // 0x4abce0: 0x2e0382d  daddu       $a3, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B0AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B0AD0u, 0x4ABCDCu, 0x4ABCE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ABCE4u;
label_4abce4:
    // 0x4abce4: 0x12e00011  beqz        $s7, . + 4 + (0x11 << 2)
    ctx->pc = 0x4ABCE4u;
    {
        const bool branch_taken_0x4abce4 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x4ABCE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ABCE4u;
        // 0x4abce8: 0x2411007c  addiu       $s1, $zero, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4abce4) {
            ctx->pc = 0x4ABD2Cu;
            goto label_4abd2c;
        }
    }
    ctx->pc = 0x4ABCECu;
    // 0x4abcec: 0x92500000  lbu         $s0, 0x0($s2)
    ctx->pc = 0x4abcecu;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x4abcf0: 0x2111018  mult        $v0, $s0, $s1
    ctx->pc = 0x4abcf0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4abcf4: 0x558021  addu        $s0, $v0, $s5
    ctx->pc = 0x4abcf4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x4abcf8: 0xc1e97b4  jal         func_7A5ED0
    ctx->pc = 0x4ABCF8u;
    SET_GPR_U32(ctx, 31, 0x4ABD00u);
    ctx->pc = 0x4ABCFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ABCF8u;
    // 0x4abcfc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5ED0u, 0x4ABCF8u, 0x4ABD00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ABD00u;
label_4abd00:
    // 0x4abd00: 0x2c450001  sltiu       $a1, $v0, 0x1
    ctx->pc = 0x4abd00u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x4abd04: 0xc1e97b8  jal         func_7A5EE0
    ctx->pc = 0x4ABD04u;
    SET_GPR_U32(ctx, 31, 0x4ABD0Cu);
    ctx->pc = 0x4ABD08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ABD04u;
    // 0x4abd08: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5EE0u, 0x4ABD04u, 0x4ABD0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ABD0Cu;
label_4abd0c:
    // 0x4abd0c: 0x92500001  lbu         $s0, 0x1($s2)
    ctx->pc = 0x4abd0cu;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x4abd10: 0x2111018  mult        $v0, $s0, $s1
    ctx->pc = 0x4abd10u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4abd14: 0x558021  addu        $s0, $v0, $s5
    ctx->pc = 0x4abd14u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x4abd18: 0xc1e97b4  jal         func_7A5ED0
    ctx->pc = 0x4ABD18u;
    SET_GPR_U32(ctx, 31, 0x4ABD20u);
    ctx->pc = 0x4ABD1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ABD18u;
    // 0x4abd1c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5ED0u, 0x4ABD18u, 0x4ABD20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ABD20u;
label_4abd20:
    // 0x4abd20: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4abd20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4abd24: 0xc1e97b8  jal         func_7A5EE0
    ctx->pc = 0x4ABD24u;
    SET_GPR_U32(ctx, 31, 0x4ABD2Cu);
    ctx->pc = 0x4ABD28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ABD24u;
    // 0x4abd28: 0x2c450001  sltiu       $a1, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5EE0u, 0x4ABD24u, 0x4ABD2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ABD2Cu;
label_4abd2c:
    // 0x4abd2c: 0x8e44000c  lw          $a0, 0xC($s2)
    ctx->pc = 0x4abd2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x4abd30: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x4abd30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4abd34: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x4abd34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4abd38: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x4abd38u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4abd3c: 0xc12ae78  jal         func_4AB9E0
    ctx->pc = 0x4ABD3Cu;
    SET_GPR_U32(ctx, 31, 0x4ABD44u);
    ctx->pc = 0x4ABD40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ABD3Cu;
    // 0x4abd40: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AB9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AB9E0u, 0x4ABD3Cu, 0x4ABD44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ABD44u;
label_4abd44:
    // 0x4abd44: 0x10000062  b           . + 4 + (0x62 << 2)
    ctx->pc = 0x4ABD44u;
    {
        const bool branch_taken_0x4abd44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4ABD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ABD44u;
        // 0x4abd48: 0xa2400014  sb          $zero, 0x14($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 20), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4abd44) {
            ctx->pc = 0x4ABED0u;
            goto label_4abed0;
        }
    }
    ctx->pc = 0x4ABD4Cu;
label_4abd4c:
    // 0x4abd4c: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4ABD4Cu;
    SET_GPR_U32(ctx, 31, 0x4ABD54u);
    ctx->pc = 0x4ABD50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ABD4Cu;
    // 0x4abd50: 0x8e840324  lw          $a0, 0x324($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4ABD4Cu, 0x4ABD54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ABD54u;
label_4abd54:
    // 0x4abd54: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x4abd54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4abd58: 0x1451005e  bne         $v0, $s1, . + 4 + (0x5E << 2)
    ctx->pc = 0x4ABD58u;
    {
        const bool branch_taken_0x4abd58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x4ABD5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ABD58u;
        // 0x4abd5c: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4abd58) {
            ctx->pc = 0x4ABED4u;
            goto label_4abed4;
        }
    }
    ctx->pc = 0x4ABD60u;
    // 0x4abd60: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x4abd60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4abd64: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4abd64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4abd68: 0xc12ade2  jal         func_4AB788
    ctx->pc = 0x4ABD68u;
    SET_GPR_U32(ctx, 31, 0x4ABD70u);
    ctx->pc = 0x4ABD6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ABD68u;
    // 0x4abd6c: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AB788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AB788u, 0x4ABD68u, 0x4ABD70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ABD70u;
label_4abd70:
    // 0x4abd70: 0x92430016  lbu         $v1, 0x16($s2)
    ctx->pc = 0x4abd70u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 22)));
    // 0x4abd74: 0x54620008  bnel        $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4ABD74u;
    {
        const bool branch_taken_0x4abd74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4abd74) {
            ctx->pc = 0x4ABD78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4ABD74u;
            // 0x4abd78: 0x8e50000c  lw          $s0, 0xC($s2) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4ABD98u;
            goto label_4abd98;
        }
    }
    ctx->pc = 0x4ABD7Cu;
    // 0x4abd7c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x4abd7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4abd80: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x4abd80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4abd84: 0x26460015  addiu       $a2, $s2, 0x15
    ctx->pc = 0x4abd84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 21));
    // 0x4abd88: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x4abd88u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4abd8c: 0xc12ae9c  jal         func_4ABA70
    ctx->pc = 0x4ABD8Cu;
    SET_GPR_U32(ctx, 31, 0x4ABD94u);
    ctx->pc = 0x4ABD90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ABD8Cu;
    // 0x4abd90: 0x2e0402d  daddu       $t0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4ABA70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4ABA70u, 0x4ABD8Cu, 0x4ABD94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ABD94u;
label_4abd94:
    // 0x4abd94: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4abd94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4abd98:
    // 0x4abd98: 0x82420014  lb          $v0, 0x14($s2)
    ctx->pc = 0x4abd98u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x4abd9c: 0x1c400031  bgtz        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x4ABD9Cu;
    {
        const bool branch_taken_0x4abd9c = (GPR_S32(ctx, 2) > 0);
        ctx->pc = 0x4ABDA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ABD9Cu;
        // 0x4abda0: 0x92430014  lbu         $v1, 0x14($s2) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4abd9c) {
            ctx->pc = 0x4ABE64u;
            goto label_4abe64;
        }
    }
    ctx->pc = 0x4ABDA4u;
    // 0x4abda4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4abda4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4abda8: 0xc12ae90  jal         func_4ABA40
    ctx->pc = 0x4ABDA8u;
    SET_GPR_U32(ctx, 31, 0x4ABDB0u);
    ctx->pc = 0x4ABDACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ABDA8u;
    // 0x4abdac: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4ABA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4ABA40u, 0x4ABDA8u, 0x4ABDB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ABDB0u;
label_4abdb0:
    // 0x4abdb0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x4abdb0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4abdb4: 0x8e43000c  lw          $v1, 0xC($s2)
    ctx->pc = 0x4abdb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x4abdb8: 0x1310c0  sll         $v0, $s3, 3
    ctx->pc = 0x4abdb8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 3));
    // 0x4abdbc: 0x2c21021  addu        $v0, $s6, $v0
    ctx->pc = 0x4abdbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x4abdc0: 0x16030004  bne         $s0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x4ABDC0u;
    {
        const bool branch_taken_0x4abdc0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        ctx->pc = 0x4ABDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ABDC0u;
        // 0x4abdc4: 0x90470004  lbu         $a3, 0x4($v0) (Delay Slot)
        SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4abdc0) {
            ctx->pc = 0x4ABDD4u;
            goto label_4abdd4;
        }
    }
    ctx->pc = 0x4ABDC8u;
    // 0x4abdc8: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x4abdc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x4abdcc: 0x52620023  beql        $s3, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x4ABDCCu;
    {
        const bool branch_taken_0x4abdcc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x4abdcc) {
            ctx->pc = 0x4ABDD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4ABDCCu;
            // 0x4abdd0: 0x82420014  lb          $v0, 0x14($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4ABE5Cu;
            goto label_4abe5c;
        }
    }
    ctx->pc = 0x4ABDD4u;
label_4abdd4:
    // 0x4abdd4: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x4abdd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x4abdd8: 0xae50000c  sw          $s0, 0xC($s2)
    ctx->pc = 0x4abdd8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 16));
    // 0x4abddc: 0xa2420014  sb          $v0, 0x14($s2)
    ctx->pc = 0x4abddcu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 20), (uint8_t)GPR_U32(ctx, 2));
    // 0x4abde0: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x4abde0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x4abde4: 0xae530010  sw          $s3, 0x10($s2)
    ctx->pc = 0x4abde4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 19));
    // 0x4abde8: 0x134600  sll         $t0, $s3, 24
    ctx->pc = 0x4abde8u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 19), 24));
    // 0x4abdec: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x4abdecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x4abdf0: 0x84603  sra         $t0, $t0, 24
    ctx->pc = 0x4abdf0u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 24));
    // 0x4abdf4: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x4abdf4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4abdf8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4abdf8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4abdfc: 0x8e44000c  lw          $a0, 0xC($s2)
    ctx->pc = 0x4abdfcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x4abe00: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x4abe00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4abe04: 0x3c0502d  daddu       $t2, $fp, $zero
    ctx->pc = 0x4abe04u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4abe08: 0xc12ca82  jal         func_4B2A08
    ctx->pc = 0x4ABE08u;
    SET_GPR_U32(ctx, 31, 0x4ABE10u);
    ctx->pc = 0x4ABE0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ABE08u;
    // 0x4abe0c: 0x2a0582d  daddu       $t3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B2A08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B2A08u, 0x4ABE08u, 0x4ABE10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ABE10u;
label_4abe10:
    // 0x4abe10: 0x12e00011  beqz        $s7, . + 4 + (0x11 << 2)
    ctx->pc = 0x4ABE10u;
    {
        const bool branch_taken_0x4abe10 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x4ABE14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ABE10u;
        // 0x4abe14: 0x2411007c  addiu       $s1, $zero, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4abe10) {
            ctx->pc = 0x4ABE58u;
            goto label_4abe58;
        }
    }
    ctx->pc = 0x4ABE18u;
    // 0x4abe18: 0x92500000  lbu         $s0, 0x0($s2)
    ctx->pc = 0x4abe18u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x4abe1c: 0x2111018  mult        $v0, $s0, $s1
    ctx->pc = 0x4abe1cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4abe20: 0x558021  addu        $s0, $v0, $s5
    ctx->pc = 0x4abe20u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x4abe24: 0xc1e97b4  jal         func_7A5ED0
    ctx->pc = 0x4ABE24u;
    SET_GPR_U32(ctx, 31, 0x4ABE2Cu);
    ctx->pc = 0x4ABE28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ABE24u;
    // 0x4abe28: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5ED0u, 0x4ABE24u, 0x4ABE2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ABE2Cu;
label_4abe2c:
    // 0x4abe2c: 0x2c450001  sltiu       $a1, $v0, 0x1
    ctx->pc = 0x4abe2cu;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x4abe30: 0xc1e97b8  jal         func_7A5EE0
    ctx->pc = 0x4ABE30u;
    SET_GPR_U32(ctx, 31, 0x4ABE38u);
    ctx->pc = 0x4ABE34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ABE30u;
    // 0x4abe34: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5EE0u, 0x4ABE30u, 0x4ABE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ABE38u;
label_4abe38:
    // 0x4abe38: 0x92500001  lbu         $s0, 0x1($s2)
    ctx->pc = 0x4abe38u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x4abe3c: 0x2111018  mult        $v0, $s0, $s1
    ctx->pc = 0x4abe3cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4abe40: 0x558021  addu        $s0, $v0, $s5
    ctx->pc = 0x4abe40u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x4abe44: 0xc1e97b4  jal         func_7A5ED0
    ctx->pc = 0x4ABE44u;
    SET_GPR_U32(ctx, 31, 0x4ABE4Cu);
    ctx->pc = 0x4ABE48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ABE44u;
    // 0x4abe48: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5ED0u, 0x4ABE44u, 0x4ABE4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ABE4Cu;
label_4abe4c:
    // 0x4abe4c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4abe4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4abe50: 0xc1e97b8  jal         func_7A5EE0
    ctx->pc = 0x4ABE50u;
    SET_GPR_U32(ctx, 31, 0x4ABE58u);
    ctx->pc = 0x4ABE54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ABE50u;
    // 0x4abe54: 0x2c450001  sltiu       $a1, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5EE0u, 0x4ABE50u, 0x4ABE58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ABE58u;
label_4abe58:
    // 0x4abe58: 0x82420014  lb          $v0, 0x14($s2)
    ctx->pc = 0x4abe58u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 20)));
label_4abe5c:
    // 0x4abe5c: 0x18400012  blez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x4ABE5Cu;
    {
        const bool branch_taken_0x4abe5c = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x4ABE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ABE5Cu;
        // 0x4abe60: 0x92430014  lbu         $v1, 0x14($s2) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4abe5c) {
            ctx->pc = 0x4ABEA8u;
            goto label_4abea8;
        }
    }
    ctx->pc = 0x4ABE64u;
label_4abe64:
    // 0x4abe64: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x4abe64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x4abe68: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x4abe68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x4abe6c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4abe6cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4abe70: 0x31600  sll         $v0, $v1, 24
    ctx->pc = 0x4abe70u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x4abe74: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4abe74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4abe78: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x4abe78u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x4abe7c: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x4abe7cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x4abe80: 0x0  nop
    ctx->pc = 0x4abe80u;
    // NOP
    // 0x4abe84: 0x46806b60  cvt.s.w     $f13, $f13
    ctx->pc = 0x4abe84u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[13], sizeof(tmp)); ctx->f[13] = FPU_CVT_S_W(tmp); }
    // 0x4abe88: 0xc12cbc8  jal         func_4B2F20
    ctx->pc = 0x4ABE88u;
    SET_GPR_U32(ctx, 31, 0x4ABE90u);
    ctx->pc = 0x4ABE8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ABE88u;
    // 0x4abe8c: 0xa2430014  sb          $v1, 0x14($s2) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 18), 20), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B2F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B2F20u, 0x4ABE88u, 0x4ABE90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ABE90u;
label_4abe90:
    // 0x4abe90: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x4abe90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4abe94: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4abe94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4abe98: 0xc12cbce  jal         func_4B2F38
    ctx->pc = 0x4ABE98u;
    SET_GPR_U32(ctx, 31, 0x4ABEA0u);
    ctx->pc = 0x4ABE9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ABE98u;
    // 0x4abe9c: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B2F38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B2F38u, 0x4ABE98u, 0x4ABEA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ABEA0u;
label_4abea0:
    // 0x4abea0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4ABEA0u;
    {
        const bool branch_taken_0x4abea0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4ABEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ABEA0u;
        // 0x4abea4: 0x8e44000c  lw          $a0, 0xC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4abea0) {
            ctx->pc = 0x4ABEBCu;
            goto label_4abebc;
        }
    }
    ctx->pc = 0x4ABEA8u;
label_4abea8:
    // 0x4abea8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4abea8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4abeac: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4abeacu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4abeb0: 0xa2400014  sb          $zero, 0x14($s2)
    ctx->pc = 0x4abeb0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 20), (uint8_t)GPR_U32(ctx, 0));
    // 0x4abeb4: 0xe6400004  swc1        $f0, 0x4($s2)
    ctx->pc = 0x4abeb4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    // 0x4abeb8: 0x8e44000c  lw          $a0, 0xC($s2)
    ctx->pc = 0x4abeb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_4abebc:
    // 0x4abebc: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x4abebcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4abec0: 0x8e460010  lw          $a2, 0x10($s2)
    ctx->pc = 0x4abec0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x4abec4: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x4abec4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4abec8: 0xc12ae78  jal         func_4AB9E0
    ctx->pc = 0x4ABEC8u;
    SET_GPR_U32(ctx, 31, 0x4ABED0u);
    ctx->pc = 0x4ABECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ABEC8u;
    // 0x4abecc: 0x2a0402d  daddu       $t0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AB9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AB9E0u, 0x4ABEC8u, 0x4ABED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ABED0u;
label_4abed0:
    // 0x4abed0: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x4abed0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_4abed4:
    // 0x4abed4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4abed4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4abed8:
    // 0x4abed8: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x4abed8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4abedc: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x4abedcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4abee0: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x4abee0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4abee4: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x4abee4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4abee8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x4abee8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4abeec: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x4abeecu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4abef0: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x4abef0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4abef4: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x4abef4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4abef8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4abef8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4abefc: 0x3e00008  jr          $ra
    ctx->pc = 0x4ABEFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4ABF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ABEFCu;
        // 0x4abf00: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4ABEFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4ABF04u;
    // 0x4abf04: 0x0  nop
    ctx->pc = 0x4abf04u;
    // NOP
}
