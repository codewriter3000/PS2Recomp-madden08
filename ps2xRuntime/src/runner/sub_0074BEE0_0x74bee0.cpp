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

// Function: sub_0074BEE0
// Address: 0x74bee0 - 0x74c488
void sub_0074BEE0_0x74bee0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0074BEE0_0x74bee0");
#endif

    switch (ctx->pc) {
        case 0x74bf20u: goto label_74bf20;
        case 0x74bf68u: goto label_74bf68;
        case 0x74bf78u: goto label_74bf78;
        case 0x74bfb4u: goto label_74bfb4;
        case 0x74bfc0u: goto label_74bfc0;
        case 0x74bfd0u: goto label_74bfd0;
        case 0x74bfe4u: goto label_74bfe4;
        case 0x74bfecu: goto label_74bfec;
        case 0x74c008u: goto label_74c008;
        case 0x74c018u: goto label_74c018;
        case 0x74c020u: goto label_74c020;
        case 0x74c064u: goto label_74c064;
        case 0x74c078u: goto label_74c078;
        case 0x74c08cu: goto label_74c08c;
        case 0x74c0a0u: goto label_74c0a0;
        case 0x74c0b4u: goto label_74c0b4;
        case 0x74c0c8u: goto label_74c0c8;
        case 0x74c0dcu: goto label_74c0dc;
        case 0x74c114u: goto label_74c114;
        case 0x74c124u: goto label_74c124;
        case 0x74c12cu: goto label_74c12c;
        case 0x74c144u: goto label_74c144;
        case 0x74c150u: goto label_74c150;
        case 0x74c16cu: goto label_74c16c;
        case 0x74c17cu: goto label_74c17c;
        case 0x74c190u: goto label_74c190;
        case 0x74c1a0u: goto label_74c1a0;
        case 0x74c1a8u: goto label_74c1a8;
        case 0x74c1ecu: goto label_74c1ec;
        case 0x74c200u: goto label_74c200;
        case 0x74c214u: goto label_74c214;
        case 0x74c228u: goto label_74c228;
        case 0x74c23cu: goto label_74c23c;
        case 0x74c250u: goto label_74c250;
        case 0x74c264u: goto label_74c264;
        case 0x74c2a0u: goto label_74c2a0;
        case 0x74c2b8u: goto label_74c2b8;
        case 0x74c2e0u: goto label_74c2e0;
        case 0x74c358u: goto label_74c358;
        case 0x74c374u: goto label_74c374;
        case 0x74c390u: goto label_74c390;
        case 0x74c3acu: goto label_74c3ac;
        case 0x74c3e0u: goto label_74c3e0;
        case 0x74c3f4u: goto label_74c3f4;
        case 0x74c40cu: goto label_74c40c;
        case 0x74c42cu: goto label_74c42c;
        case 0x74c444u: goto label_74c444;
        case 0x74c458u: goto label_74c458;
        default: break;
    }

    ctx->pc = 0x74bee0u;

    // 0x74bee0: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x74bee0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x74bee4: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x74bee4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x74bee8: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x74bee8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x74beec: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x74beecu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74bef0: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x74bef0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x74bef4: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x74bef4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74bef8: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x74bef8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x74befc: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x74befcu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74bf00: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x74bf00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x74bf04: 0xe0b82d  daddu       $s7, $a3, $zero
    ctx->pc = 0x74bf04u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74bf08: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x74bf08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x74bf0c: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x74bf0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x74bf10: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x74bf10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x74bf14: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x74bf14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x74bf18: 0xc1f29d0  jal         func_7CA740
    ctx->pc = 0x74BF18u;
    SET_GPR_U32(ctx, 31, 0x74BF20u);
    ctx->pc = 0x74BF1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74BF18u;
    // 0x74bf1c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA740u, 0x74BF18u, 0x74BF20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74BF20u;
label_74bf20:
    // 0x74bf20: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x74bf20u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74bf24: 0x2665ffff  addiu       $a1, $s3, -0x1
    ctx->pc = 0x74bf24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
    // 0x74bf28: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x74bf28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x74bf2c: 0x2ca4005b  sltiu       $a0, $a1, 0x5B
    ctx->pc = 0x74bf2cu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)91) ? 1 : 0);
    // 0x74bf30: 0x9043a5f0  lbu         $v1, -0x5A10($v0)
    ctx->pc = 0x74bf30u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294944240)));
    // 0x74bf34: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x74bf34u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x74bf38: 0xa3a30020  sb          $v1, 0x20($sp)
    ctx->pc = 0x74bf38u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 3));
    // 0x74bf3c: 0x108000df  beqz        $a0, . + 4 + (0xDF << 2)
    ctx->pc = 0x74BF3Cu;
    {
        const bool branch_taken_0x74bf3c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x74BF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74BF3Cu;
        // 0x74bf40: 0xa3a30000  sb          $v1, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74bf3c) {
            ctx->pc = 0x74C2BCu;
            goto label_74c2bc;
        }
    }
    ctx->pc = 0x74BF44u;
    // 0x74bf44: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x74bf44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x74bf48: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x74bf48u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x74bf4c: 0x2442cd50  addiu       $v0, $v0, -0x32B0
    ctx->pc = 0x74bf4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954320));
    // 0x74bf50: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x74bf50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x74bf54: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x74bf54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x74bf58: 0x800008  jr          $a0
    ctx->pc = 0x74BF58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x74BF60u: goto label_74bf60;
            case 0x74BF80u: goto label_74bf80;
            case 0x74BFC8u: goto label_74bfc8;
            case 0x74C10Cu: goto label_74c10c;
            case 0x74C134u: goto label_74c134;
            case 0x74C174u: goto label_74c174;
            case 0x74C298u: goto label_74c298;
            case 0x74C2BCu: goto label_74c2bc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x74BF58u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x74BF60u;
label_74bf60:
    // 0x74bf60: 0xc1f2a0a  jal         func_7CA828
    ctx->pc = 0x74BF60u;
    SET_GPR_U32(ctx, 31, 0x74BF68u);
    ctx->pc = 0x7CA828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA828u, 0x74BF60u, 0x74BF68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74BF68u;
label_74bf68:
    // 0x74bf68: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x74bf68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74bf6c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x74bf6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74bf70: 0xc1c2176  jal         func_7085D8
    ctx->pc = 0x74BF70u;
    SET_GPR_U32(ctx, 31, 0x74BF78u);
    ctx->pc = 0x74BF74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74BF70u;
    // 0x74bf74: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7085D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7085D8u, 0x74BF70u, 0x74BF78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74BF78u;
label_74bf78:
    // 0x74bf78: 0x100000d0  b           . + 4 + (0xD0 << 2)
    ctx->pc = 0x74BF78u;
    {
        const bool branch_taken_0x74bf78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74BF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74BF78u;
        // 0x74bf7c: 0x27b00020  addiu       $s0, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74bf78) {
            ctx->pc = 0x74C2BCu;
            goto label_74c2bc;
        }
    }
    ctx->pc = 0x74BF80u;
label_74bf80:
    // 0x74bf80: 0x9382ce41  lbu         $v0, -0x31BF($gp)
    ctx->pc = 0x74bf80u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294954561)));
    // 0x74bf84: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x74BF84u;
    {
        const bool branch_taken_0x74bf84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x74BF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74BF84u;
        // 0x74bf88: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74bf84) {
            ctx->pc = 0x74BFACu;
            goto label_74bfac;
        }
    }
    ctx->pc = 0x74BF8Cu;
    // 0x74bf8c: 0xa380ce41  sb          $zero, -0x31BF($gp)
    ctx->pc = 0x74bf8cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294954561), (uint8_t)GPR_U32(ctx, 0));
    // 0x74bf90: 0x2443a620  addiu       $v1, $v0, -0x59E0
    ctx->pc = 0x74bf90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944288));
    // 0x74bf94: 0x8c44a620  lw          $a0, -0x59E0($v0)
    ctx->pc = 0x74bf94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294944288)));
    // 0x74bf98: 0x90650004  lbu         $a1, 0x4($v1)
    ctx->pc = 0x74bf98u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x74bf9c: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x74bf9cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x74bfa0: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x74bfa0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x74bfa4: 0x100000c5  b           . + 4 + (0xC5 << 2)
    ctx->pc = 0x74BFA4u;
    {
        const bool branch_taken_0x74bfa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74BFA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74BFA4u;
        // 0x74bfa8: 0xa3a50004  sb          $a1, 0x4($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 4), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74bfa4) {
            ctx->pc = 0x74C2BCu;
            goto label_74c2bc;
        }
    }
    ctx->pc = 0x74BFACu;
label_74bfac:
    // 0x74bfac: 0xc1f2a48  jal         func_7CA920
    ctx->pc = 0x74BFACu;
    SET_GPR_U32(ctx, 31, 0x74BFB4u);
    ctx->pc = 0x7CA920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA920u, 0x74BFACu, 0x74BFB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74BFB4u;
label_74bfb4:
    // 0x74bfb4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x74bfb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74bfb8: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x74BFB8u;
    SET_GPR_U32(ctx, 31, 0x74BFC0u);
    ctx->pc = 0x74BFBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74BFB8u;
    // 0x74bfbc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x74BFB8u, 0x74BFC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74BFC0u;
label_74bfc0:
    // 0x74bfc0: 0x100000be  b           . + 4 + (0xBE << 2)
    ctx->pc = 0x74BFC0u;
    {
        const bool branch_taken_0x74bfc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74BFC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74BFC0u;
        // 0x74bfc4: 0x27b00020  addiu       $s0, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74bfc0) {
            ctx->pc = 0x74C2BCu;
            goto label_74c2bc;
        }
    }
    ctx->pc = 0x74BFC8u;
label_74bfc8:
    // 0x74bfc8: 0xc1f2a0a  jal         func_7CA828
    ctx->pc = 0x74BFC8u;
    SET_GPR_U32(ctx, 31, 0x74BFD0u);
    ctx->pc = 0x7CA828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA828u, 0x74BFC8u, 0x74BFD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74BFD0u;
label_74bfd0:
    // 0x74bfd0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x74bfd0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74bfd4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x74bfd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74bfd8: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x74bfd8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x74bfdc: 0xc1c2176  jal         func_7085D8
    ctx->pc = 0x74BFDCu;
    SET_GPR_U32(ctx, 31, 0x74BFE4u);
    ctx->pc = 0x74BFE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74BFDCu;
    // 0x74bfe0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7085D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7085D8u, 0x74BFDCu, 0x74BFE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74BFE4u;
label_74bfe4:
    // 0x74bfe4: 0xc1c1fb2  jal         func_707EC8
    ctx->pc = 0x74BFE4u;
    SET_GPR_U32(ctx, 31, 0x74BFECu);
    ctx->pc = 0x74BFE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74BFE4u;
    // 0x74bfe8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x707EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x707EC8u, 0x74BFE4u, 0x74BFECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74BFECu;
label_74bfec:
    // 0x74bfec: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x74bfecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x74bff0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x74bff0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74bff4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x74bff4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74bff8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x74bff8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74bffc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x74bffcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74c000: 0xc1d2724  jal         func_749C90
    ctx->pc = 0x74C000u;
    SET_GPR_U32(ctx, 31, 0x74C008u);
    ctx->pc = 0x74C004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74C000u;
    // 0x74c004: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749C90u, 0x74C000u, 0x74C008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74C008u;
label_74c008:
    // 0x74c008: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x74c008u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74c00c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x74c00cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74c010: 0xc1c2176  jal         func_7085D8
    ctx->pc = 0x74C010u;
    SET_GPR_U32(ctx, 31, 0x74C018u);
    ctx->pc = 0x74C014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74C010u;
    // 0x74c014: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7085D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7085D8u, 0x74C010u, 0x74C018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74C018u;
label_74c018:
    // 0x74c018: 0xc19b536  jal         func_66D4D8
    ctx->pc = 0x74C018u;
    SET_GPR_U32(ctx, 31, 0x74C020u);
    ctx->pc = 0x66D4D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D4D8u, 0x74C018u, 0x74C020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74C020u;
label_74c020:
    // 0x74c020: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x74C020u;
    {
        const bool branch_taken_0x74c020 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x74C024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74C020u;
        // 0x74c024: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74c020) {
            ctx->pc = 0x74C03Cu;
            goto label_74c03c;
        }
    }
    ctx->pc = 0x74C028u;
    // 0x74c028: 0x1222000c  beq         $s1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x74C028u;
    {
        const bool branch_taken_0x74c028 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x74C02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74C028u;
        // 0x74c02c: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74c028) {
            ctx->pc = 0x74C05Cu;
            goto label_74c05c;
        }
    }
    ctx->pc = 0x74C030u;
    // 0x74c030: 0x162200a2  bne         $s1, $v0, . + 4 + (0xA2 << 2)
    ctx->pc = 0x74C030u;
    {
        const bool branch_taken_0x74c030 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x74C034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74C030u;
        // 0x74c034: 0x9392ce3e  lbu         $s2, -0x31C2($gp) (Delay Slot)
        SET_GPR_U32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294954558)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74c030) {
            ctx->pc = 0x74C2BCu;
            goto label_74c2bc;
        }
    }
    ctx->pc = 0x74C038u;
    // 0x74c038: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x74c038u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_74c03c:
    // 0x74c03c: 0x12220007  beq         $s1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x74C03Cu;
    {
        const bool branch_taken_0x74c03c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x74C040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74C03Cu;
        // 0x74c040: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74c03c) {
            ctx->pc = 0x74C05Cu;
            goto label_74c05c;
        }
    }
    ctx->pc = 0x74C044u;
    // 0x74c044: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x74C044u;
    {
        const bool branch_taken_0x74c044 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x74C048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74C044u;
        // 0x74c048: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74c044) {
            ctx->pc = 0x74C05Cu;
            goto label_74c05c;
        }
    }
    ctx->pc = 0x74C04Cu;
    // 0x74c04c: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x74C04Cu;
    {
        const bool branch_taken_0x74c04c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x74C050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74C04Cu;
        // 0x74c050: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74c04c) {
            ctx->pc = 0x74C05Cu;
            goto label_74c05c;
        }
    }
    ctx->pc = 0x74C054u;
    // 0x74c054: 0x16220099  bne         $s1, $v0, . + 4 + (0x99 << 2)
    ctx->pc = 0x74C054u;
    {
        const bool branch_taken_0x74c054 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x74C058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74C054u;
        // 0x74c058: 0x9392ce3e  lbu         $s2, -0x31C2($gp) (Delay Slot)
        SET_GPR_U32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294954558)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74c054) {
            ctx->pc = 0x74C2BCu;
            goto label_74c2bc;
        }
    }
    ctx->pc = 0x74C05Cu;
label_74c05c:
    // 0x74c05c: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x74C05Cu;
    SET_GPR_U32(ctx, 31, 0x74C064u);
    ctx->pc = 0x74C060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74C05Cu;
    // 0x74c060: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x74C05Cu, 0x74C064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74C064u;
label_74c064:
    // 0x74c064: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x74c064u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x74c068: 0x50430020  beql        $v0, $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x74C068u;
    {
        const bool branch_taken_0x74c068 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x74c068) {
            ctx->pc = 0x74C06Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x74C068u;
            // 0x74c06c: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x74C0ECu;
            goto label_74c0ec;
        }
    }
    ctx->pc = 0x74C070u;
    // 0x74c070: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x74C070u;
    SET_GPR_U32(ctx, 31, 0x74C078u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x74C070u, 0x74C078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74C078u;
label_74c078:
    // 0x74c078: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x74c078u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x74c07c: 0x5043001b  beql        $v0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x74C07Cu;
    {
        const bool branch_taken_0x74c07c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x74c07c) {
            ctx->pc = 0x74C080u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x74C07Cu;
            // 0x74c080: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x74C0ECu;
            goto label_74c0ec;
        }
    }
    ctx->pc = 0x74C084u;
    // 0x74c084: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x74C084u;
    SET_GPR_U32(ctx, 31, 0x74C08Cu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x74C084u, 0x74C08Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74C08Cu;
label_74c08c:
    // 0x74c08c: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x74c08cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x74c090: 0x50430016  beql        $v0, $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x74C090u;
    {
        const bool branch_taken_0x74c090 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x74c090) {
            ctx->pc = 0x74C094u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x74C090u;
            // 0x74c094: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x74C0ECu;
            goto label_74c0ec;
        }
    }
    ctx->pc = 0x74C098u;
    // 0x74c098: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x74C098u;
    SET_GPR_U32(ctx, 31, 0x74C0A0u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x74C098u, 0x74C0A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74C0A0u;
label_74c0a0:
    // 0x74c0a0: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x74c0a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x74c0a4: 0x50430011  beql        $v0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x74C0A4u;
    {
        const bool branch_taken_0x74c0a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x74c0a4) {
            ctx->pc = 0x74C0A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x74C0A4u;
            // 0x74c0a8: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x74C0ECu;
            goto label_74c0ec;
        }
    }
    ctx->pc = 0x74C0ACu;
    // 0x74c0ac: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x74C0ACu;
    SET_GPR_U32(ctx, 31, 0x74C0B4u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x74C0ACu, 0x74C0B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74C0B4u;
label_74c0b4:
    // 0x74c0b4: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x74c0b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x74c0b8: 0x5043000c  beql        $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x74C0B8u;
    {
        const bool branch_taken_0x74c0b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x74c0b8) {
            ctx->pc = 0x74C0BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x74C0B8u;
            // 0x74c0bc: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x74C0ECu;
            goto label_74c0ec;
        }
    }
    ctx->pc = 0x74C0C0u;
    // 0x74c0c0: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x74C0C0u;
    SET_GPR_U32(ctx, 31, 0x74C0C8u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x74C0C0u, 0x74C0C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74C0C8u;
label_74c0c8:
    // 0x74c0c8: 0x24030016  addiu       $v1, $zero, 0x16
    ctx->pc = 0x74c0c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x74c0cc: 0x50430007  beql        $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x74C0CCu;
    {
        const bool branch_taken_0x74c0cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x74c0cc) {
            ctx->pc = 0x74C0D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x74C0CCu;
            // 0x74c0d0: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x74C0ECu;
            goto label_74c0ec;
        }
    }
    ctx->pc = 0x74C0D4u;
    // 0x74c0d4: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x74C0D4u;
    SET_GPR_U32(ctx, 31, 0x74C0DCu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x74C0D4u, 0x74C0DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74C0DCu;
label_74c0dc:
    // 0x74c0dc: 0x24030019  addiu       $v1, $zero, 0x19
    ctx->pc = 0x74c0dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x74c0e0: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x74C0E0u;
    {
        const bool branch_taken_0x74c0e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x74C0E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74C0E0u;
        // 0x74c0e4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74c0e0) {
            ctx->pc = 0x74C0F0u;
            goto label_74c0f0;
        }
    }
    ctx->pc = 0x74C0E8u;
    // 0x74c0e8: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x74c0e8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_74c0ec:
    // 0x74c0ec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x74c0ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_74c0f0:
    // 0x74c0f0: 0x16420072  bne         $s2, $v0, . + 4 + (0x72 << 2)
    ctx->pc = 0x74C0F0u;
    {
        const bool branch_taken_0x74c0f0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x74C0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74C0F0u;
        // 0x74c0f4: 0x9392ce40  lbu         $s2, -0x31C0($gp) (Delay Slot)
        SET_GPR_U32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294954560)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74c0f0) {
            ctx->pc = 0x74C2BCu;
            goto label_74c2bc;
        }
    }
    ctx->pc = 0x74C0F8u;
    // 0x74c0f8: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x74c0f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x74c0fc: 0x1222006f  beq         $s1, $v0, . + 4 + (0x6F << 2)
    ctx->pc = 0x74C0FCu;
    {
        const bool branch_taken_0x74c0fc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x74C100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74C0FCu;
        // 0x74c100: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74c0fc) {
            ctx->pc = 0x74C2BCu;
            goto label_74c2bc;
        }
    }
    ctx->pc = 0x74C104u;
    // 0x74c104: 0x1000006d  b           . + 4 + (0x6D << 2)
    ctx->pc = 0x74C104u;
    {
        const bool branch_taken_0x74c104 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74C108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74C104u;
        // 0x74c108: 0x9392ce40  lbu         $s2, -0x31C0($gp) (Delay Slot)
        SET_GPR_U32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294954560)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74c104) {
            ctx->pc = 0x74C2BCu;
            goto label_74c2bc;
        }
    }
    ctx->pc = 0x74C10Cu;
label_74c10c:
    // 0x74c10c: 0xc1f2a0a  jal         func_7CA828
    ctx->pc = 0x74C10Cu;
    SET_GPR_U32(ctx, 31, 0x74C114u);
    ctx->pc = 0x7CA828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA828u, 0x74C10Cu, 0x74C114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74C114u;
label_74c114:
    // 0x74c114: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x74c114u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74c118: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x74c118u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x74c11c: 0xc1c2176  jal         func_7085D8
    ctx->pc = 0x74C11Cu;
    SET_GPR_U32(ctx, 31, 0x74C124u);
    ctx->pc = 0x74C120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74C11Cu;
    // 0x74c120: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7085D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7085D8u, 0x74C11Cu, 0x74C124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74C124u;
label_74c124:
    // 0x74c124: 0xc1f2a0a  jal         func_7CA828
    ctx->pc = 0x74C124u;
    SET_GPR_U32(ctx, 31, 0x74C12Cu);
    ctx->pc = 0x7CA828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA828u, 0x74C124u, 0x74C12Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74C12Cu;
label_74c12c:
    // 0x74c12c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x74C12Cu;
    {
        const bool branch_taken_0x74c12c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74C130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74C12Cu;
        // 0x74c130: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74c12c) {
            ctx->pc = 0x74C148u;
            goto label_74c148;
        }
    }
    ctx->pc = 0x74C134u;
label_74c134:
    // 0x74c134: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x74c134u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74c138: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x74c138u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x74c13c: 0xc1c2176  jal         func_7085D8
    ctx->pc = 0x74C13Cu;
    SET_GPR_U32(ctx, 31, 0x74C144u);
    ctx->pc = 0x74C140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74C13Cu;
    // 0x74c140: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7085D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7085D8u, 0x74C13Cu, 0x74C144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74C144u;
label_74c144:
    // 0x74c144: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x74c144u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_74c148:
    // 0x74c148: 0xc1c1fb2  jal         func_707EC8
    ctx->pc = 0x74C148u;
    SET_GPR_U32(ctx, 31, 0x74C150u);
    ctx->pc = 0x707EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x707EC8u, 0x74C148u, 0x74C150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74C150u;
label_74c150:
    // 0x74c150: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x74c150u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x74c154: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x74c154u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74c158: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x74c158u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74c15c: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x74c15cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x74c160: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x74c160u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74c164: 0xc1d2724  jal         func_749C90
    ctx->pc = 0x74C164u;
    SET_GPR_U32(ctx, 31, 0x74C16Cu);
    ctx->pc = 0x74C168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74C164u;
    // 0x74c168: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749C90u, 0x74C164u, 0x74C16Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74C16Cu;
label_74c16c:
    // 0x74c16c: 0x10000054  b           . + 4 + (0x54 << 2)
    ctx->pc = 0x74C16Cu;
    {
        const bool branch_taken_0x74c16c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74C170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74C16Cu;
        // 0x74c170: 0x8ea90008  lw          $t1, 0x8($s5) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74c16c) {
            ctx->pc = 0x74C2C0u;
            goto label_74c2c0;
        }
    }
    ctx->pc = 0x74C174u;
label_74c174:
    // 0x74c174: 0xc1f2a0a  jal         func_7CA828
    ctx->pc = 0x74C174u;
    SET_GPR_U32(ctx, 31, 0x74C17Cu);
    ctx->pc = 0x7CA828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA828u, 0x74C174u, 0x74C17Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74C17Cu;
label_74c17c:
    // 0x74c17c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x74c17cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74c180: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x74c180u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74c184: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x74c184u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74c188: 0xc1c2176  jal         func_7085D8
    ctx->pc = 0x74C188u;
    SET_GPR_U32(ctx, 31, 0x74C190u);
    ctx->pc = 0x74C18Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74C188u;
    // 0x74c18c: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7085D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7085D8u, 0x74C188u, 0x74C190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74C190u;
label_74c190:
    // 0x74c190: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x74c190u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74c194: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x74c194u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74c198: 0xc1c2176  jal         func_7085D8
    ctx->pc = 0x74C198u;
    SET_GPR_U32(ctx, 31, 0x74C1A0u);
    ctx->pc = 0x74C19Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74C198u;
    // 0x74c19c: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7085D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7085D8u, 0x74C198u, 0x74C1A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74C1A0u;
label_74c1a0:
    // 0x74c1a0: 0xc19b536  jal         func_66D4D8
    ctx->pc = 0x74C1A0u;
    SET_GPR_U32(ctx, 31, 0x74C1A8u);
    ctx->pc = 0x66D4D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D4D8u, 0x74C1A0u, 0x74C1A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74C1A8u;
label_74c1a8:
    // 0x74c1a8: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x74C1A8u;
    {
        const bool branch_taken_0x74c1a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x74C1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74C1A8u;
        // 0x74c1ac: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74c1a8) {
            ctx->pc = 0x74C1C4u;
            goto label_74c1c4;
        }
    }
    ctx->pc = 0x74C1B0u;
    // 0x74c1b0: 0x1222000c  beq         $s1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x74C1B0u;
    {
        const bool branch_taken_0x74c1b0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x74C1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74C1B0u;
        // 0x74c1b4: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74c1b0) {
            ctx->pc = 0x74C1E4u;
            goto label_74c1e4;
        }
    }
    ctx->pc = 0x74C1B8u;
    // 0x74c1b8: 0x1622003f  bne         $s1, $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x74C1B8u;
    {
        const bool branch_taken_0x74c1b8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x74C1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74C1B8u;
        // 0x74c1bc: 0x9392ce3e  lbu         $s2, -0x31C2($gp) (Delay Slot)
        SET_GPR_U32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294954558)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74c1b8) {
            ctx->pc = 0x74C2B8u;
            goto label_74c2b8;
        }
    }
    ctx->pc = 0x74C1C0u;
    // 0x74c1c0: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x74c1c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_74c1c4:
    // 0x74c1c4: 0x12220007  beq         $s1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x74C1C4u;
    {
        const bool branch_taken_0x74c1c4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x74C1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74C1C4u;
        // 0x74c1c8: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74c1c4) {
            ctx->pc = 0x74C1E4u;
            goto label_74c1e4;
        }
    }
    ctx->pc = 0x74C1CCu;
    // 0x74c1cc: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x74C1CCu;
    {
        const bool branch_taken_0x74c1cc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x74C1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74C1CCu;
        // 0x74c1d0: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74c1cc) {
            ctx->pc = 0x74C1E4u;
            goto label_74c1e4;
        }
    }
    ctx->pc = 0x74C1D4u;
    // 0x74c1d4: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x74C1D4u;
    {
        const bool branch_taken_0x74c1d4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x74C1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74C1D4u;
        // 0x74c1d8: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74c1d4) {
            ctx->pc = 0x74C1E4u;
            goto label_74c1e4;
        }
    }
    ctx->pc = 0x74C1DCu;
    // 0x74c1dc: 0x16220036  bne         $s1, $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x74C1DCu;
    {
        const bool branch_taken_0x74c1dc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x74C1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74C1DCu;
        // 0x74c1e0: 0x9392ce3e  lbu         $s2, -0x31C2($gp) (Delay Slot)
        SET_GPR_U32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294954558)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74c1dc) {
            ctx->pc = 0x74C2B8u;
            goto label_74c2b8;
        }
    }
    ctx->pc = 0x74C1E4u;
label_74c1e4:
    // 0x74c1e4: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x74C1E4u;
    SET_GPR_U32(ctx, 31, 0x74C1ECu);
    ctx->pc = 0x74C1E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74C1E4u;
    // 0x74c1e8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x74C1E4u, 0x74C1ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74C1ECu;
label_74c1ec:
    // 0x74c1ec: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x74c1ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x74c1f0: 0x50430020  beql        $v0, $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x74C1F0u;
    {
        const bool branch_taken_0x74c1f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x74c1f0) {
            ctx->pc = 0x74C1F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x74C1F0u;
            // 0x74c1f4: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x74C274u;
            goto label_74c274;
        }
    }
    ctx->pc = 0x74C1F8u;
    // 0x74c1f8: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x74C1F8u;
    SET_GPR_U32(ctx, 31, 0x74C200u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x74C1F8u, 0x74C200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74C200u;
label_74c200:
    // 0x74c200: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x74c200u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x74c204: 0x5043001b  beql        $v0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x74C204u;
    {
        const bool branch_taken_0x74c204 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x74c204) {
            ctx->pc = 0x74C208u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x74C204u;
            // 0x74c208: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x74C274u;
            goto label_74c274;
        }
    }
    ctx->pc = 0x74C20Cu;
    // 0x74c20c: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x74C20Cu;
    SET_GPR_U32(ctx, 31, 0x74C214u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x74C20Cu, 0x74C214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74C214u;
label_74c214:
    // 0x74c214: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x74c214u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x74c218: 0x50430016  beql        $v0, $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x74C218u;
    {
        const bool branch_taken_0x74c218 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x74c218) {
            ctx->pc = 0x74C21Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x74C218u;
            // 0x74c21c: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x74C274u;
            goto label_74c274;
        }
    }
    ctx->pc = 0x74C220u;
    // 0x74c220: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x74C220u;
    SET_GPR_U32(ctx, 31, 0x74C228u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x74C220u, 0x74C228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74C228u;
label_74c228:
    // 0x74c228: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x74c228u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x74c22c: 0x50430011  beql        $v0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x74C22Cu;
    {
        const bool branch_taken_0x74c22c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x74c22c) {
            ctx->pc = 0x74C230u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x74C22Cu;
            // 0x74c230: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x74C274u;
            goto label_74c274;
        }
    }
    ctx->pc = 0x74C234u;
    // 0x74c234: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x74C234u;
    SET_GPR_U32(ctx, 31, 0x74C23Cu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x74C234u, 0x74C23Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74C23Cu;
label_74c23c:
    // 0x74c23c: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x74c23cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x74c240: 0x5043000c  beql        $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x74C240u;
    {
        const bool branch_taken_0x74c240 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x74c240) {
            ctx->pc = 0x74C244u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x74C240u;
            // 0x74c244: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x74C274u;
            goto label_74c274;
        }
    }
    ctx->pc = 0x74C248u;
    // 0x74c248: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x74C248u;
    SET_GPR_U32(ctx, 31, 0x74C250u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x74C248u, 0x74C250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74C250u;
label_74c250:
    // 0x74c250: 0x24030016  addiu       $v1, $zero, 0x16
    ctx->pc = 0x74c250u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x74c254: 0x50430007  beql        $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x74C254u;
    {
        const bool branch_taken_0x74c254 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x74c254) {
            ctx->pc = 0x74C258u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x74C254u;
            // 0x74c258: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x74C274u;
            goto label_74c274;
        }
    }
    ctx->pc = 0x74C25Cu;
    // 0x74c25c: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x74C25Cu;
    SET_GPR_U32(ctx, 31, 0x74C264u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x74C25Cu, 0x74C264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74C264u;
label_74c264:
    // 0x74c264: 0x24030019  addiu       $v1, $zero, 0x19
    ctx->pc = 0x74c264u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x74c268: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x74C268u;
    {
        const bool branch_taken_0x74c268 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x74C26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74C268u;
        // 0x74c26c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74c268) {
            ctx->pc = 0x74C278u;
            goto label_74c278;
        }
    }
    ctx->pc = 0x74C270u;
    // 0x74c270: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x74c270u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_74c274:
    // 0x74c274: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x74c274u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_74c278:
    // 0x74c278: 0x1602000f  bne         $s0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x74C278u;
    {
        const bool branch_taken_0x74c278 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x74C27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74C278u;
        // 0x74c27c: 0x9392ce40  lbu         $s2, -0x31C0($gp) (Delay Slot)
        SET_GPR_U32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294954560)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74c278) {
            ctx->pc = 0x74C2B8u;
            goto label_74c2b8;
        }
    }
    ctx->pc = 0x74C280u;
    // 0x74c280: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x74c280u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x74c284: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x74c284u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x74c288: 0x1222000c  beq         $s1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x74C288u;
    {
        const bool branch_taken_0x74c288 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x74C28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74C288u;
        // 0x74c28c: 0x27b00020  addiu       $s0, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74c288) {
            ctx->pc = 0x74C2BCu;
            goto label_74c2bc;
        }
    }
    ctx->pc = 0x74C290u;
    // 0x74c290: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x74C290u;
    {
        const bool branch_taken_0x74c290 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74C294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74C290u;
        // 0x74c294: 0x9392ce40  lbu         $s2, -0x31C0($gp) (Delay Slot)
        SET_GPR_U32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294954560)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74c290) {
            ctx->pc = 0x74C2BCu;
            goto label_74c2bc;
        }
    }
    ctx->pc = 0x74C298u;
label_74c298:
    // 0x74c298: 0xc1c1fb2  jal         func_707EC8
    ctx->pc = 0x74C298u;
    SET_GPR_U32(ctx, 31, 0x74C2A0u);
    ctx->pc = 0x74C29Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74C298u;
    // 0x74c29c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x707EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x707EC8u, 0x74C298u, 0x74C2A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74C2A0u;
label_74c2a0:
    // 0x74c2a0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x74c2a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74c2a4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x74c2a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74c2a8: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x74c2a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x74c2ac: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x74c2acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74c2b0: 0xc1d2724  jal         func_749C90
    ctx->pc = 0x74C2B0u;
    SET_GPR_U32(ctx, 31, 0x74C2B8u);
    ctx->pc = 0x74C2B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74C2B0u;
    // 0x74c2b4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749C90u, 0x74C2B0u, 0x74C2B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74C2B8u;
label_74c2b8:
    // 0x74c2b8: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x74c2b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_74c2bc:
    // 0x74c2bc: 0x8ea90008  lw          $t1, 0x8($s5)
    ctx->pc = 0x74c2bcu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
label_74c2c0:
    // 0x74c2c0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x74c2c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74c2c4: 0x8eca0008  lw          $t2, 0x8($s6)
    ctx->pc = 0x74c2c4u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
    // 0x74c2c8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x74c2c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74c2cc: 0x8eeb0008  lw          $t3, 0x8($s7)
    ctx->pc = 0x74c2ccu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 8)));
    // 0x74c2d0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x74c2d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74c2d4: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x74c2d4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74c2d8: 0xc1d278e  jal         func_749E38
    ctx->pc = 0x74C2D8u;
    SET_GPR_U32(ctx, 31, 0x74C2E0u);
    ctx->pc = 0x74C2DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74C2D8u;
    // 0x74c2dc: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749E38u, 0x74C2D8u, 0x74C2E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74C2E0u;
label_74c2e0:
    // 0x74c2e0: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x74c2e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x74c2e4: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x74c2e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x74c2e8: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x74c2e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x74c2ec: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x74c2ecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x74c2f0: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x74c2f0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x74c2f4: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x74c2f4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x74c2f8: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x74c2f8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x74c2fc: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x74c2fcu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x74c300: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x74c300u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x74c304: 0x3e00008  jr          $ra
    ctx->pc = 0x74C304u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x74C308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74C304u;
        // 0x74c308: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x74C304u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x74C30Cu;
    // 0x74c30c: 0x0  nop
    ctx->pc = 0x74c30cu;
    // NOP
    // 0x74c310: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x74c310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x74c314: 0x24020060  addiu       $v0, $zero, 0x60
    ctx->pc = 0x74c314u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x74c318: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x74c318u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x74c31c: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x74c31cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x74c320: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x74c320u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74c324: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x74c324u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x74c328: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x74c328u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74c32c: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x74c32cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x74c330: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x74c330u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74c334: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x74c334u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x74c338: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x74c338u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x74c33c: 0x1462001d  bne         $v1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x74C33Cu;
    {
        const bool branch_taken_0x74c33c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x74C340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74C33Cu;
        // 0x74c340: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74c33c) {
            ctx->pc = 0x74C3B4u;
            goto label_74c3b4;
        }
    }
    ctx->pc = 0x74C344u;
    // 0x74c344: 0x3c050087  lui         $a1, 0x87
    ctx->pc = 0x74c344u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)135 << 16));
    // 0x74c348: 0x26040010  addiu       $a0, $s0, 0x10
    ctx->pc = 0x74c348u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x74c34c: 0x24a51820  addiu       $a1, $a1, 0x1820
    ctx->pc = 0x74c34cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6176));
    // 0x74c350: 0xc1eb582  jal         func_7AD608
    ctx->pc = 0x74C350u;
    SET_GPR_U32(ctx, 31, 0x74C358u);
    ctx->pc = 0x74C354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74C350u;
    // 0x74c354: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD608u, 0x74C350u, 0x74C358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74C358u;
label_74c358:
    // 0x74c358: 0x54400017  bnel        $v0, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x74C358u;
    {
        const bool branch_taken_0x74c358 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x74c358) {
            ctx->pc = 0x74C35Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x74C358u;
            // 0x74c35c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x74C3B8u;
            goto label_74c3b8;
        }
    }
    ctx->pc = 0x74C360u;
    // 0x74c360: 0x3c050087  lui         $a1, 0x87
    ctx->pc = 0x74c360u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)135 << 16));
    // 0x74c364: 0x26040050  addiu       $a0, $s0, 0x50
    ctx->pc = 0x74c364u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
    // 0x74c368: 0x24a51860  addiu       $a1, $a1, 0x1860
    ctx->pc = 0x74c368u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6240));
    // 0x74c36c: 0xc1eb582  jal         func_7AD608
    ctx->pc = 0x74C36Cu;
    SET_GPR_U32(ctx, 31, 0x74C374u);
    ctx->pc = 0x74C370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74C36Cu;
    // 0x74c370: 0x24060030  addiu       $a2, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD608u, 0x74C36Cu, 0x74C374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74C374u;
label_74c374:
    // 0x74c374: 0x54400010  bnel        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x74C374u;
    {
        const bool branch_taken_0x74c374 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x74c374) {
            ctx->pc = 0x74C378u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x74C374u;
            // 0x74c378: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x74C3B8u;
            goto label_74c3b8;
        }
    }
    ctx->pc = 0x74C37Cu;
    // 0x74c37c: 0x3c050087  lui         $a1, 0x87
    ctx->pc = 0x74c37cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)135 << 16));
    // 0x74c380: 0x26040080  addiu       $a0, $s0, 0x80
    ctx->pc = 0x74c380u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 128));
    // 0x74c384: 0x24a51890  addiu       $a1, $a1, 0x1890
    ctx->pc = 0x74c384u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6288));
    // 0x74c388: 0xc1eb582  jal         func_7AD608
    ctx->pc = 0x74C388u;
    SET_GPR_U32(ctx, 31, 0x74C390u);
    ctx->pc = 0x74C38Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74C388u;
    // 0x74c38c: 0x24060030  addiu       $a2, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD608u, 0x74C388u, 0x74C390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74C390u;
label_74c390:
    // 0x74c390: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x74C390u;
    {
        const bool branch_taken_0x74c390 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x74c390) {
            ctx->pc = 0x74C394u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x74C390u;
            // 0x74c394: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x74C3B8u;
            goto label_74c3b8;
        }
    }
    ctx->pc = 0x74C398u;
    // 0x74c398: 0x3c050087  lui         $a1, 0x87
    ctx->pc = 0x74c398u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)135 << 16));
    // 0x74c39c: 0x260400b0  addiu       $a0, $s0, 0xB0
    ctx->pc = 0x74c39cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 176));
    // 0x74c3a0: 0x24a518c0  addiu       $a1, $a1, 0x18C0
    ctx->pc = 0x74c3a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6336));
    // 0x74c3a4: 0xc1eb582  jal         func_7AD608
    ctx->pc = 0x74C3A4u;
    SET_GPR_U32(ctx, 31, 0x74C3ACu);
    ctx->pc = 0x74C3A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74C3A4u;
    // 0x74c3a8: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD608u, 0x74C3A4u, 0x74C3ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74C3ACu;
label_74c3ac:
    // 0x74c3ac: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x74C3ACu;
    {
        const bool branch_taken_0x74c3ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x74c3ac) {
            ctx->pc = 0x74C3B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x74C3ACu;
            // 0x74c3b0: 0x96020006  lhu         $v0, 0x6($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x74C3BCu;
            goto label_74c3bc;
        }
    }
    ctx->pc = 0x74C3B4u;
label_74c3b4:
    // 0x74c3b4: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x74c3b4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_74c3b8:
    // 0x74c3b8: 0x96020006  lhu         $v0, 0x6($s0)
    ctx->pc = 0x74c3b8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
label_74c3bc:
    // 0x74c3bc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x74c3bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x74c3c0: 0x2442fff4  addiu       $v0, $v0, -0xC
    ctx->pc = 0x74c3c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967284));
    // 0x74c3c4: 0x2c420015  sltiu       $v0, $v0, 0x15
    ctx->pc = 0x74c3c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
    // 0x74c3c8: 0x62880a  movz        $s1, $v1, $v0
    ctx->pc = 0x74c3c8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
    // 0x74c3cc: 0x16200026  bnez        $s1, . + 4 + (0x26 << 2)
    ctx->pc = 0x74C3CCu;
    {
        const bool branch_taken_0x74c3cc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x74C3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74C3CCu;
        // 0x74c3d0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74c3cc) {
            ctx->pc = 0x74C468u;
            goto label_74c468;
        }
    }
    ctx->pc = 0x74C3D4u;
    // 0x74c3d4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x74c3d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74c3d8: 0xc1f318a  jal         func_7CC628
    ctx->pc = 0x74C3D8u;
    SET_GPR_U32(ctx, 31, 0x74C3E0u);
    ctx->pc = 0x74C3DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74C3D8u;
    // 0x74c3dc: 0x260400c0  addiu       $a0, $s0, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CC628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CC628u, 0x74C3D8u, 0x74C3E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74C3E0u;
label_74c3e0:
    // 0x74c3e0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x74c3e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x74c3e4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x74c3e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74c3e8: 0x24a5a628  addiu       $a1, $a1, -0x59D8
    ctx->pc = 0x74c3e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944296));
    // 0x74c3ec: 0xc1eb944  jal         func_7AE510
    ctx->pc = 0x74C3ECu;
    SET_GPR_U32(ctx, 31, 0x74C3F4u);
    ctx->pc = 0x74C3F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74C3ECu;
    // 0x74c3f0: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x74C3ECu, 0x74C3F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74C3F4u;
label_74c3f4:
    // 0x74c3f4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x74C3F4u;
    {
        const bool branch_taken_0x74c3f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x74C3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74C3F4u;
        // 0x74c3f8: 0x3c050090  lui         $a1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74c3f4) {
            ctx->pc = 0x74C414u;
            goto label_74c414;
        }
    }
    ctx->pc = 0x74C3FCu;
    // 0x74c3fc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x74c3fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74c400: 0x24a5cec0  addiu       $a1, $a1, -0x3140
    ctx->pc = 0x74c400u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954688));
    // 0x74c404: 0xc1eb944  jal         func_7AE510
    ctx->pc = 0x74C404u;
    SET_GPR_U32(ctx, 31, 0x74C40Cu);
    ctx->pc = 0x74C408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74C404u;
    // 0x74c408: 0x2406000e  addiu       $a2, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x74C404u, 0x74C40Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74C40Cu;
label_74c40c:
    // 0x74c40c: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x74C40Cu;
    {
        const bool branch_taken_0x74c40c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x74c40c) {
            ctx->pc = 0x74C410u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x74C40Cu;
            // 0x74c410: 0x96040006  lhu         $a0, 0x6($s0) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x74C434u;
            goto label_74c434;
        }
    }
    ctx->pc = 0x74C414u;
label_74c414:
    // 0x74c414: 0x96050006  lhu         $a1, 0x6($s0)
    ctx->pc = 0x74c414u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x74c418: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x74c418u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74c41c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x74c41cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74c420: 0x52842  srl         $a1, $a1, 1
    ctx->pc = 0x74c420u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 1));
    // 0x74c424: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x74C424u;
    SET_GPR_U32(ctx, 31, 0x74C42Cu);
    ctx->pc = 0x74C428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74C424u;
    // 0x74c428: 0x3a52821  addu        $a1, $sp, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x74C424u, 0x74C42Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74C42Cu;
label_74c42c:
    // 0x74c42c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x74C42Cu;
    {
        const bool branch_taken_0x74c42c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74C430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74C42Cu;
        // 0x74c430: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74c42c) {
            ctx->pc = 0x74C468u;
            goto label_74c468;
        }
    }
    ctx->pc = 0x74C434u;
label_74c434:
    // 0x74c434: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x74c434u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x74c438: 0x42042  srl         $a0, $a0, 1
    ctx->pc = 0x74c438u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x74c43c: 0xc1eb95a  jal         func_7AE568
    ctx->pc = 0x74C43Cu;
    SET_GPR_U32(ctx, 31, 0x74C444u);
    ctx->pc = 0x74C440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74C43Cu;
    // 0x74c440: 0x3a42021  addu        $a0, $sp, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE568u, 0x74C43Cu, 0x74C444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74C444u;
label_74c444:
    // 0x74c444: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x74C444u;
    {
        const bool branch_taken_0x74c444 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x74C448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74C444u;
        // 0x74c448: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74c444) {
            ctx->pc = 0x74C460u;
            goto label_74c460;
        }
    }
    ctx->pc = 0x74C44Cu;
    // 0x74c44c: 0x24450001  addiu       $a1, $v0, 0x1
    ctx->pc = 0x74c44cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x74c450: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x74C450u;
    SET_GPR_U32(ctx, 31, 0x74C458u);
    ctx->pc = 0x74C454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74C450u;
    // 0x74c454: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x74C450u, 0x74C458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74C458u;
label_74c458:
    // 0x74c458: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x74C458u;
    {
        const bool branch_taken_0x74c458 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74C45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74C458u;
        // 0x74c45c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74c458) {
            ctx->pc = 0x74C468u;
            goto label_74c468;
        }
    }
    ctx->pc = 0x74C460u;
label_74c460:
    // 0x74c460: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x74c460u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x74c464: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x74c464u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_74c468:
    // 0x74c468: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x74c468u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x74c46c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x74c46cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x74c470: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x74c470u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x74c474: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x74c474u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x74c478: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x74c478u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x74c47c: 0x3e00008  jr          $ra
    ctx->pc = 0x74C47Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x74C480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74C47Cu;
        // 0x74c480: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x74C47Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x74C484u;
    // 0x74c484: 0x0  nop
    ctx->pc = 0x74c484u;
    // NOP
}
