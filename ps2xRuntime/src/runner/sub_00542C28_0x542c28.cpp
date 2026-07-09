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

// Function: sub_00542C28
// Address: 0x542c28 - 0x543688
void sub_00542C28_0x542c28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00542C28_0x542c28");
#endif

    switch (ctx->pc) {
        case 0x542c7cu: goto label_542c7c;
        case 0x542ca8u: goto label_542ca8;
        case 0x542cd0u: goto label_542cd0;
        case 0x542cf8u: goto label_542cf8;
        case 0x542d04u: goto label_542d04;
        case 0x542d18u: goto label_542d18;
        case 0x542d24u: goto label_542d24;
        case 0x542d3cu: goto label_542d3c;
        case 0x542d48u: goto label_542d48;
        case 0x542d50u: goto label_542d50;
        case 0x542db8u: goto label_542db8;
        case 0x542ddcu: goto label_542ddc;
        case 0x542de8u: goto label_542de8;
        case 0x542df8u: goto label_542df8;
        case 0x542e44u: goto label_542e44;
        case 0x542e80u: goto label_542e80;
        case 0x542e98u: goto label_542e98;
        case 0x543038u: goto label_543038;
        case 0x543058u: goto label_543058;
        case 0x54306cu: goto label_54306c;
        case 0x543080u: goto label_543080;
        case 0x543094u: goto label_543094;
        case 0x5430a8u: goto label_5430a8;
        case 0x5430bcu: goto label_5430bc;
        case 0x5430f8u: goto label_5430f8;
        case 0x543114u: goto label_543114;
        case 0x543128u: goto label_543128;
        case 0x54313cu: goto label_54313c;
        case 0x543154u: goto label_543154;
        case 0x543168u: goto label_543168;
        case 0x54317cu: goto label_54317c;
        case 0x543190u: goto label_543190;
        case 0x5431a4u: goto label_5431a4;
        case 0x5431b8u: goto label_5431b8;
        case 0x5431c0u: goto label_5431c0;
        case 0x5431d0u: goto label_5431d0;
        case 0x5431d8u: goto label_5431d8;
        case 0x5431e8u: goto label_5431e8;
        case 0x543220u: goto label_543220;
        case 0x543234u: goto label_543234;
        case 0x54324cu: goto label_54324c;
        case 0x543260u: goto label_543260;
        case 0x543278u: goto label_543278;
        case 0x54328cu: goto label_54328c;
        case 0x5432a4u: goto label_5432a4;
        case 0x5432b8u: goto label_5432b8;
        case 0x5432ccu: goto label_5432cc;
        case 0x5432e0u: goto label_5432e0;
        case 0x5432f4u: goto label_5432f4;
        case 0x54331cu: goto label_54331c;
        case 0x543330u: goto label_543330;
        case 0x543348u: goto label_543348;
        case 0x54335cu: goto label_54335c;
        case 0x543374u: goto label_543374;
        case 0x543388u: goto label_543388;
        case 0x5433a0u: goto label_5433a0;
        case 0x5433b4u: goto label_5433b4;
        case 0x5433c8u: goto label_5433c8;
        case 0x5433dcu: goto label_5433dc;
        case 0x5433f0u: goto label_5433f0;
        case 0x5433f8u: goto label_5433f8;
        case 0x543400u: goto label_543400;
        case 0x543428u: goto label_543428;
        case 0x54343cu: goto label_54343c;
        case 0x54348cu: goto label_54348c;
        case 0x5434a8u: goto label_5434a8;
        case 0x5434c8u: goto label_5434c8;
        case 0x5434dcu: goto label_5434dc;
        case 0x543518u: goto label_543518;
        case 0x54352cu: goto label_54352c;
        case 0x543534u: goto label_543534;
        case 0x543548u: goto label_543548;
        case 0x54355cu: goto label_54355c;
        case 0x543570u: goto label_543570;
        case 0x543584u: goto label_543584;
        case 0x543594u: goto label_543594;
        case 0x5435a0u: goto label_5435a0;
        case 0x5435b4u: goto label_5435b4;
        case 0x5435c8u: goto label_5435c8;
        case 0x5435e4u: goto label_5435e4;
        case 0x5435f8u: goto label_5435f8;
        case 0x543628u: goto label_543628;
        case 0x543650u: goto label_543650;
        default: break;
    }

    ctx->pc = 0x542c28u;

    // 0x542c28: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x542c28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x542c2c: 0x7fbe0070  sq          $fp, 0x70($sp)
    ctx->pc = 0x542c2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 30));
    // 0x542c30: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x542c30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
    // 0x542c34: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x542c34u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x542c38: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x542c38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
    // 0x542c3c: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x542c3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
    // 0x542c40: 0x7fb300c0  sq          $s3, 0xC0($sp)
    ctx->pc = 0x542c40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 19));
    // 0x542c44: 0x7fb400b0  sq          $s4, 0xB0($sp)
    ctx->pc = 0x542c44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 20));
    // 0x542c48: 0x7fb500a0  sq          $s5, 0xA0($sp)
    ctx->pc = 0x542c48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 21));
    // 0x542c4c: 0x7fb60090  sq          $s6, 0x90($sp)
    ctx->pc = 0x542c4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 22));
    // 0x542c50: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x542c50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x542c54: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x542c54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x542c58: 0xe7b40100  swc1        $f20, 0x100($sp)
    ctx->pc = 0x542c58u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 256), bits); }
    // 0x542c5c: 0x13c0027c  beqz        $fp, . + 4 + (0x27C << 2)
    ctx->pc = 0x542C5Cu;
    {
        const bool branch_taken_0x542c5c = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x542C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x542C5Cu;
        // 0x542c60: 0xafa50050  sw          $a1, 0x50($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x542c5c) {
            ctx->pc = 0x543650u;
            goto label_543650;
        }
    }
    ctx->pc = 0x542C64u;
    // 0x542c64: 0x27c40b78  addiu       $a0, $fp, 0xB78
    ctx->pc = 0x542c64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 2936));
    // 0x542c68: 0x8fd60004  lw          $s6, 0x4($fp)
    ctx->pc = 0x542c68u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x542c6c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x542c6cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x542c70: 0x24050023  addiu       $a1, $zero, 0x23
    ctx->pc = 0x542c70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x542c74: 0xc1eb95a  jal         func_7AE568
    ctx->pc = 0x542C74u;
    SET_GPR_U32(ctx, 31, 0x542C7Cu);
    ctx->pc = 0x542C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x542C74u;
    // 0x542c78: 0x27d70b39  addiu       $s7, $fp, 0xB39 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 30), 2873));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE568u, 0x542C74u, 0x542C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x542C7Cu;
label_542c7c:
    // 0x542c7c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x542C7Cu;
    {
        const bool branch_taken_0x542c7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x542C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x542C7Cu;
        // 0x542c80: 0x27b00020  addiu       $s0, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x542c7c) {
            ctx->pc = 0x542C98u;
            goto label_542c98;
        }
    }
    ctx->pc = 0x542C84u;
    // 0x542c84: 0x93c30b2d  lbu         $v1, 0xB2D($fp)
    ctx->pc = 0x542c84u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 2861)));
    // 0x542c88: 0x2c620002  sltiu       $v0, $v1, 0x2
    ctx->pc = 0x542c88u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x542c8c: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x542C8Cu;
    {
        const bool branch_taken_0x542c8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x542C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x542C8Cu;
        // 0x542c90: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x542c8c) {
            ctx->pc = 0x542CB8u;
            goto label_542cb8;
        }
    }
    ctx->pc = 0x542C94u;
    // 0x542c94: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x542c94u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_542c98:
    // 0x542c98: 0x93c60b2d  lbu         $a2, 0xB2D($fp)
    ctx->pc = 0x542c98u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 2861)));
    // 0x542c9c: 0x27c50b63  addiu       $a1, $fp, 0xB63
    ctx->pc = 0x542c9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 2915));
    // 0x542ca0: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x542CA0u;
    SET_GPR_U32(ctx, 31, 0x542CA8u);
    ctx->pc = 0x542CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x542CA0u;
    // 0x542ca4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x542CA0u, 0x542CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x542CA8u;
label_542ca8:
    // 0x542ca8: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x542ca8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x542cac: 0x93c20b2d  lbu         $v0, 0xB2D($fp)
    ctx->pc = 0x542cacu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 2861)));
    // 0x542cb0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x542CB0u;
    {
        const bool branch_taken_0x542cb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x542CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x542CB0u;
        // 0x542cb4: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x542cb0) {
            ctx->pc = 0x542CDCu;
            goto label_542cdc;
        }
    }
    ctx->pc = 0x542CB8u;
label_542cb8:
    // 0x542cb8: 0x14620014  bne         $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x542CB8u;
    {
        const bool branch_taken_0x542cb8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x542CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x542CB8u;
        // 0x542cbc: 0x27b00020  addiu       $s0, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x542cb8) {
            ctx->pc = 0x542D0Cu;
            goto label_542d0c;
        }
    }
    ctx->pc = 0x542CC0u;
    // 0x542cc0: 0x93c60b2d  lbu         $a2, 0xB2D($fp)
    ctx->pc = 0x542cc0u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 2861)));
    // 0x542cc4: 0x27c50b63  addiu       $a1, $fp, 0xB63
    ctx->pc = 0x542cc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 2915));
    // 0x542cc8: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x542CC8u;
    SET_GPR_U32(ctx, 31, 0x542CD0u);
    ctx->pc = 0x542CCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x542CC8u;
    // 0x542ccc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x542CC8u, 0x542CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x542CD0u;
label_542cd0:
    // 0x542cd0: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x542cd0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x542cd4: 0x93c20b2d  lbu         $v0, 0xB2D($fp)
    ctx->pc = 0x542cd4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 2861)));
    // 0x542cd8: 0x2405002e  addiu       $a1, $zero, 0x2E
    ctx->pc = 0x542cd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
label_542cdc:
    // 0x542cdc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x542cdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x542ce0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x542ce0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x542ce4: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x542ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x542ce8: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x542ce8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x542cec: 0xa0450000  sb          $a1, 0x0($v0)
    ctx->pc = 0x542cecu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x542cf0: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x542CF0u;
    SET_GPR_U32(ctx, 31, 0x542CF8u);
    ctx->pc = 0x542CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x542CF0u;
    // 0x542cf4: 0xa0600001  sb          $zero, 0x1($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x542CF0u, 0x542CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x542CF8u;
label_542cf8:
    // 0x542cf8: 0x2022021  addu        $a0, $s0, $v0
    ctx->pc = 0x542cf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x542cfc: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x542CFCu;
    SET_GPR_U32(ctx, 31, 0x542D04u);
    ctx->pc = 0x542D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x542CFCu;
    // 0x542d00: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x542CFCu, 0x542D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x542D04u;
label_542d04:
    // 0x542d04: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x542D04u;
    {
        const bool branch_taken_0x542d04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x542d04) {
            ctx->pc = 0x542D1Cu;
            goto label_542d1c;
        }
    }
    ctx->pc = 0x542D0Cu;
label_542d0c:
    // 0x542d0c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x542d0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x542d10: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x542D10u;
    SET_GPR_U32(ctx, 31, 0x542D18u);
    ctx->pc = 0x542D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x542D10u;
    // 0x542d14: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x542D10u, 0x542D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x542D18u;
label_542d18:
    // 0x542d18: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x542d18u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_542d1c:
    // 0x542d1c: 0xc1eba38  jal         func_7AE8E0
    ctx->pc = 0x542D1Cu;
    SET_GPR_U32(ctx, 31, 0x542D24u);
    ctx->pc = 0x542D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x542D1Cu;
    // 0x542d20: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8E0u, 0x542D1Cu, 0x542D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x542D24u;
label_542d24:
    // 0x542d24: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x542d24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x542d28: 0x3c060090  lui         $a2, 0x90
    ctx->pc = 0x542d28u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)144 << 16));
    // 0x542d2c: 0x24c66620  addiu       $a2, $a2, 0x6620
    ctx->pc = 0x542d2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 26144));
    // 0x542d30: 0x24a56618  addiu       $a1, $a1, 0x6618
    ctx->pc = 0x542d30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26136));
    // 0x542d34: 0xc15080a  jal         func_542028
    ctx->pc = 0x542D34u;
    SET_GPR_U32(ctx, 31, 0x542D3Cu);
    ctx->pc = 0x542D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x542D34u;
    // 0x542d38: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x542028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x542028u, 0x542D34u, 0x542D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x542D3Cu;
label_542d3c:
    // 0x542d3c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x542d3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x542d40: 0xc1dd0e6  jal         func_774398
    ctx->pc = 0x542D40u;
    SET_GPR_U32(ctx, 31, 0x542D48u);
    ctx->pc = 0x542D44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x542D40u;
    // 0x542d44: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x774398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x774398u, 0x542D40u, 0x542D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x542D48u;
label_542d48:
    // 0x542d48: 0xc123e7c  jal         func_48F9F0
    ctx->pc = 0x542D48u;
    SET_GPR_U32(ctx, 31, 0x542D50u);
    ctx->pc = 0x542D4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x542D48u;
    // 0x542d4c: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F9F0u, 0x542D48u, 0x542D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x542D50u;
label_542d50:
    // 0x542d50: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x542d50u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x542d54: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x542d54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x542d58: 0x10620013  beq         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x542D58u;
    {
        const bool branch_taken_0x542d58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x542D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x542D58u;
        // 0x542d5c: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x542d58) {
            ctx->pc = 0x542DA8u;
            goto label_542da8;
        }
    }
    ctx->pc = 0x542D60u;
    // 0x542d60: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x542D60u;
    {
        const bool branch_taken_0x542d60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x542d60) {
            ctx->pc = 0x542D64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x542D60u;
            // 0x542d64: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x542D78u;
            goto label_542d78;
        }
    }
    ctx->pc = 0x542D68u;
    // 0x542d68: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x542D68u;
    {
        const bool branch_taken_0x542d68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x542D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x542D68u;
        // 0x542d6c: 0x27d00b8d  addiu       $s0, $fp, 0xB8D (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 30), 2957));
        ctx->in_delay_slot = false;
        if (branch_taken_0x542d68) {
            ctx->pc = 0x542D90u;
            goto label_542d90;
        }
    }
    ctx->pc = 0x542D70u;
    // 0x542d70: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x542D70u;
    {
        const bool branch_taken_0x542d70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x542D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x542D70u;
        // 0x542d74: 0xc7d40b14  lwc1        $f20, 0xB14($fp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 2836)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x542d70) {
            ctx->pc = 0x542DFCu;
            goto label_542dfc;
        }
    }
    ctx->pc = 0x542D78u;
label_542d78:
    // 0x542d78: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x542D78u;
    {
        const bool branch_taken_0x542d78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x542D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x542D78u;
        // 0x542d7c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x542d78) {
            ctx->pc = 0x542DC0u;
            goto label_542dc0;
        }
    }
    ctx->pc = 0x542D80u;
    // 0x542d80: 0x5062001b  beql        $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x542D80u;
    {
        const bool branch_taken_0x542d80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x542d80) {
            ctx->pc = 0x542D84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x542D80u;
            // 0x542d84: 0x8ec40f18  lw          $a0, 0xF18($s6) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 3864)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x542DF0u;
            goto label_542df0;
        }
    }
    ctx->pc = 0x542D88u;
    // 0x542d88: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x542D88u;
    {
        const bool branch_taken_0x542d88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x542D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x542D88u;
        // 0x542d8c: 0xc7d40b14  lwc1        $f20, 0xB14($fp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 2836)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x542d88) {
            ctx->pc = 0x542DFCu;
            goto label_542dfc;
        }
    }
    ctx->pc = 0x542D90u;
label_542d90:
    // 0x542d90: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x542d90u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x542d94: 0x3c060090  lui         $a2, 0x90
    ctx->pc = 0x542d94u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)144 << 16));
    // 0x542d98: 0x24a56628  addiu       $a1, $a1, 0x6628
    ctx->pc = 0x542d98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26152));
    // 0x542d9c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x542d9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x542da0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x542DA0u;
    {
        const bool branch_taken_0x542da0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x542DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x542DA0u;
        // 0x542da4: 0x24c66630  addiu       $a2, $a2, 0x6630 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 26160));
        ctx->in_delay_slot = false;
        if (branch_taken_0x542da0) {
            ctx->pc = 0x542DD4u;
            goto label_542dd4;
        }
    }
    ctx->pc = 0x542DA8u;
label_542da8:
    // 0x542da8: 0x27d00b8d  addiu       $s0, $fp, 0xB8D
    ctx->pc = 0x542da8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 30), 2957));
    // 0x542dac: 0x93c40b32  lbu         $a0, 0xB32($fp)
    ctx->pc = 0x542dacu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 2866)));
    // 0x542db0: 0xc1a0e66  jal         func_683998
    ctx->pc = 0x542DB0u;
    SET_GPR_U32(ctx, 31, 0x542DB8u);
    ctx->pc = 0x542DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x542DB0u;
    // 0x542db4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683998u, 0x542DB0u, 0x542DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x542DB8u;
label_542db8:
    // 0x542db8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x542DB8u;
    {
        const bool branch_taken_0x542db8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x542DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x542DB8u;
        // 0x542dbc: 0x8ec40f18  lw          $a0, 0xF18($s6) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 3864)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x542db8) {
            ctx->pc = 0x542DE0u;
            goto label_542de0;
        }
    }
    ctx->pc = 0x542DC0u;
label_542dc0:
    // 0x542dc0: 0x27d00b8d  addiu       $s0, $fp, 0xB8D
    ctx->pc = 0x542dc0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 30), 2957));
    // 0x542dc4: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x542dc4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x542dc8: 0x93c60b2c  lbu         $a2, 0xB2C($fp)
    ctx->pc = 0x542dc8u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 2860)));
    // 0x542dcc: 0x24a56638  addiu       $a1, $a1, 0x6638
    ctx->pc = 0x542dccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26168));
    // 0x542dd0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x542dd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_542dd4:
    // 0x542dd4: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x542DD4u;
    SET_GPR_U32(ctx, 31, 0x542DDCu);
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x542DD4u, 0x542DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x542DDCu;
label_542ddc:
    // 0x542ddc: 0x8ec40f18  lw          $a0, 0xF18($s6)
    ctx->pc = 0x542ddcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 3864)));
label_542de0:
    // 0x542de0: 0xc16341e  jal         func_58D078
    ctx->pc = 0x542DE0u;
    SET_GPR_U32(ctx, 31, 0x542DE8u);
    ctx->pc = 0x542DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x542DE0u;
    // 0x542de4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58D078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58D078u, 0x542DE0u, 0x542DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x542DE8u;
label_542de8:
    // 0x542de8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x542DE8u;
    {
        const bool branch_taken_0x542de8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x542DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x542DE8u;
        // 0x542dec: 0xc7d40b14  lwc1        $f20, 0xB14($fp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 2836)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x542de8) {
            ctx->pc = 0x542DFCu;
            goto label_542dfc;
        }
    }
    ctx->pc = 0x542DF0u;
label_542df0:
    // 0x542df0: 0xc16341e  jal         func_58D078
    ctx->pc = 0x542DF0u;
    SET_GPR_U32(ctx, 31, 0x542DF8u);
    ctx->pc = 0x542DF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x542DF0u;
    // 0x542df4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58D078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58D078u, 0x542DF0u, 0x542DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x542DF8u;
label_542df8:
    // 0x542df8: 0xc7d40b14  lwc1        $f20, 0xB14($fp)
    ctx->pc = 0x542df8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 2836)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_542dfc:
    // 0x542dfc: 0x3c013c63  lui         $at, 0x3C63
    ctx->pc = 0x542dfcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15459 << 16));
    // 0x542e00: 0x34218e39  ori         $at, $at, 0x8E39
    ctx->pc = 0x542e00u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)36409);
    // 0x542e04: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x542e04u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x542e08: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x542e08u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x542e0c: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x542e0cu;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x542e10: 0x4601a032  c.eq.s      $f20, $f1
    ctx->pc = 0x542e10u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x542e14: 0x0  nop
    ctx->pc = 0x542e14u;
    // NOP
    // 0x542e18: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x542E18u;
    {
        const bool branch_taken_0x542e18 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x542E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x542E18u;
        // 0x542e1c: 0x8f8295d8  lw          $v0, -0x6A28($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940120)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x542e18) {
            ctx->pc = 0x542E28u;
            goto label_542e28;
        }
    }
    ctx->pc = 0x542E20u;
    // 0x542e20: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x542e20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x542e24: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x542e24u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_542e28:
    // 0x542e28: 0x50400010  beql        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x542E28u;
    {
        const bool branch_taken_0x542e28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x542e28) {
            ctx->pc = 0x542E2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x542E28u;
            // 0x542e2c: 0x8fa20050  lw          $v0, 0x50($sp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x542E6Cu;
            goto label_542e6c;
        }
    }
    ctx->pc = 0x542E30u;
    // 0x542e30: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x542e30u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x542e34: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x542E34u;
    {
        const bool branch_taken_0x542e34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x542E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x542E34u;
        // 0x542e38: 0x8fa20050  lw          $v0, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x542e34) {
            ctx->pc = 0x542E6Cu;
            goto label_542e6c;
        }
    }
    ctx->pc = 0x542E3Cu;
    // 0x542e3c: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x542E3Cu;
    SET_GPR_U32(ctx, 31, 0x542E44u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x542E3Cu, 0x542E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x542E44u;
label_542e44:
    // 0x542e44: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x542e44u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x542e48: 0x8c846d48  lw          $a0, 0x6D48($a0)
    ctx->pc = 0x542e48u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906D48u));
    // 0x542e4c: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x542e4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x542e50: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x542E50u;
    {
        const bool branch_taken_0x542e50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x542E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x542E50u;
        // 0x542e54: 0x8fa20050  lw          $v0, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x542e50) {
            ctx->pc = 0x542E6Cu;
            goto label_542e6c;
        }
    }
    ctx->pc = 0x542E58u;
    // 0x542e58: 0x93c30b30  lbu         $v1, 0xB30($fp)
    ctx->pc = 0x542e58u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 2864)));
    // 0x542e5c: 0x8c820010  lw          $v0, 0x10($a0)
    ctx->pc = 0x542e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x542e60: 0x50620001  beql        $v1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x542E60u;
    {
        const bool branch_taken_0x542e60 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x542e60) {
            ctx->pc = 0x542E64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x542E60u;
            // 0x542e64: 0xc4940008  lwc1        $f20, 0x8($a0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x542E68u;
            goto label_542e68;
        }
    }
    ctx->pc = 0x542E68u;
label_542e68:
    // 0x542e68: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x542e68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_542e6c:
    // 0x542e6c: 0x2406000b  addiu       $a2, $zero, 0xB
    ctx->pc = 0x542e6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x542e70: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x542e70u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x542e74: 0x8c8459dc  lw          $a0, 0x59DC($a0)
    ctx->pc = 0x542e74u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9059DCu));
    // 0x542e78: 0xc11bc4e  jal         func_46F138
    ctx->pc = 0x542E78u;
    SET_GPR_U32(ctx, 31, 0x542E80u);
    ctx->pc = 0x542E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x542E78u;
    // 0x542e7c: 0x304500ff  andi        $a1, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F138u, 0x542E78u, 0x542E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x542E80u;
label_542e80:
    // 0x542e80: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x542E80u;
    {
        const bool branch_taken_0x542e80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x542E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x542E80u;
        // 0x542e84: 0xc78081ec  lwc1        $f0, -0x7E14($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294935020)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x542e80) {
            ctx->pc = 0x542E8Cu;
            goto label_542e8c;
        }
    }
    ctx->pc = 0x542E88u;
    // 0x542e88: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x542e88u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
label_542e8c:
    // 0x542e8c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x542e8cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x542e90: 0xc14df6c  jal         func_537DB0
    ctx->pc = 0x542E90u;
    SET_GPR_U32(ctx, 31, 0x542E98u);
    ctx->pc = 0x542E94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x542E90u;
    // 0x542e94: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537DB0u, 0x542E90u, 0x542E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x542E98u;
label_542e98:
    // 0x542e98: 0x8ec201b0  lw          $v0, 0x1B0($s6)
    ctx->pc = 0x542e98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 432)));
    // 0x542e9c: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x542e9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x542ea0: 0x54400066  bnel        $v0, $zero, . + 4 + (0x66 << 2)
    ctx->pc = 0x542EA0u;
    {
        const bool branch_taken_0x542ea0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x542ea0) {
            ctx->pc = 0x542EA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x542EA0u;
            // 0x542ea4: 0x92c20f79  lbu         $v0, 0xF79($s6) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 3961)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x54303Cu;
            goto label_54303c;
        }
    }
    ctx->pc = 0x542EA8u;
    // 0x542ea8: 0x83c30b56  lb          $v1, 0xB56($fp)
    ctx->pc = 0x542ea8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 30), 2902)));
    // 0x542eac: 0x24090064  addiu       $t1, $zero, 0x64
    ctx->pc = 0x542eacu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x542eb0: 0xa7a00000  sh          $zero, 0x0($sp)
    ctx->pc = 0x542eb0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x542eb4: 0x27ca0b56  addiu       $t2, $fp, 0xB56
    ctx->pc = 0x542eb4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 30), 2902));
    // 0x542eb8: 0x319c0  sll         $v1, $v1, 7
    ctx->pc = 0x542eb8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 7));
    // 0x542ebc: 0x51200001  beql        $t1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x542EBCu;
    {
        const bool branch_taken_0x542ebc = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x542ebc) {
            ctx->pc = 0x542EC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x542EBCu;
            // 0x542ec0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x542EC4u;
            goto label_542ec4;
        }
    }
    ctx->pc = 0x542EC4u;
label_542ec4:
    // 0x542ec4: 0x69001a  div         $zero, $v1, $t1
    ctx->pc = 0x542ec4u;
    { int32_t divisor = GPR_S32(ctx, 9);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x542ec8: 0x81420001  lb          $v0, 0x1($t2)
    ctx->pc = 0x542ec8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 10), 1)));
    // 0x542ecc: 0x24080064  addiu       $t0, $zero, 0x64
    ctx->pc = 0x542eccu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x542ed0: 0x240b0064  addiu       $t3, $zero, 0x64
    ctx->pc = 0x542ed0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x542ed4: 0x211c0  sll         $v0, $v0, 7
    ctx->pc = 0x542ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 7));
    // 0x542ed8: 0x240c0064  addiu       $t4, $zero, 0x64
    ctx->pc = 0x542ed8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x542edc: 0x240d0064  addiu       $t5, $zero, 0x64
    ctx->pc = 0x542edcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x542ee0: 0x240e0064  addiu       $t6, $zero, 0x64
    ctx->pc = 0x542ee0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x542ee4: 0x240f0064  addiu       $t7, $zero, 0x64
    ctx->pc = 0x542ee4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x542ee8: 0x24100064  addiu       $s0, $zero, 0x64
    ctx->pc = 0x542ee8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x542eec: 0x24110064  addiu       $s1, $zero, 0x64
    ctx->pc = 0x542eecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x542ef0: 0x24120064  addiu       $s2, $zero, 0x64
    ctx->pc = 0x542ef0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x542ef4: 0x24130064  addiu       $s3, $zero, 0x64
    ctx->pc = 0x542ef4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x542ef8: 0x24140064  addiu       $s4, $zero, 0x64
    ctx->pc = 0x542ef8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x542efc: 0x24150064  addiu       $s5, $zero, 0x64
    ctx->pc = 0x542efcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x542f00: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x542f00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x542f04: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x542f04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x542f08: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x542f08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x542f0c: 0x2407000e  addiu       $a3, $zero, 0xE
    ctx->pc = 0x542f0cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x542f10: 0x1812  mflo        $v1
    ctx->pc = 0x542f10u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x542f14: 0x49001a  div         $zero, $v0, $t1
    ctx->pc = 0x542f14u;
    { int32_t divisor = GPR_S32(ctx, 9);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x542f18: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x542f18u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x542f1c: 0xa7a30002  sh          $v1, 0x2($sp)
    ctx->pc = 0x542f1cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x542f20: 0x81430002  lb          $v1, 0x2($t2)
    ctx->pc = 0x542f20u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 10), 2)));
    // 0x542f24: 0x319c0  sll         $v1, $v1, 7
    ctx->pc = 0x542f24u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 7));
    // 0x542f28: 0x1012  mflo        $v0
    ctx->pc = 0x542f28u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x542f2c: 0x69001a  div         $zero, $v1, $t1
    ctx->pc = 0x542f2cu;
    { int32_t divisor = GPR_S32(ctx, 9);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x542f30: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x542f30u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x542f34: 0xa7a20004  sh          $v0, 0x4($sp)
    ctx->pc = 0x542f34u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x542f38: 0x81420003  lb          $v0, 0x3($t2)
    ctx->pc = 0x542f38u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 10), 3)));
    // 0x542f3c: 0x211c0  sll         $v0, $v0, 7
    ctx->pc = 0x542f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 7));
    // 0x542f40: 0x1812  mflo        $v1
    ctx->pc = 0x542f40u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x542f44: 0x49001a  div         $zero, $v0, $t1
    ctx->pc = 0x542f44u;
    { int32_t divisor = GPR_S32(ctx, 9);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x542f48: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x542f48u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x542f4c: 0xa7a30006  sh          $v1, 0x6($sp)
    ctx->pc = 0x542f4cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x542f50: 0x81430004  lb          $v1, 0x4($t2)
    ctx->pc = 0x542f50u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x542f54: 0x319c0  sll         $v1, $v1, 7
    ctx->pc = 0x542f54u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 7));
    // 0x542f58: 0x1012  mflo        $v0
    ctx->pc = 0x542f58u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x542f5c: 0x69001a  div         $zero, $v1, $t1
    ctx->pc = 0x542f5cu;
    { int32_t divisor = GPR_S32(ctx, 9);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x542f60: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x542f60u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x542f64: 0xa7a20008  sh          $v0, 0x8($sp)
    ctx->pc = 0x542f64u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 8), (uint16_t)GPR_U32(ctx, 2));
    // 0x542f68: 0x81420005  lb          $v0, 0x5($t2)
    ctx->pc = 0x542f68u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 10), 5)));
    // 0x542f6c: 0x211c0  sll         $v0, $v0, 7
    ctx->pc = 0x542f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 7));
    // 0x542f70: 0x1812  mflo        $v1
    ctx->pc = 0x542f70u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x542f74: 0x49001a  div         $zero, $v0, $t1
    ctx->pc = 0x542f74u;
    { int32_t divisor = GPR_S32(ctx, 9);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x542f78: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x542f78u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x542f7c: 0xa7a3000a  sh          $v1, 0xA($sp)
    ctx->pc = 0x542f7cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x542f80: 0x81430006  lb          $v1, 0x6($t2)
    ctx->pc = 0x542f80u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 10), 6)));
    // 0x542f84: 0x319c0  sll         $v1, $v1, 7
    ctx->pc = 0x542f84u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 7));
    // 0x542f88: 0x1012  mflo        $v0
    ctx->pc = 0x542f88u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x542f8c: 0x69001a  div         $zero, $v1, $t1
    ctx->pc = 0x542f8cu;
    { int32_t divisor = GPR_S32(ctx, 9);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x542f90: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x542f90u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x542f94: 0xa7a2000c  sh          $v0, 0xC($sp)
    ctx->pc = 0x542f94u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 12), (uint16_t)GPR_U32(ctx, 2));
    // 0x542f98: 0x81420007  lb          $v0, 0x7($t2)
    ctx->pc = 0x542f98u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 10), 7)));
    // 0x542f9c: 0x211c0  sll         $v0, $v0, 7
    ctx->pc = 0x542f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 7));
    // 0x542fa0: 0x1812  mflo        $v1
    ctx->pc = 0x542fa0u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x542fa4: 0x49001a  div         $zero, $v0, $t1
    ctx->pc = 0x542fa4u;
    { int32_t divisor = GPR_S32(ctx, 9);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x542fa8: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x542fa8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x542fac: 0xa7a3000e  sh          $v1, 0xE($sp)
    ctx->pc = 0x542facu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 14), (uint16_t)GPR_U32(ctx, 3));
    // 0x542fb0: 0x81430008  lb          $v1, 0x8($t2)
    ctx->pc = 0x542fb0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x542fb4: 0x319c0  sll         $v1, $v1, 7
    ctx->pc = 0x542fb4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 7));
    // 0x542fb8: 0x1012  mflo        $v0
    ctx->pc = 0x542fb8u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x542fbc: 0x69001a  div         $zero, $v1, $t1
    ctx->pc = 0x542fbcu;
    { int32_t divisor = GPR_S32(ctx, 9);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x542fc0: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x542fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x542fc4: 0xa7a20010  sh          $v0, 0x10($sp)
    ctx->pc = 0x542fc4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 2));
    // 0x542fc8: 0x81420009  lb          $v0, 0x9($t2)
    ctx->pc = 0x542fc8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 10), 9)));
    // 0x542fcc: 0x211c0  sll         $v0, $v0, 7
    ctx->pc = 0x542fccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 7));
    // 0x542fd0: 0x1812  mflo        $v1
    ctx->pc = 0x542fd0u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x542fd4: 0x49001a  div         $zero, $v0, $t1
    ctx->pc = 0x542fd4u;
    { int32_t divisor = GPR_S32(ctx, 9);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x542fd8: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x542fd8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x542fdc: 0xa7a30012  sh          $v1, 0x12($sp)
    ctx->pc = 0x542fdcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 18), (uint16_t)GPR_U32(ctx, 3));
    // 0x542fe0: 0x8148000a  lb          $t0, 0xA($t2)
    ctx->pc = 0x542fe0u;
    SET_GPR_S32(ctx, 8, (int8_t)READ8(ADD32(GPR_U32(ctx, 10), 10)));
    // 0x542fe4: 0x841c0  sll         $t0, $t0, 7
    ctx->pc = 0x542fe4u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 7));
    // 0x542fe8: 0x1012  mflo        $v0
    ctx->pc = 0x542fe8u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x542fec: 0x109001a  div         $zero, $t0, $t1
    ctx->pc = 0x542fecu;
    { int32_t divisor = GPR_S32(ctx, 9);    int32_t dividend = GPR_S32(ctx, 8);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x542ff0: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x542ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x542ff4: 0xa7a20014  sh          $v0, 0x14($sp)
    ctx->pc = 0x542ff4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 2));
    // 0x542ff8: 0x8143000b  lb          $v1, 0xB($t2)
    ctx->pc = 0x542ff8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 10), 11)));
    // 0x542ffc: 0x319c0  sll         $v1, $v1, 7
    ctx->pc = 0x542ffcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 7));
    // 0x543000: 0x4012  mflo        $t0
    ctx->pc = 0x543000u;
    SET_GPR_U64(ctx, 8, ctx->lo);
    // 0x543004: 0x69001a  div         $zero, $v1, $t1
    ctx->pc = 0x543004u;
    { int32_t divisor = GPR_S32(ctx, 9);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x543008: 0x84140  sll         $t0, $t0, 5
    ctx->pc = 0x543008u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 5));
    // 0x54300c: 0xa7a80016  sh          $t0, 0x16($sp)
    ctx->pc = 0x54300cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 22), (uint16_t)GPR_U32(ctx, 8));
    // 0x543010: 0x8142000c  lb          $v0, 0xC($t2)
    ctx->pc = 0x543010u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 10), 12)));
    // 0x543014: 0x211c0  sll         $v0, $v0, 7
    ctx->pc = 0x543014u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 7));
    // 0x543018: 0x1812  mflo        $v1
    ctx->pc = 0x543018u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x54301c: 0x49001a  div         $zero, $v0, $t1
    ctx->pc = 0x54301cu;
    { int32_t divisor = GPR_S32(ctx, 9);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x543020: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x543020u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x543024: 0xa7a30018  sh          $v1, 0x18($sp)
    ctx->pc = 0x543024u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 24), (uint16_t)GPR_U32(ctx, 3));
    // 0x543028: 0x1012  mflo        $v0
    ctx->pc = 0x543028u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x54302c: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x54302cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x543030: 0xc1dbfd4  jal         func_76FF50
    ctx->pc = 0x543030u;
    SET_GPR_U32(ctx, 31, 0x543038u);
    ctx->pc = 0x543034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x543030u;
    // 0x543034: 0xa7a2001a  sh          $v0, 0x1A($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 26), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76FF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76FF50u, 0x543030u, 0x543038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x543038u;
label_543038:
    // 0x543038: 0x92c20f79  lbu         $v0, 0xF79($s6)
    ctx->pc = 0x543038u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 3961)));
label_54303c:
    // 0x54303c: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x54303Cu;
    {
        const bool branch_taken_0x54303c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x54303c) {
            ctx->pc = 0x543040u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x54303Cu;
            // 0x543040: 0x92e6001a  lbu         $a2, 0x1A($s7) (Delay Slot)
            SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 26)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x54305Cu;
            goto label_54305c;
        }
    }
    ctx->pc = 0x543044u;
    // 0x543044: 0x93c60b35  lbu         $a2, 0xB35($fp)
    ctx->pc = 0x543044u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 2869)));
    // 0x543048: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x543048u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54304c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x54304cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x543050: 0xc1dcbd2  jal         func_772F48
    ctx->pc = 0x543050u;
    SET_GPR_U32(ctx, 31, 0x543058u);
    ctx->pc = 0x543054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x543050u;
    // 0x543054: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x772F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x772F48u, 0x543050u, 0x543058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x543058u;
label_543058:
    // 0x543058: 0x92e6001a  lbu         $a2, 0x1A($s7)
    ctx->pc = 0x543058u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 26)));
label_54305c:
    // 0x54305c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x54305cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x543060: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x543060u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x543064: 0xc1dcbd2  jal         func_772F48
    ctx->pc = 0x543064u;
    SET_GPR_U32(ctx, 31, 0x54306Cu);
    ctx->pc = 0x543068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x543064u;
    // 0x543068: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x772F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x772F48u, 0x543064u, 0x54306Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54306Cu;
label_54306c:
    // 0x54306c: 0x93c60b2e  lbu         $a2, 0xB2E($fp)
    ctx->pc = 0x54306cu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 2862)));
    // 0x543070: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x543070u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x543074: 0x24050019  addiu       $a1, $zero, 0x19
    ctx->pc = 0x543074u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x543078: 0xc1dcbd2  jal         func_772F48
    ctx->pc = 0x543078u;
    SET_GPR_U32(ctx, 31, 0x543080u);
    ctx->pc = 0x54307Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x543078u;
    // 0x54307c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x772F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x772F48u, 0x543078u, 0x543080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x543080u;
label_543080:
    // 0x543080: 0x93c60b34  lbu         $a2, 0xB34($fp)
    ctx->pc = 0x543080u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 2868)));
    // 0x543084: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x543084u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x543088: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x543088u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x54308c: 0xc1dcbd2  jal         func_772F48
    ctx->pc = 0x54308Cu;
    SET_GPR_U32(ctx, 31, 0x543094u);
    ctx->pc = 0x543090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54308Cu;
    // 0x543090: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x772F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x772F48u, 0x54308Cu, 0x543094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x543094u;
label_543094:
    // 0x543094: 0x92e60000  lbu         $a2, 0x0($s7)
    ctx->pc = 0x543094u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x543098: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x543098u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54309c: 0x24050015  addiu       $a1, $zero, 0x15
    ctx->pc = 0x54309cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x5430a0: 0xc1dcbd2  jal         func_772F48
    ctx->pc = 0x5430A0u;
    SET_GPR_U32(ctx, 31, 0x5430A8u);
    ctx->pc = 0x5430A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5430A0u;
    // 0x5430a4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x772F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x772F48u, 0x5430A0u, 0x5430A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5430A8u;
label_5430a8:
    // 0x5430a8: 0x92e60001  lbu         $a2, 0x1($s7)
    ctx->pc = 0x5430a8u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 1)));
    // 0x5430ac: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5430acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5430b0: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x5430b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5430b4: 0xc1dcbd2  jal         func_772F48
    ctx->pc = 0x5430B4u;
    SET_GPR_U32(ctx, 31, 0x5430BCu);
    ctx->pc = 0x5430B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5430B4u;
    // 0x5430b8: 0x24050012  addiu       $a1, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x772F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x772F48u, 0x5430B4u, 0x5430BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5430BCu;
label_5430bc:
    // 0x5430bc: 0x92e30015  lbu         $v1, 0x15($s7)
    ctx->pc = 0x5430bcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 21)));
    // 0x5430c0: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x5430c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5430c4: 0x92e20016  lbu         $v0, 0x16($s7)
    ctx->pc = 0x5430c4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 22)));
    // 0x5430c8: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x5430c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x5430cc: 0x3066000f  andi        $a2, $v1, 0xF
    ctx->pc = 0x5430ccu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)15);
    // 0x5430d0: 0xa2e60015  sb          $a2, 0x15($s7)
    ctx->pc = 0x5430d0u;
    WRITE8(ADD32(GPR_U32(ctx, 23), 21), (uint8_t)GPR_U32(ctx, 6));
    // 0x5430d4: 0x3063000c  andi        $v1, $v1, 0xC
    ctx->pc = 0x5430d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)12);
    // 0x5430d8: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x5430d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x5430dc: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x5430dcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x5430e0: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x5430e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x5430e4: 0x63882  srl         $a3, $a2, 2
    ctx->pc = 0x5430e4u;
    SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 6), 2));
    // 0x5430e8: 0xa2e20016  sb          $v0, 0x16($s7)
    ctx->pc = 0x5430e8u;
    WRITE8(ADD32(GPR_U32(ctx, 23), 22), (uint8_t)GPR_U32(ctx, 2));
    // 0x5430ec: 0x30c60003  andi        $a2, $a2, 0x3
    ctx->pc = 0x5430ecu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)3);
    // 0x5430f0: 0xc1dcbd2  jal         func_772F48
    ctx->pc = 0x5430F0u;
    SET_GPR_U32(ctx, 31, 0x5430F8u);
    ctx->pc = 0x5430F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5430F0u;
    // 0x5430f4: 0x30e70003  andi        $a3, $a3, 0x3 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)3);
    ctx->in_delay_slot = false;
    ctx->pc = 0x772F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x772F48u, 0x5430F0u, 0x5430F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5430F8u;
label_5430f8:
    // 0x5430f8: 0x92e60016  lbu         $a2, 0x16($s7)
    ctx->pc = 0x5430f8u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 22)));
    // 0x5430fc: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x5430fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x543100: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x543100u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x543104: 0x63882  srl         $a3, $a2, 2
    ctx->pc = 0x543104u;
    SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 6), 2));
    // 0x543108: 0x30c60003  andi        $a2, $a2, 0x3
    ctx->pc = 0x543108u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)3);
    // 0x54310c: 0xc1dcbd2  jal         func_772F48
    ctx->pc = 0x54310Cu;
    SET_GPR_U32(ctx, 31, 0x543114u);
    ctx->pc = 0x543110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54310Cu;
    // 0x543110: 0x30e70003  andi        $a3, $a3, 0x3 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)3);
    ctx->in_delay_slot = false;
    ctx->pc = 0x772F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x772F48u, 0x54310Cu, 0x543114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x543114u;
label_543114:
    // 0x543114: 0x92e60012  lbu         $a2, 0x12($s7)
    ctx->pc = 0x543114u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 18)));
    // 0x543118: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x543118u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54311c: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x54311cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x543120: 0xc1dcbd2  jal         func_772F48
    ctx->pc = 0x543120u;
    SET_GPR_U32(ctx, 31, 0x543128u);
    ctx->pc = 0x543124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x543120u;
    // 0x543124: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x772F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x772F48u, 0x543120u, 0x543128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x543128u;
label_543128:
    // 0x543128: 0x92e60003  lbu         $a2, 0x3($s7)
    ctx->pc = 0x543128u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 3)));
    // 0x54312c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x54312cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x543130: 0x24050011  addiu       $a1, $zero, 0x11
    ctx->pc = 0x543130u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x543134: 0xc1dcbd2  jal         func_772F48
    ctx->pc = 0x543134u;
    SET_GPR_U32(ctx, 31, 0x54313Cu);
    ctx->pc = 0x543138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x543134u;
    // 0x543138: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x772F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x772F48u, 0x543134u, 0x54313Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54313Cu;
label_54313c:
    // 0x54313c: 0x92e60013  lbu         $a2, 0x13($s7)
    ctx->pc = 0x54313cu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 19)));
    // 0x543140: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x543140u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x543144: 0x24050013  addiu       $a1, $zero, 0x13
    ctx->pc = 0x543144u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x543148: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x543148u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54314c: 0xc1dcbd2  jal         func_772F48
    ctx->pc = 0x54314Cu;
    SET_GPR_U32(ctx, 31, 0x543154u);
    ctx->pc = 0x543150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54314Cu;
    // 0x543150: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x772F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x772F48u, 0x54314Cu, 0x543154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x543154u;
label_543154:
    // 0x543154: 0x92e60014  lbu         $a2, 0x14($s7)
    ctx->pc = 0x543154u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 20)));
    // 0x543158: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x543158u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54315c: 0x24050017  addiu       $a1, $zero, 0x17
    ctx->pc = 0x54315cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x543160: 0xc1dcbd2  jal         func_772F48
    ctx->pc = 0x543160u;
    SET_GPR_U32(ctx, 31, 0x543168u);
    ctx->pc = 0x543164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x543160u;
    // 0x543164: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x772F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x772F48u, 0x543160u, 0x543168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x543168u;
label_543168:
    // 0x543168: 0x92e60017  lbu         $a2, 0x17($s7)
    ctx->pc = 0x543168u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 23)));
    // 0x54316c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x54316cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x543170: 0x24050024  addiu       $a1, $zero, 0x24
    ctx->pc = 0x543170u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x543174: 0xc1dcbd2  jal         func_772F48
    ctx->pc = 0x543174u;
    SET_GPR_U32(ctx, 31, 0x54317Cu);
    ctx->pc = 0x543178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x543174u;
    // 0x543178: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x772F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x772F48u, 0x543174u, 0x54317Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54317Cu;
label_54317c:
    // 0x54317c: 0x92e60018  lbu         $a2, 0x18($s7)
    ctx->pc = 0x54317cu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 24)));
    // 0x543180: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x543180u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x543184: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x543184u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x543188: 0xc1dcbd2  jal         func_772F48
    ctx->pc = 0x543188u;
    SET_GPR_U32(ctx, 31, 0x543190u);
    ctx->pc = 0x54318Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x543188u;
    // 0x54318c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x772F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x772F48u, 0x543188u, 0x543190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x543190u;
label_543190:
    // 0x543190: 0x92e60019  lbu         $a2, 0x19($s7)
    ctx->pc = 0x543190u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 25)));
    // 0x543194: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x543194u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x543198: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x543198u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x54319c: 0xc1dcbd2  jal         func_772F48
    ctx->pc = 0x54319Cu;
    SET_GPR_U32(ctx, 31, 0x5431A4u);
    ctx->pc = 0x5431A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54319Cu;
    // 0x5431a0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x772F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x772F48u, 0x54319Cu, 0x5431A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5431A4u;
label_5431a4:
    // 0x5431a4: 0x92e60017  lbu         $a2, 0x17($s7)
    ctx->pc = 0x5431a4u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 23)));
    // 0x5431a8: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x5431a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5431ac: 0x24050024  addiu       $a1, $zero, 0x24
    ctx->pc = 0x5431acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x5431b0: 0xc1dcbd2  jal         func_772F48
    ctx->pc = 0x5431B0u;
    SET_GPR_U32(ctx, 31, 0x5431B8u);
    ctx->pc = 0x5431B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5431B0u;
    // 0x5431b4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x772F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x772F48u, 0x5431B0u, 0x5431B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5431B8u;
label_5431b8:
    // 0x5431b8: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x5431B8u;
    SET_GPR_U32(ctx, 31, 0x5431C0u);
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x5431B8u, 0x5431C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5431C0u;
label_5431c0:
    // 0x5431c0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5431C0u;
    {
        const bool branch_taken_0x5431c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5431c0) {
            ctx->pc = 0x5431D0u;
            goto label_5431d0;
        }
    }
    ctx->pc = 0x5431C8u;
    // 0x5431c8: 0xc15fc7e  jal         func_57F1F8
    ctx->pc = 0x5431C8u;
    SET_GPR_U32(ctx, 31, 0x5431D0u);
    ctx->pc = 0x5431CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5431C8u;
    // 0x5431cc: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57F1F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57F1F8u, 0x5431C8u, 0x5431D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5431D0u;
label_5431d0:
    // 0x5431d0: 0xc184bae  jal         func_612EB8
    ctx->pc = 0x5431D0u;
    SET_GPR_U32(ctx, 31, 0x5431D8u);
    ctx->pc = 0x612EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EB8u, 0x5431D0u, 0x5431D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5431D8u;
label_5431d8:
    // 0x5431d8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5431D8u;
    {
        const bool branch_taken_0x5431d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5431DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5431D8u;
        // 0x5431dc: 0x8f828e30  lw          $v0, -0x71D0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5431d8) {
            ctx->pc = 0x5431F4u;
            goto label_5431f4;
        }
    }
    ctx->pc = 0x5431E0u;
    // 0x5431e0: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x5431E0u;
    SET_GPR_U32(ctx, 31, 0x5431E8u);
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x5431E0u, 0x5431E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5431E8u;
label_5431e8:
    // 0x5431e8: 0x8c430048  lw          $v1, 0x48($v0)
    ctx->pc = 0x5431e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 72)));
    // 0x5431ec: 0xaf838e30  sw          $v1, -0x71D0($gp)
    ctx->pc = 0x5431ecu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938160), GPR_U32(ctx, 3));
    // 0x5431f0: 0x8f828e30  lw          $v0, -0x71D0($gp)
    ctx->pc = 0x5431f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938160)));
label_5431f4:
    // 0x5431f4: 0x54400041  bnel        $v0, $zero, . + 4 + (0x41 << 2)
    ctx->pc = 0x5431F4u;
    {
        const bool branch_taken_0x5431f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5431f4) {
            ctx->pc = 0x5431F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5431F4u;
            // 0x5431f8: 0x92f00004  lbu         $s0, 0x4($s7) (Delay Slot)
            SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5432FCu;
            goto label_5432fc;
        }
    }
    ctx->pc = 0x5431FCu;
    // 0x5431fc: 0x92f0000b  lbu         $s0, 0xB($s7)
    ctx->pc = 0x5431fcu;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 11)));
    // 0x543200: 0x2602fffc  addiu       $v0, $s0, -0x4
    ctx->pc = 0x543200u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
    // 0x543204: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x543204u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x543208: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x543208u;
    {
        const bool branch_taken_0x543208 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x54320Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x543208u;
        // 0x54320c: 0x92e70002  lbu         $a3, 0x2($s7) (Delay Slot)
        SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x543208) {
            ctx->pc = 0x54323Cu;
            goto label_54323c;
        }
    }
    ctx->pc = 0x543210u;
    // 0x543210: 0x92e6000c  lbu         $a2, 0xC($s7)
    ctx->pc = 0x543210u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 12)));
    // 0x543214: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x543214u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x543218: 0xc1dcbd2  jal         func_772F48
    ctx->pc = 0x543218u;
    SET_GPR_U32(ctx, 31, 0x543220u);
    ctx->pc = 0x54321Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x543218u;
    // 0x54321c: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x772F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x772F48u, 0x543218u, 0x543220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x543220u;
label_543220:
    // 0x543220: 0x92e6000f  lbu         $a2, 0xF($s7)
    ctx->pc = 0x543220u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 15)));
    // 0x543224: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x543224u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x543228: 0x92e70002  lbu         $a3, 0x2($s7)
    ctx->pc = 0x543228u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 2)));
    // 0x54322c: 0xc1dcbd2  jal         func_772F48
    ctx->pc = 0x54322Cu;
    SET_GPR_U32(ctx, 31, 0x543234u);
    ctx->pc = 0x543230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54322Cu;
    // 0x543230: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x772F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x772F48u, 0x54322Cu, 0x543234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x543234u;
label_543234:
    // 0x543234: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x543234u;
    {
        const bool branch_taken_0x543234 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x543234) {
            ctx->pc = 0x543260u;
            goto label_543260;
        }
    }
    ctx->pc = 0x54323Cu;
label_54323c:
    // 0x54323c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x54323cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x543240: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x543240u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x543244: 0xc1dcbd2  jal         func_772F48
    ctx->pc = 0x543244u;
    SET_GPR_U32(ctx, 31, 0x54324Cu);
    ctx->pc = 0x543248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x543244u;
    // 0x543248: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x772F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x772F48u, 0x543244u, 0x54324Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54324Cu;
label_54324c:
    // 0x54324c: 0x92e70002  lbu         $a3, 0x2($s7)
    ctx->pc = 0x54324cu;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 2)));
    // 0x543250: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x543250u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x543254: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x543254u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x543258: 0xc1dcbd2  jal         func_772F48
    ctx->pc = 0x543258u;
    SET_GPR_U32(ctx, 31, 0x543260u);
    ctx->pc = 0x54325Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x543258u;
    // 0x54325c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x772F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x772F48u, 0x543258u, 0x543260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x543260u;
label_543260:
    // 0x543260: 0x1600000c  bnez        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x543260u;
    {
        const bool branch_taken_0x543260 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x543264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x543260u;
        // 0x543264: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x543260) {
            ctx->pc = 0x543294u;
            goto label_543294;
        }
    }
    ctx->pc = 0x543268u;
    // 0x543268: 0x92e6000e  lbu         $a2, 0xE($s7)
    ctx->pc = 0x543268u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 14)));
    // 0x54326c: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x54326cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x543270: 0xc1dcbd2  jal         func_772F48
    ctx->pc = 0x543270u;
    SET_GPR_U32(ctx, 31, 0x543278u);
    ctx->pc = 0x543274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x543270u;
    // 0x543274: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x772F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x772F48u, 0x543270u, 0x543278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x543278u;
label_543278:
    // 0x543278: 0x92e60011  lbu         $a2, 0x11($s7)
    ctx->pc = 0x543278u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 17)));
    // 0x54327c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x54327cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x543280: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x543280u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x543284: 0xc1dcbd2  jal         func_772F48
    ctx->pc = 0x543284u;
    SET_GPR_U32(ctx, 31, 0x54328Cu);
    ctx->pc = 0x543288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x543284u;
    // 0x543288: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x772F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x772F48u, 0x543284u, 0x54328Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54328Cu;
label_54328c:
    // 0x54328c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x54328Cu;
    {
        const bool branch_taken_0x54328c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x543290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54328Cu;
        // 0x543290: 0x92e6000b  lbu         $a2, 0xB($s7) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 11)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54328c) {
            ctx->pc = 0x5432BCu;
            goto label_5432bc;
        }
    }
    ctx->pc = 0x543294u;
label_543294:
    // 0x543294: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x543294u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x543298: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x543298u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54329c: 0xc1dcbd2  jal         func_772F48
    ctx->pc = 0x54329Cu;
    SET_GPR_U32(ctx, 31, 0x5432A4u);
    ctx->pc = 0x5432A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54329Cu;
    // 0x5432a0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x772F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x772F48u, 0x54329Cu, 0x5432A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5432A4u;
label_5432a4:
    // 0x5432a4: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x5432a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5432a8: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x5432a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5432ac: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5432acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5432b0: 0xc1dcbd2  jal         func_772F48
    ctx->pc = 0x5432B0u;
    SET_GPR_U32(ctx, 31, 0x5432B8u);
    ctx->pc = 0x5432B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5432B0u;
    // 0x5432b4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x772F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x772F48u, 0x5432B0u, 0x5432B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5432B8u;
label_5432b8:
    // 0x5432b8: 0x92e6000b  lbu         $a2, 0xB($s7)
    ctx->pc = 0x5432b8u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 11)));
label_5432bc:
    // 0x5432bc: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x5432bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5432c0: 0x92e70002  lbu         $a3, 0x2($s7)
    ctx->pc = 0x5432c0u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 2)));
    // 0x5432c4: 0xc1dcbd2  jal         func_772F48
    ctx->pc = 0x5432C4u;
    SET_GPR_U32(ctx, 31, 0x5432CCu);
    ctx->pc = 0x5432C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5432C4u;
    // 0x5432c8: 0x24050016  addiu       $a1, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x772F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x772F48u, 0x5432C4u, 0x5432CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5432CCu;
label_5432cc:
    // 0x5432cc: 0x92e6000d  lbu         $a2, 0xD($s7)
    ctx->pc = 0x5432ccu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 13)));
    // 0x5432d0: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x5432d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5432d4: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x5432d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x5432d8: 0xc1dcbd2  jal         func_772F48
    ctx->pc = 0x5432D8u;
    SET_GPR_U32(ctx, 31, 0x5432E0u);
    ctx->pc = 0x5432DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5432D8u;
    // 0x5432dc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x772F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x772F48u, 0x5432D8u, 0x5432E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5432E0u;
label_5432e0:
    // 0x5432e0: 0x92e60010  lbu         $a2, 0x10($s7)
    ctx->pc = 0x5432e0u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 16)));
    // 0x5432e4: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x5432e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5432e8: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x5432e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x5432ec: 0xc1dcbd2  jal         func_772F48
    ctx->pc = 0x5432ECu;
    SET_GPR_U32(ctx, 31, 0x5432F4u);
    ctx->pc = 0x5432F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5432ECu;
    // 0x5432f0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x772F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x772F48u, 0x5432ECu, 0x5432F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5432F4u;
label_5432f4:
    // 0x5432f4: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x5432F4u;
    {
        const bool branch_taken_0x5432f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5432f4) {
            ctx->pc = 0x5433F0u;
            goto label_5433f0;
        }
    }
    ctx->pc = 0x5432FCu;
label_5432fc:
    // 0x5432fc: 0x2602fffc  addiu       $v0, $s0, -0x4
    ctx->pc = 0x5432fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
    // 0x543300: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x543300u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x543304: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x543304u;
    {
        const bool branch_taken_0x543304 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x543308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x543304u;
        // 0x543308: 0x92e70002  lbu         $a3, 0x2($s7) (Delay Slot)
        SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x543304) {
            ctx->pc = 0x543338u;
            goto label_543338;
        }
    }
    ctx->pc = 0x54330Cu;
    // 0x54330c: 0x92e60005  lbu         $a2, 0x5($s7)
    ctx->pc = 0x54330cu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 5)));
    // 0x543310: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x543310u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x543314: 0xc1dcbd2  jal         func_772F48
    ctx->pc = 0x543314u;
    SET_GPR_U32(ctx, 31, 0x54331Cu);
    ctx->pc = 0x543318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x543314u;
    // 0x543318: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x772F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x772F48u, 0x543314u, 0x54331Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54331Cu;
label_54331c:
    // 0x54331c: 0x92e60008  lbu         $a2, 0x8($s7)
    ctx->pc = 0x54331cu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 8)));
    // 0x543320: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x543320u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x543324: 0x92e70002  lbu         $a3, 0x2($s7)
    ctx->pc = 0x543324u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 2)));
    // 0x543328: 0xc1dcbd2  jal         func_772F48
    ctx->pc = 0x543328u;
    SET_GPR_U32(ctx, 31, 0x543330u);
    ctx->pc = 0x54332Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x543328u;
    // 0x54332c: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x772F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x772F48u, 0x543328u, 0x543330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x543330u;
label_543330:
    // 0x543330: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x543330u;
    {
        const bool branch_taken_0x543330 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x543330) {
            ctx->pc = 0x54335Cu;
            goto label_54335c;
        }
    }
    ctx->pc = 0x543338u;
label_543338:
    // 0x543338: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x543338u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54333c: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x54333cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x543340: 0xc1dcbd2  jal         func_772F48
    ctx->pc = 0x543340u;
    SET_GPR_U32(ctx, 31, 0x543348u);
    ctx->pc = 0x543344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x543340u;
    // 0x543344: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x772F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x772F48u, 0x543340u, 0x543348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x543348u;
label_543348:
    // 0x543348: 0x92e70002  lbu         $a3, 0x2($s7)
    ctx->pc = 0x543348u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 2)));
    // 0x54334c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x54334cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x543350: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x543350u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x543354: 0xc1dcbd2  jal         func_772F48
    ctx->pc = 0x543354u;
    SET_GPR_U32(ctx, 31, 0x54335Cu);
    ctx->pc = 0x543358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x543354u;
    // 0x543358: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x772F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x772F48u, 0x543354u, 0x54335Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54335Cu;
label_54335c:
    // 0x54335c: 0x1600000c  bnez        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x54335Cu;
    {
        const bool branch_taken_0x54335c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x543360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54335Cu;
        // 0x543360: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54335c) {
            ctx->pc = 0x543390u;
            goto label_543390;
        }
    }
    ctx->pc = 0x543364u;
    // 0x543364: 0x92e60007  lbu         $a2, 0x7($s7)
    ctx->pc = 0x543364u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 7)));
    // 0x543368: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x543368u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x54336c: 0xc1dcbd2  jal         func_772F48
    ctx->pc = 0x54336Cu;
    SET_GPR_U32(ctx, 31, 0x543374u);
    ctx->pc = 0x543370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54336Cu;
    // 0x543370: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x772F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x772F48u, 0x54336Cu, 0x543374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x543374u;
label_543374:
    // 0x543374: 0x92e6000a  lbu         $a2, 0xA($s7)
    ctx->pc = 0x543374u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 10)));
    // 0x543378: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x543378u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54337c: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x54337cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x543380: 0xc1dcbd2  jal         func_772F48
    ctx->pc = 0x543380u;
    SET_GPR_U32(ctx, 31, 0x543388u);
    ctx->pc = 0x543384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x543380u;
    // 0x543384: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x772F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x772F48u, 0x543380u, 0x543388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x543388u;
label_543388:
    // 0x543388: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x543388u;
    {
        const bool branch_taken_0x543388 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x54338Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x543388u;
        // 0x54338c: 0x92e60004  lbu         $a2, 0x4($s7) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x543388) {
            ctx->pc = 0x5433B8u;
            goto label_5433b8;
        }
    }
    ctx->pc = 0x543390u;
label_543390:
    // 0x543390: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x543390u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x543394: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x543394u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x543398: 0xc1dcbd2  jal         func_772F48
    ctx->pc = 0x543398u;
    SET_GPR_U32(ctx, 31, 0x5433A0u);
    ctx->pc = 0x54339Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x543398u;
    // 0x54339c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x772F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x772F48u, 0x543398u, 0x5433A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5433A0u;
label_5433a0:
    // 0x5433a0: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x5433a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5433a4: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x5433a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5433a8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5433a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5433ac: 0xc1dcbd2  jal         func_772F48
    ctx->pc = 0x5433ACu;
    SET_GPR_U32(ctx, 31, 0x5433B4u);
    ctx->pc = 0x5433B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5433ACu;
    // 0x5433b0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x772F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x772F48u, 0x5433ACu, 0x5433B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5433B4u;
label_5433b4:
    // 0x5433b4: 0x92e60004  lbu         $a2, 0x4($s7)
    ctx->pc = 0x5433b4u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 4)));
label_5433b8:
    // 0x5433b8: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x5433b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5433bc: 0x92e70002  lbu         $a3, 0x2($s7)
    ctx->pc = 0x5433bcu;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 2)));
    // 0x5433c0: 0xc1dcbd2  jal         func_772F48
    ctx->pc = 0x5433C0u;
    SET_GPR_U32(ctx, 31, 0x5433C8u);
    ctx->pc = 0x5433C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5433C0u;
    // 0x5433c4: 0x24050016  addiu       $a1, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x772F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x772F48u, 0x5433C0u, 0x5433C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5433C8u;
label_5433c8:
    // 0x5433c8: 0x92e60006  lbu         $a2, 0x6($s7)
    ctx->pc = 0x5433c8u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 6)));
    // 0x5433cc: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x5433ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5433d0: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x5433d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x5433d4: 0xc1dcbd2  jal         func_772F48
    ctx->pc = 0x5433D4u;
    SET_GPR_U32(ctx, 31, 0x5433DCu);
    ctx->pc = 0x5433D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5433D4u;
    // 0x5433d8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x772F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x772F48u, 0x5433D4u, 0x5433DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5433DCu;
label_5433dc:
    // 0x5433dc: 0x92e60009  lbu         $a2, 0x9($s7)
    ctx->pc = 0x5433dcu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 9)));
    // 0x5433e0: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x5433e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5433e4: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x5433e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x5433e8: 0xc1dcbd2  jal         func_772F48
    ctx->pc = 0x5433E8u;
    SET_GPR_U32(ctx, 31, 0x5433F0u);
    ctx->pc = 0x5433ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5433E8u;
    // 0x5433ec: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x772F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x772F48u, 0x5433E8u, 0x5433F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5433F0u;
label_5433f0:
    // 0x5433f0: 0xc150828  jal         func_5420A0
    ctx->pc = 0x5433F0u;
    SET_GPR_U32(ctx, 31, 0x5433F8u);
    ctx->pc = 0x5433F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5433F0u;
    // 0x5433f4: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5420A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5420A0u, 0x5433F0u, 0x5433F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5433F8u;
label_5433f8:
    // 0x5433f8: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x5433F8u;
    SET_GPR_U32(ctx, 31, 0x543400u);
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x5433F8u, 0x543400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x543400u;
label_543400:
    // 0x543400: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x543400u;
    {
        const bool branch_taken_0x543400 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x543404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x543400u;
        // 0x543404: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x543400) {
            ctx->pc = 0x543418u;
            goto label_543418;
        }
    }
    ctx->pc = 0x543408u;
    // 0x543408: 0x8f828e30  lw          $v0, -0x71D0($gp)
    ctx->pc = 0x543408u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938160)));
    // 0x54340c: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x54340Cu;
    {
        const bool branch_taken_0x54340c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x543410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54340Cu;
        // 0x543410: 0x24050025  addiu       $a1, $zero, 0x25 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54340c) {
            ctx->pc = 0x543430u;
            goto label_543430;
        }
    }
    ctx->pc = 0x543414u;
    // 0x543414: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x543414u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_543418:
    // 0x543418: 0x24050025  addiu       $a1, $zero, 0x25
    ctx->pc = 0x543418u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x54341c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x54341cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x543420: 0xc1dcbd2  jal         func_772F48
    ctx->pc = 0x543420u;
    SET_GPR_U32(ctx, 31, 0x543428u);
    ctx->pc = 0x543424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x543420u;
    // 0x543424: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x772F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x772F48u, 0x543420u, 0x543428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x543428u;
label_543428:
    // 0x543428: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x543428u;
    {
        const bool branch_taken_0x543428 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x54342Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x543428u;
        // 0x54342c: 0x93c20b32  lbu         $v0, 0xB32($fp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 2866)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x543428) {
            ctx->pc = 0x543440u;
            goto label_543440;
        }
    }
    ctx->pc = 0x543430u;
label_543430:
    // 0x543430: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x543430u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x543434: 0xc1dcbd2  jal         func_772F48
    ctx->pc = 0x543434u;
    SET_GPR_U32(ctx, 31, 0x54343Cu);
    ctx->pc = 0x543438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x543434u;
    // 0x543438: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x772F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x772F48u, 0x543434u, 0x54343Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54343Cu;
label_54343c:
    // 0x54343c: 0x93c20b32  lbu         $v0, 0xB32($fp)
    ctx->pc = 0x54343cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 2866)));
label_543440:
    // 0x543440: 0x2442ffed  addiu       $v0, $v0, -0x13
    ctx->pc = 0x543440u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967277));
    // 0x543444: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x543444u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x543448: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x543448u;
    {
        const bool branch_taken_0x543448 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x543448) {
            ctx->pc = 0x54344Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x543448u;
            // 0x54344c: 0x93c30b2f  lbu         $v1, 0xB2F($fp) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 2863)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x54346Cu;
            goto label_54346c;
        }
    }
    ctx->pc = 0x543450u;
    // 0x543450: 0x93c30b30  lbu         $v1, 0xB30($fp)
    ctx->pc = 0x543450u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 2864)));
    // 0x543454: 0x24020013  addiu       $v0, $zero, 0x13
    ctx->pc = 0x543454u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x543458: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x543458u;
    {
        const bool branch_taken_0x543458 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x54345Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x543458u;
        // 0x54345c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x543458) {
            ctx->pc = 0x543468u;
            goto label_543468;
        }
    }
    ctx->pc = 0x543460u;
    // 0x543460: 0x1462001f  bne         $v1, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x543460u;
    {
        const bool branch_taken_0x543460 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x543464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x543460u;
        // 0x543464: 0x8fa30050  lw          $v1, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x543460) {
            ctx->pc = 0x5434E0u;
            goto label_5434e0;
        }
    }
    ctx->pc = 0x543468u;
label_543468:
    // 0x543468: 0x93c30b2f  lbu         $v1, 0xB2F($fp)
    ctx->pc = 0x543468u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 2863)));
label_54346c:
    // 0x54346c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x54346cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x543470: 0x5462000f  bnel        $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x543470u;
    {
        const bool branch_taken_0x543470 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x543470) {
            ctx->pc = 0x543474u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x543470u;
            // 0x543474: 0x92e70015  lbu         $a3, 0x15($s7) (Delay Slot)
            SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 21)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5434B0u;
            goto label_5434b0;
        }
    }
    ctx->pc = 0x543478u;
    // 0x543478: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x543478u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x54347c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x54347cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x543480: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x543480u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x543484: 0xc1dcbd2  jal         func_772F48
    ctx->pc = 0x543484u;
    SET_GPR_U32(ctx, 31, 0x54348Cu);
    ctx->pc = 0x543488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x543484u;
    // 0x543488: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x772F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x772F48u, 0x543484u, 0x54348Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54348Cu;
label_54348c:
    // 0x54348c: 0x92e70016  lbu         $a3, 0x16($s7)
    ctx->pc = 0x54348cu;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 22)));
    // 0x543490: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x543490u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x543494: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x543494u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x543498: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x543498u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54349c: 0x73882  srl         $a3, $a3, 2
    ctx->pc = 0x54349cu;
    SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 7), 2));
    // 0x5434a0: 0xc1dcbd2  jal         func_772F48
    ctx->pc = 0x5434A0u;
    SET_GPR_U32(ctx, 31, 0x5434A8u);
    ctx->pc = 0x5434A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5434A0u;
    // 0x5434a4: 0x30e70003  andi        $a3, $a3, 0x3 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)3);
    ctx->in_delay_slot = false;
    ctx->pc = 0x772F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x772F48u, 0x5434A0u, 0x5434A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5434A8u;
label_5434a8:
    // 0x5434a8: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x5434A8u;
    {
        const bool branch_taken_0x5434a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5434ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5434A8u;
        // 0x5434ac: 0x8fa30050  lw          $v1, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5434a8) {
            ctx->pc = 0x5434E0u;
            goto label_5434e0;
        }
    }
    ctx->pc = 0x5434B0u;
label_5434b0:
    // 0x5434b0: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x5434b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5434b4: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x5434b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x5434b8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5434b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5434bc: 0x73882  srl         $a3, $a3, 2
    ctx->pc = 0x5434bcu;
    SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 7), 2));
    // 0x5434c0: 0xc1dcbd2  jal         func_772F48
    ctx->pc = 0x5434C0u;
    SET_GPR_U32(ctx, 31, 0x5434C8u);
    ctx->pc = 0x5434C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5434C0u;
    // 0x5434c4: 0x30e70003  andi        $a3, $a3, 0x3 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)3);
    ctx->in_delay_slot = false;
    ctx->pc = 0x772F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x772F48u, 0x5434C0u, 0x5434C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5434C8u;
label_5434c8:
    // 0x5434c8: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x5434c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5434cc: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x5434ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x5434d0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5434d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5434d4: 0xc1dcbd2  jal         func_772F48
    ctx->pc = 0x5434D4u;
    SET_GPR_U32(ctx, 31, 0x5434DCu);
    ctx->pc = 0x5434D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5434D4u;
    // 0x5434d8: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x772F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x772F48u, 0x5434D4u, 0x5434DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5434DCu;
label_5434dc:
    // 0x5434dc: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x5434dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_5434e0:
    // 0x5434e0: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x5434e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x5434e4: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x5434e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x5434e8: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x5434e8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5434ec: 0x642018  mult        $a0, $v1, $a0
    ctx->pc = 0x5434ecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x5434f0: 0x2442cf50  addiu       $v0, $v0, -0x30B0
    ctx->pc = 0x5434f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954832));
    // 0x5434f4: 0x828021  addu        $s0, $a0, $v0
    ctx->pc = 0x5434f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x5434f8: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x5434f8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5434fc: 0x54710022  bnel        $v1, $s1, . + 4 + (0x22 << 2)
    ctx->pc = 0x5434FCu;
    {
        const bool branch_taken_0x5434fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 17));
        if (branch_taken_0x5434fc) {
            ctx->pc = 0x543500u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5434FCu;
            // 0x543500: 0x93c50b2c  lbu         $a1, 0xB2C($fp) (Delay Slot)
            SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 2860)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x543588u;
            goto label_543588;
        }
    }
    ctx->pc = 0x543504u;
    // 0x543504: 0x92060001  lbu         $a2, 0x1($s0)
    ctx->pc = 0x543504u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x543508: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x543508u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54350c: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x54350cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x543510: 0xc1dcbd2  jal         func_772F48
    ctx->pc = 0x543510u;
    SET_GPR_U32(ctx, 31, 0x543518u);
    ctx->pc = 0x543514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x543510u;
    // 0x543514: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x772F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x772F48u, 0x543510u, 0x543518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x543518u;
label_543518:
    // 0x543518: 0x92060002  lbu         $a2, 0x2($s0)
    ctx->pc = 0x543518u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x54351c: 0x2405001b  addiu       $a1, $zero, 0x1B
    ctx->pc = 0x54351cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x543520: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x543520u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x543524: 0xc1dcbd2  jal         func_772F48
    ctx->pc = 0x543524u;
    SET_GPR_U32(ctx, 31, 0x54352Cu);
    ctx->pc = 0x543528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x543524u;
    // 0x543528: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x772F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x772F48u, 0x543524u, 0x54352Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54352Cu;
label_54352c:
    // 0x54352c: 0xc150aee  jal         func_542BB8
    ctx->pc = 0x54352Cu;
    SET_GPR_U32(ctx, 31, 0x543534u);
    ctx->pc = 0x543530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54352Cu;
    // 0x543530: 0x8fa40050  lw          $a0, 0x50($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x542BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x542BB8u, 0x54352Cu, 0x543534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x543534u;
label_543534:
    // 0x543534: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x543534u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x543538: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x543538u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54353c: 0x2405001c  addiu       $a1, $zero, 0x1C
    ctx->pc = 0x54353cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x543540: 0xc1dcbd2  jal         func_772F48
    ctx->pc = 0x543540u;
    SET_GPR_U32(ctx, 31, 0x543548u);
    ctx->pc = 0x543544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x543540u;
    // 0x543544: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x772F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x772F48u, 0x543540u, 0x543548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x543548u;
label_543548:
    // 0x543548: 0x92060005  lbu         $a2, 0x5($s0)
    ctx->pc = 0x543548u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x54354c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x54354cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x543550: 0x2405001f  addiu       $a1, $zero, 0x1F
    ctx->pc = 0x543550u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x543554: 0xc1dcbd2  jal         func_772F48
    ctx->pc = 0x543554u;
    SET_GPR_U32(ctx, 31, 0x54355Cu);
    ctx->pc = 0x543558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x543554u;
    // 0x543558: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x772F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x772F48u, 0x543554u, 0x54355Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54355Cu;
label_54355c:
    // 0x54355c: 0x92060006  lbu         $a2, 0x6($s0)
    ctx->pc = 0x54355cu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x543560: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x543560u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x543564: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x543564u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x543568: 0xc1dcbd2  jal         func_772F48
    ctx->pc = 0x543568u;
    SET_GPR_U32(ctx, 31, 0x543570u);
    ctx->pc = 0x54356Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x543568u;
    // 0x54356c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x772F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x772F48u, 0x543568u, 0x543570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x543570u;
label_543570:
    // 0x543570: 0x92060007  lbu         $a2, 0x7($s0)
    ctx->pc = 0x543570u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 7)));
    // 0x543574: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x543574u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x543578: 0x24050021  addiu       $a1, $zero, 0x21
    ctx->pc = 0x543578u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x54357c: 0xc1dcbd2  jal         func_772F48
    ctx->pc = 0x54357Cu;
    SET_GPR_U32(ctx, 31, 0x543584u);
    ctx->pc = 0x543580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54357Cu;
    // 0x543580: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x772F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x772F48u, 0x54357Cu, 0x543584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x543584u;
label_543584:
    // 0x543584: 0x93c50b2c  lbu         $a1, 0xB2C($fp)
    ctx->pc = 0x543584u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 2860)));
label_543588:
    // 0x543588: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x543588u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54358c: 0xc1dcfbc  jal         func_773EF0
    ctx->pc = 0x54358Cu;
    SET_GPR_U32(ctx, 31, 0x543594u);
    ctx->pc = 0x543590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54358Cu;
    // 0x543590: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x773EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x773EF0u, 0x54358Cu, 0x543594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x543594u;
label_543594:
    // 0x543594: 0x92c50f81  lbu         $a1, 0xF81($s6)
    ctx->pc = 0x543594u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 3969)));
    // 0x543598: 0xc1dce4e  jal         func_773938
    ctx->pc = 0x543598u;
    SET_GPR_U32(ctx, 31, 0x5435A0u);
    ctx->pc = 0x54359Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x543598u;
    // 0x54359c: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x773938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x773938u, 0x543598u, 0x5435A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5435A0u;
label_5435a0:
    // 0x5435a0: 0x92c20f8d  lbu         $v0, 0xF8D($s6)
    ctx->pc = 0x5435a0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 3981)));
    // 0x5435a4: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x5435A4u;
    {
        const bool branch_taken_0x5435a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5435a4) {
            ctx->pc = 0x5435A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5435A4u;
            // 0x5435a8: 0x97c70b1e  lhu         $a3, 0xB1E($fp) (Delay Slot)
            SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 30), 2846)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5435B8u;
            goto label_5435b8;
        }
    }
    ctx->pc = 0x5435ACu;
    // 0x5435ac: 0xc15248c  jal         func_549230
    ctx->pc = 0x5435ACu;
    SET_GPR_U32(ctx, 31, 0x5435B4u);
    ctx->pc = 0x5435B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5435ACu;
    // 0x5435b0: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x549230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x549230u, 0x5435ACu, 0x5435B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5435B4u;
label_5435b4:
    // 0x5435b4: 0x97c70b1e  lhu         $a3, 0xB1E($fp)
    ctx->pc = 0x5435b4u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 30), 2846)));
label_5435b8:
    // 0x5435b8: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x5435b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5435bc: 0x97c60b20  lhu         $a2, 0xB20($fp)
    ctx->pc = 0x5435bcu;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 30), 2848)));
    // 0x5435c0: 0xc1dcd48  jal         func_773520
    ctx->pc = 0x5435C0u;
    SET_GPR_U32(ctx, 31, 0x5435C8u);
    ctx->pc = 0x5435C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5435C0u;
    // 0x5435c4: 0x2405001e  addiu       $a1, $zero, 0x1E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x773520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x773520u, 0x5435C0u, 0x5435C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5435C8u;
label_5435c8:
    // 0x5435c8: 0x92c30f89  lbu         $v1, 0xF89($s6)
    ctx->pc = 0x5435c8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 3977)));
    // 0x5435cc: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x5435CCu;
    {
        const bool branch_taken_0x5435cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5435D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5435CCu;
        // 0x5435d0: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5435cc) {
            ctx->pc = 0x543600u;
            goto label_543600;
        }
    }
    ctx->pc = 0x5435D4u;
    // 0x5435d4: 0x24050026  addiu       $a1, $zero, 0x26
    ctx->pc = 0x5435d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x5435d8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5435d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5435dc: 0xc1dcbd2  jal         func_772F48
    ctx->pc = 0x5435DCu;
    SET_GPR_U32(ctx, 31, 0x5435E4u);
    ctx->pc = 0x5435E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5435DCu;
    // 0x5435e0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x772F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x772F48u, 0x5435DCu, 0x5435E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5435E4u;
label_5435e4:
    // 0x5435e4: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x5435e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5435e8: 0x24050027  addiu       $a1, $zero, 0x27
    ctx->pc = 0x5435e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x5435ec: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5435ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5435f0: 0xc1dcbd2  jal         func_772F48
    ctx->pc = 0x5435F0u;
    SET_GPR_U32(ctx, 31, 0x5435F8u);
    ctx->pc = 0x5435F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5435F0u;
    // 0x5435f4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x772F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x772F48u, 0x5435F0u, 0x5435F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5435F8u;
label_5435f8:
    // 0x5435f8: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x5435F8u;
    {
        const bool branch_taken_0x5435f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5435FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5435F8u;
        // 0x5435fc: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5435f8) {
            ctx->pc = 0x543654u;
            goto label_543654;
        }
    }
    ctx->pc = 0x543600u;
label_543600:
    // 0x543600: 0x92c20f8b  lbu         $v0, 0xF8B($s6)
    ctx->pc = 0x543600u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 3979)));
    // 0x543604: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x543604u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x543608: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x543608u;
    {
        const bool branch_taken_0x543608 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x54360Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x543608u;
        // 0x54360c: 0x92e6001b  lbu         $a2, 0x1B($s7) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 27)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x543608) {
            ctx->pc = 0x54361Cu;
            goto label_54361c;
        }
    }
    ctx->pc = 0x543610u;
    // 0x543610: 0x92c20f8a  lbu         $v0, 0xF8A($s6)
    ctx->pc = 0x543610u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 3978)));
    // 0x543614: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x543614u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x543618: 0x2380b  movn        $a3, $zero, $v0
    ctx->pc = 0x543618u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 0));
label_54361c:
    // 0x54361c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x54361cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x543620: 0xc1dcbd2  jal         func_772F48
    ctx->pc = 0x543620u;
    SET_GPR_U32(ctx, 31, 0x543628u);
    ctx->pc = 0x543624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x543620u;
    // 0x543624: 0x24050026  addiu       $a1, $zero, 0x26 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    ctx->in_delay_slot = false;
    ctx->pc = 0x772F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x772F48u, 0x543620u, 0x543628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x543628u;
label_543628:
    // 0x543628: 0x92c20f8c  lbu         $v0, 0xF8C($s6)
    ctx->pc = 0x543628u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 3980)));
    // 0x54362c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x54362cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x543630: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x543630u;
    {
        const bool branch_taken_0x543630 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x543634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x543630u;
        // 0x543634: 0x92e6001c  lbu         $a2, 0x1C($s7) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x543630) {
            ctx->pc = 0x543644u;
            goto label_543644;
        }
    }
    ctx->pc = 0x543638u;
    // 0x543638: 0x92c20f8a  lbu         $v0, 0xF8A($s6)
    ctx->pc = 0x543638u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 3978)));
    // 0x54363c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x54363cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x543640: 0x2380b  movn        $a3, $zero, $v0
    ctx->pc = 0x543640u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 0));
label_543644:
    // 0x543644: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x543644u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x543648: 0xc1dcbd2  jal         func_772F48
    ctx->pc = 0x543648u;
    SET_GPR_U32(ctx, 31, 0x543650u);
    ctx->pc = 0x54364Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x543648u;
    // 0x54364c: 0x24050027  addiu       $a1, $zero, 0x27 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    ctx->in_delay_slot = false;
    ctx->pc = 0x772F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x772F48u, 0x543648u, 0x543650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x543650u;
label_543650:
    // 0x543650: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x543650u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_543654:
    // 0x543654: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x543654u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x543658: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x543658u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x54365c: 0x7bb300c0  lq          $s3, 0xC0($sp)
    ctx->pc = 0x54365cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x543660: 0x7bb400b0  lq          $s4, 0xB0($sp)
    ctx->pc = 0x543660u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x543664: 0x7bb500a0  lq          $s5, 0xA0($sp)
    ctx->pc = 0x543664u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x543668: 0x7bb60090  lq          $s6, 0x90($sp)
    ctx->pc = 0x543668u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x54366c: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x54366cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x543670: 0x7bbe0070  lq          $fp, 0x70($sp)
    ctx->pc = 0x543670u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x543674: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x543674u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x543678: 0xc7b40100  lwc1        $f20, 0x100($sp)
    ctx->pc = 0x543678u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x54367c: 0x3e00008  jr          $ra
    ctx->pc = 0x54367Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x543680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54367Cu;
        // 0x543680: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54367Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x543684u;
    // 0x543684: 0x0  nop
    ctx->pc = 0x543684u;
    // NOP
}
