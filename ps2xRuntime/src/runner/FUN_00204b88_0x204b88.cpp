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

// Function: FUN_00204b88
// Address: 0x204b88 - 0x204d60
void FUN_00204b88_0x204b88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00204b88_0x204b88");
#endif

    switch (ctx->pc) {
        case 0x204bd8u: goto label_204bd8;
        case 0x204becu: goto label_204bec;
        case 0x204c08u: goto label_204c08;
        case 0x204c58u: goto label_204c58;
        case 0x204c6cu: goto label_204c6c;
        case 0x204c80u: goto label_204c80;
        case 0x204c94u: goto label_204c94;
        case 0x204ca4u: goto label_204ca4;
        case 0x204d1cu: goto label_204d1c;
        default: break;
    }

    ctx->pc = 0x204b88u;

    // 0x204b88: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x204b88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x204b8c: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x204b8cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x204b90: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x204b90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x204b94: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x204b94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x204b98: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x204b98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x204b9c: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x204b9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x204ba0: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x204ba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x204ba4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x204ba4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204ba8: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x204ba8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x204bac: 0x2413ffff  addiu       $s3, $zero, -0x1
    ctx->pc = 0x204bacu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x204bb0: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x204bb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x204bb4: 0x240882d  daddu       $s1, $s2, $zero
    ctx->pc = 0x204bb4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204bb8: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x204bb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x204bbc: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x204bbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x204bc0: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x204bc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x204bc4: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x204bc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x204bc8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x204bc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x204bcc: 0xafa30014  sw          $v1, 0x14($sp)
    ctx->pc = 0x204bccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
    // 0x204bd0: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x204BD0u;
    SET_GPR_U32(ctx, 31, 0x204BD8u);
    ctx->pc = 0x204BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x204BD0u;
    // 0x204bd4: 0xafa20010  sw          $v0, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x204BD0u, 0x204BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x204BD8u;
label_204bd8:
    // 0x204bd8: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x204bd8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204bdc: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x204bdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x204be0: 0x2c42018  mult        $a0, $s6, $a0
    ctx->pc = 0x204be0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x204be4: 0xc1f201a  jal         func_7C8068
    ctx->pc = 0x204BE4u;
    SET_GPR_U32(ctx, 31, 0x204BECu);
    ctx->pc = 0x204BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x204BE4u;
    // 0x204be8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8068u, 0x204BE4u, 0x204BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x204BECu;
label_204bec:
    // 0x204bec: 0xaf82d8d8  sw          $v0, -0x2728($gp)
    ctx->pc = 0x204becu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957272), GPR_U32(ctx, 2));
    // 0x204bf0: 0x256102b  sltu        $v0, $s2, $s6
    ctx->pc = 0x204bf0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
    // 0x204bf4: 0x1040004d  beqz        $v0, . + 4 + (0x4D << 2)
    ctx->pc = 0x204BF4u;
    {
        const bool branch_taken_0x204bf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x204BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204BF4u;
        // 0x204bf8: 0x24177fff  addiu       $s7, $zero, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204bf4) {
            ctx->pc = 0x204D2Cu;
            goto label_204d2c;
        }
    }
    ctx->pc = 0x204BFCu;
    // 0x204bfc: 0x3c1e0013  lui         $fp, 0x13
    ctx->pc = 0x204bfcu;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)19 << 16));
    // 0x204c00: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x204c00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x204c04: 0x0  nop
    ctx->pc = 0x204c04u;
    // NOP
label_204c08:
    // 0x204c08: 0x8f83d8d8  lw          $v1, -0x2728($gp)
    ctx->pc = 0x204c08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957272)));
    // 0x204c0c: 0x2228018  mult        $s0, $s1, $v0
    ctx->pc = 0x204c0cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x204c10: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x204c10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x204c14: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x204c14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x204c18: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x204c18u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x204c1c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x204c1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x204c20: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x204c20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x204c24: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x204c24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x204c28: 0x3224ffff  andi        $a0, $s1, 0xFFFF
    ctx->pc = 0x204c28u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x204c2c: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x204c2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x204c30: 0x26350001  addiu       $s5, $s1, 0x1
    ctx->pc = 0x204c30u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x204c34: 0xac770008  sw          $s7, 0x8($v1)
    ctx->pc = 0x204c34u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 23));
    // 0x204c38: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x204c38u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204c3c: 0x8f82d8d8  lw          $v0, -0x2728($gp)
    ctx->pc = 0x204c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957272)));
    // 0x204c40: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x204c40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x204c44: 0xac570000  sw          $s7, 0x0($v0)
    ctx->pc = 0x204c44u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 23));
    // 0x204c48: 0x8f83d8d8  lw          $v1, -0x2728($gp)
    ctx->pc = 0x204c48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957272)));
    // 0x204c4c: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x204c4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x204c50: 0xc194700  jal         func_651C00
    ctx->pc = 0x204C50u;
    SET_GPR_U32(ctx, 31, 0x204C58u);
    ctx->pc = 0x204C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x204C50u;
    // 0x204c54: 0xac770004  sw          $s7, 0x4($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x204C50u, 0x204C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x204C58u;
label_204c58:
    // 0x204c58: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x204c58u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204c5c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x204c5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204c60: 0x27c56720  addiu       $a1, $fp, 0x6720
    ctx->pc = 0x204c60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 26400));
    // 0x204c64: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x204C64u;
    SET_GPR_U32(ctx, 31, 0x204C6Cu);
    ctx->pc = 0x204C68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x204C64u;
    // 0x204c68: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x204C64u, 0x204C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x204C6Cu;
label_204c6c:
    // 0x204c6c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x204c6cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204c70: 0x16400025  bnez        $s2, . + 4 + (0x25 << 2)
    ctx->pc = 0x204C70u;
    {
        const bool branch_taken_0x204c70 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x204C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204C70u;
        // 0x204c74: 0xa7a00004  sh          $zero, 0x4($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204c70) {
            ctx->pc = 0x204D08u;
            goto label_204d08;
        }
    }
    ctx->pc = 0x204C78u;
    // 0x204c78: 0x3c140012  lui         $s4, 0x12
    ctx->pc = 0x204c78u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)18 << 16));
    // 0x204c7c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x204c7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_204c80:
    // 0x204c80: 0x26859c00  addiu       $a1, $s4, -0x6400
    ctx->pc = 0x204c80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4294941696));
    // 0x204c84: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x204c84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204c88: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x204c88u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x204c8c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x204C8Cu;
    SET_GPR_U32(ctx, 31, 0x204C94u);
    ctx->pc = 0x204C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x204C8Cu;
    // 0x204c90: 0x27a80014  addiu       $t0, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x204C8Cu, 0x204C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x204C94u;
label_204c94:
    // 0x204c94: 0x8fa50014  lw          $a1, 0x14($sp)
    ctx->pc = 0x204c94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x204c98: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x204c98u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204c9c: 0xc18e81e  jal         func_63A078
    ctx->pc = 0x204C9Cu;
    SET_GPR_U32(ctx, 31, 0x204CA4u);
    ctx->pc = 0x204CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x204C9Cu;
    // 0x204ca0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63A078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A078u, 0x204C9Cu, 0x204CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x204CA4u;
label_204ca4:
    // 0x204ca4: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x204ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x204ca8: 0x12200009  beqz        $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x204CA8u;
    {
        const bool branch_taken_0x204ca8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x204CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204CA8u;
        // 0x204cac: 0x21e03  sra         $v1, $v0, 24 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204ca8) {
            ctx->pc = 0x204CD0u;
            goto label_204cd0;
        }
    }
    ctx->pc = 0x204CB0u;
    // 0x204cb0: 0x10730013  beq         $v1, $s3, . + 4 + (0x13 << 2)
    ctx->pc = 0x204CB0u;
    {
        const bool branch_taken_0x204cb0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 19));
        ctx->pc = 0x204CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204CB0u;
        // 0x204cb4: 0x8f82d8d8  lw          $v0, -0x2728($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957272)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204cb0) {
            ctx->pc = 0x204D00u;
            goto label_204d00;
        }
    }
    ctx->pc = 0x204CB8u;
    // 0x204cb8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x204cb8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x204cbc: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x204cbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x204cc0: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x204cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x204cc4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x204cc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x204cc8: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x204CC8u;
    {
        const bool branch_taken_0x204cc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x204CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204CC8u;
        // 0x204ccc: 0xac640000  sw          $a0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204cc8) {
            ctx->pc = 0x204D08u;
            goto label_204d08;
        }
    }
    ctx->pc = 0x204CD0u;
label_204cd0:
    // 0x204cd0: 0x8f82d8d8  lw          $v0, -0x2728($gp)
    ctx->pc = 0x204cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957272)));
    // 0x204cd4: 0x60982d  daddu       $s3, $v1, $zero
    ctx->pc = 0x204cd4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204cd8: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x204cd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x204cdc: 0x131880  sll         $v1, $s3, 2
    ctx->pc = 0x204cdcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x204ce0: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x204ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x204ce4: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x204ce4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x204ce8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x204ce8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x204cec: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x204cecu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x204cf0: 0x8f82d8d8  lw          $v0, -0x2728($gp)
    ctx->pc = 0x204cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957272)));
    // 0x204cf4: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x204cf4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x204cf8: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x204cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x204cfc: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x204cfcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
label_204d00:
    // 0x204d00: 0x1240ffdf  beqz        $s2, . + 4 + (-0x21 << 2)
    ctx->pc = 0x204D00u;
    {
        const bool branch_taken_0x204d00 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x204D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204D00u;
        // 0x204d04: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204d00) {
            ctx->pc = 0x204C80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_204c80;
        }
    }
    ctx->pc = 0x204D08u;
label_204d08:
    // 0x204d08: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x204d08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x204d0c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x204D0Cu;
    {
        const bool branch_taken_0x204d0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x204D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204D0Cu;
        // 0x204d10: 0x2a0882d  daddu       $s1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204d0c) {
            ctx->pc = 0x204D20u;
            goto label_204d20;
        }
    }
    ctx->pc = 0x204D14u;
    // 0x204d14: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x204D14u;
    SET_GPR_U32(ctx, 31, 0x204D1Cu);
    ctx->pc = 0x204D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x204D14u;
    // 0x204d18: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x204D14u, 0x204D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x204D1Cu;
label_204d1c:
    // 0x204d1c: 0x2a0882d  daddu       $s1, $s5, $zero
    ctx->pc = 0x204d1cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_204d20:
    // 0x204d20: 0x236102b  sltu        $v0, $s1, $s6
    ctx->pc = 0x204d20u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
    // 0x204d24: 0x1440ffb8  bnez        $v0, . + 4 + (-0x48 << 2)
    ctx->pc = 0x204D24u;
    {
        const bool branch_taken_0x204d24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x204D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204D24u;
        // 0x204d28: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204d24) {
            ctx->pc = 0x204C08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_204c08;
        }
    }
    ctx->pc = 0x204D2Cu;
label_204d2c:
    // 0x204d2c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x204d2cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204d30: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x204d30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x204d34: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x204d34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x204d38: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x204d38u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x204d3c: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x204d3cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x204d40: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x204d40u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x204d44: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x204d44u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x204d48: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x204d48u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x204d4c: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x204d4cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x204d50: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x204d50u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x204d54: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x204d54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x204d58: 0x3e00008  jr          $ra
    ctx->pc = 0x204D58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x204D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204D58u;
        // 0x204d5c: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x204D58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x204D60u;
}
