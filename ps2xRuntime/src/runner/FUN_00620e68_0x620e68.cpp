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

// Function: FUN_00620e68
// Address: 0x620e68 - 0x621038
void FUN_00620e68_0x620e68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00620e68_0x620e68");
#endif

    switch (ctx->pc) {
        case 0x620eb0u: goto label_620eb0;
        case 0x620eb8u: goto label_620eb8;
        case 0x620ec8u: goto label_620ec8;
        case 0x620f48u: goto label_620f48;
        case 0x620f54u: goto label_620f54;
        case 0x620f7cu: goto label_620f7c;
        case 0x620f9cu: goto label_620f9c;
        default: break;
    }

    ctx->pc = 0x620e68u;

    // 0x620e68: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x620e68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x620e6c: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x620e6cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x620e70: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x620e70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x620e74: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x620e74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x620e78: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x620e78u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x620e7c: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x620e7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x620e80: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x620e80u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x620e84: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x620e84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x620e88: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x620e88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x620e8c: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x620e8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x620e90: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x620e90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x620e94: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x620e94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x620e98: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x620e98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x620e9c: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x620e9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x620ea0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x620ea0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x620ea4: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x620ea4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
    // 0x620ea8: 0xc16dc0c  jal         func_5B7030
    ctx->pc = 0x620EA8u;
    SET_GPR_U32(ctx, 31, 0x620EB0u);
    ctx->pc = 0x620EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x620EA8u;
    // 0x620eac: 0xafa70004  sw          $a3, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7030u, 0x620EA8u, 0x620EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x620EB0u;
label_620eb0:
    // 0x620eb0: 0xc18815e  jal         func_620578
    ctx->pc = 0x620EB0u;
    SET_GPR_U32(ctx, 31, 0x620EB8u);
    ctx->pc = 0x620EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x620EB0u;
    // 0x620eb4: 0xafa20008  sw          $v0, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x620578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x620578u, 0x620EB0u, 0x620EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x620EB8u;
label_620eb8:
    // 0x620eb8: 0x12c00053  beqz        $s6, . + 4 + (0x53 << 2)
    ctx->pc = 0x620EB8u;
    {
        const bool branch_taken_0x620eb8 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x620EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x620EB8u;
        // 0x620ebc: 0xafa2000c  sw          $v0, 0xC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x620eb8) {
            ctx->pc = 0x621008u;
            goto label_621008;
        }
    }
    ctx->pc = 0x620EC0u;
    // 0x620ec0: 0x8fa2000c  lw          $v0, 0xC($sp)
    ctx->pc = 0x620ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x620ec4: 0x0  nop
    ctx->pc = 0x620ec4u;
    // NOP
label_620ec8:
    // 0x620ec8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x620EC8u;
    {
        const bool branch_taken_0x620ec8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x620ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x620EC8u;
        // 0x620ecc: 0x26030001  addiu       $v1, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x620ec8) {
            ctx->pc = 0x620EDCu;
            goto label_620edc;
        }
    }
    ctx->pc = 0x620ED0u;
    // 0x620ed0: 0x321400ff  andi        $s4, $s0, 0xFF
    ctx->pc = 0x620ed0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x620ed4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x620ED4u;
    {
        const bool branch_taken_0x620ed4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x620ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x620ED4u;
        // 0x620ed8: 0xafa30014  sw          $v1, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x620ed4) {
            ctx->pc = 0x620EECu;
            goto label_620eec;
        }
    }
    ctx->pc = 0x620EDCu;
label_620edc:
    // 0x620edc: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x620edcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x620ee0: 0x2c21823  subu        $v1, $s6, $v0
    ctx->pc = 0x620ee0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x620ee4: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x620ee4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x620ee8: 0x307400ff  andi        $s4, $v1, 0xFF
    ctx->pc = 0x620ee8u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_620eec:
    // 0x620eec: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x620eecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x620ef0: 0x2822818  mult        $a1, $s4, $v0
    ctx->pc = 0x620ef0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x620ef4: 0xb72021  addu        $a0, $a1, $s7
    ctx->pc = 0x620ef4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 23)));
    // 0x620ef8: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x620ef8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x620efc: 0x90620002  lbu         $v0, 0x2($v1)
    ctx->pc = 0x620efcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x620f00: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x620f00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x620f04: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x620f04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x620f08: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x620f08u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x620f0c: 0x1460003b  bnez        $v1, . + 4 + (0x3B << 2)
    ctx->pc = 0x620F0Cu;
    {
        const bool branch_taken_0x620f0c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x620F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x620F0Cu;
        // 0x620f10: 0x8fb00014  lw          $s0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x620f0c) {
            ctx->pc = 0x620FFCu;
            goto label_620ffc;
        }
    }
    ctx->pc = 0x620F14u;
    // 0x620f14: 0x90820008  lbu         $v0, 0x8($a0)
    ctx->pc = 0x620f14u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x620f18: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x620f18u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x620f1c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x620F1Cu;
    {
        const bool branch_taken_0x620f1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x620F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x620F1Cu;
        // 0x620f20: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x620f1c) {
            ctx->pc = 0x620F2Cu;
            goto label_620f2c;
        }
    }
    ctx->pc = 0x620F24u;
    // 0x620f24: 0x10400036  beqz        $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x620F24u;
    {
        const bool branch_taken_0x620f24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x620F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x620F24u;
        // 0x620f28: 0x216102b  sltu        $v0, $s0, $s6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x620f24) {
            ctx->pc = 0x621000u;
            goto label_621000;
        }
    }
    ctx->pc = 0x620F2Cu;
label_620f2c:
    // 0x620f2c: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x620f2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x620f30: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x620f30u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x620f34: 0xafa50010  sw          $a1, 0x10($sp)
    ctx->pc = 0x620f34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 5));
    // 0x620f38: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x620f38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x620f3c: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x620f3cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x620f40: 0x247e0160  addiu       $fp, $v1, 0x160
    ctx->pc = 0x620f40u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 3), 352));
    // 0x620f44: 0x8fa4000c  lw          $a0, 0xC($sp)
    ctx->pc = 0x620f44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
label_620f48:
    // 0x620f48: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x620f48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x620f4c: 0xc188356  jal         func_620D58
    ctx->pc = 0x620F4Cu;
    SET_GPR_U32(ctx, 31, 0x620F54u);
    ctx->pc = 0x620F50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x620F4Cu;
    // 0x620f50: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x620D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x620D58u, 0x620F4Cu, 0x620F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x620F54u;
label_620f54:
    // 0x620f54: 0x26a30001  addiu       $v1, $s5, 0x1
    ctx->pc = 0x620f54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x620f58: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x620f58u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x620f5c: 0x12600021  beqz        $s3, . + 4 + (0x21 << 2)
    ctx->pc = 0x620F5Cu;
    {
        const bool branch_taken_0x620f5c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x620F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x620F5Cu;
        // 0x620f60: 0x307500ff  andi        $s5, $v1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 21, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x620f5c) {
            ctx->pc = 0x620FE4u;
            goto label_620fe4;
        }
    }
    ctx->pc = 0x620F64u;
    // 0x620f64: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x620f64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x620f68: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x620f68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x620f6c: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x620f6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x620f70: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x620f70u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x620f74: 0xc18820a  jal         func_620828
    ctx->pc = 0x620F74u;
    SET_GPR_U32(ctx, 31, 0x620F7Cu);
    ctx->pc = 0x620F78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x620F74u;
    // 0x620f78: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x620828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x620828u, 0x620F74u, 0x620F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x620F7Cu;
label_620f7c:
    // 0x620f7c: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x620F7Cu;
    {
        const bool branch_taken_0x620f7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x620F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x620F7Cu;
        // 0x620f80: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x620f7c) {
            ctx->pc = 0x620FE8u;
            goto label_620fe8;
        }
    }
    ctx->pc = 0x620F84u;
    // 0x620f84: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x620f84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x620f88: 0x3c1200ff  lui         $s2, 0xFF
    ctx->pc = 0x620f88u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)255 << 16));
    // 0x620f8c: 0x578821  addu        $s1, $v0, $s7
    ctx->pc = 0x620f8cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
    // 0x620f90: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x620f90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x620f94: 0xc189a64  jal         func_626990
    ctx->pc = 0x620F94u;
    SET_GPR_U32(ctx, 31, 0x620F9Cu);
    ctx->pc = 0x620F98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x620F94u;
    // 0x620f98: 0x90500002  lbu         $s0, 0x2($v0) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x626990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x626990u, 0x620F94u, 0x620F9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x620F9Cu;
label_620f9c:
    // 0x620f9c: 0x3d08021  addu        $s0, $fp, $s0
    ctx->pc = 0x620f9cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 16)));
    // 0x620fa0: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x620fa0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x620fa4: 0x92220009  lbu         $v0, 0x9($s1)
    ctx->pc = 0x620fa4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 9)));
    // 0x620fa8: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x620FA8u;
    {
        const bool branch_taken_0x620fa8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x620fa8) {
            ctx->pc = 0x620FACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x620FA8u;
            // 0x620fac: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x620FC8u;
            goto label_620fc8;
        }
    }
    ctx->pc = 0x620FB0u;
    // 0x620fb0: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x620fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x620fb4: 0x90430b30  lbu         $v1, 0xB30($v0)
    ctx->pc = 0x620fb4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2864)));
    // 0x620fb8: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x620fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x620fbc: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x620FBCu;
    {
        const bool branch_taken_0x620fbc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x620FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x620FBCu;
        // 0x620fc0: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x620fbc) {
            ctx->pc = 0x620FE8u;
            goto label_620fe8;
        }
    }
    ctx->pc = 0x620FC4u;
    // 0x620fc4: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x620fc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_620fc8:
    // 0x620fc8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x620fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x620fcc: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x620fccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x620fd0: 0x521024  and         $v0, $v0, $s2
    ctx->pc = 0x620fd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 18));
    // 0x620fd4: 0x21402  srl         $v0, $v0, 16
    ctx->pc = 0x620fd4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
    // 0x620fd8: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x620fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x620fdc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x620fdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x620fe0: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x620fe0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
label_620fe4:
    // 0x620fe4: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x620fe4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_620fe8:
    // 0x620fe8: 0x16000003  bnez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x620FE8u;
    {
        const bool branch_taken_0x620fe8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x620FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x620FE8u;
        // 0x620fec: 0x2ea20005  sltiu       $v0, $s5, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x620fe8) {
            ctx->pc = 0x620FF8u;
            goto label_620ff8;
        }
    }
    ctx->pc = 0x620FF0u;
    // 0x620ff0: 0x1440ffd5  bnez        $v0, . + 4 + (-0x2B << 2)
    ctx->pc = 0x620FF0u;
    {
        const bool branch_taken_0x620ff0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x620FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x620FF0u;
        // 0x620ff4: 0x8fa4000c  lw          $a0, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x620ff0) {
            ctx->pc = 0x620F48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_620f48;
        }
    }
    ctx->pc = 0x620FF8u;
label_620ff8:
    // 0x620ff8: 0x8fb00014  lw          $s0, 0x14($sp)
    ctx->pc = 0x620ff8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_620ffc:
    // 0x620ffc: 0x216102b  sltu        $v0, $s0, $s6
    ctx->pc = 0x620ffcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
label_621000:
    // 0x621000: 0x1440ffb1  bnez        $v0, . + 4 + (-0x4F << 2)
    ctx->pc = 0x621000u;
    {
        const bool branch_taken_0x621000 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x621004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x621000u;
        // 0x621004: 0x8fa2000c  lw          $v0, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x621000) {
            ctx->pc = 0x620EC8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_620ec8;
        }
    }
    ctx->pc = 0x621008u;
label_621008:
    // 0x621008: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x621008u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x62100c: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x62100cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x621010: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x621010u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x621014: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x621014u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x621018: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x621018u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x62101c: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x62101cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x621020: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x621020u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x621024: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x621024u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x621028: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x621028u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x62102c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x62102cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x621030: 0x3e00008  jr          $ra
    ctx->pc = 0x621030u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x621034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x621030u;
        // 0x621034: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x621030u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x621038u;
}
