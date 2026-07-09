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

// Function: sub_00214B88
// Address: 0x214b88 - 0x214e80
void sub_00214B88_0x214b88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00214B88_0x214b88");
#endif

    switch (ctx->pc) {
        case 0x214c0cu: goto label_214c0c;
        case 0x214c20u: goto label_214c20;
        case 0x214c38u: goto label_214c38;
        case 0x214c50u: goto label_214c50;
        case 0x214c68u: goto label_214c68;
        case 0x214c84u: goto label_214c84;
        case 0x214d00u: goto label_214d00;
        case 0x214d30u: goto label_214d30;
        case 0x214d4cu: goto label_214d4c;
        case 0x214e0cu: goto label_214e0c;
        case 0x214e30u: goto label_214e30;
        case 0x214e48u: goto label_214e48;
        default: break;
    }

    ctx->pc = 0x214b88u;

    // 0x214b88: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x214b88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x214b8c: 0x9382d942  lbu         $v0, -0x26BE($gp)
    ctx->pc = 0x214b8cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294957378)));
    // 0x214b90: 0x7fb10100  sq          $s1, 0x100($sp)
    ctx->pc = 0x214b90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 17));
    // 0x214b94: 0x7fb600b0  sq          $s6, 0xB0($sp)
    ctx->pc = 0x214b94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 22));
    // 0x214b98: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x214b98u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x214b9c: 0x7fb00110  sq          $s0, 0x110($sp)
    ctx->pc = 0x214b9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 16));
    // 0x214ba0: 0x3c16ffff  lui         $s6, 0xFFFF
    ctx->pc = 0x214ba0u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)65535 << 16));
    // 0x214ba4: 0x7fb200f0  sq          $s2, 0xF0($sp)
    ctx->pc = 0x214ba4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 18));
    // 0x214ba8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x214ba8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x214bac: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x214bacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x214bb0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x214bb0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x214bb4: 0x7fb300e0  sq          $s3, 0xE0($sp)
    ctx->pc = 0x214bb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 19));
    // 0x214bb8: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x214bb8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x214bbc: 0x7fb400d0  sq          $s4, 0xD0($sp)
    ctx->pc = 0x214bbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 20));
    // 0x214bc0: 0x36d6ffff  ori         $s6, $s6, 0xFFFF
    ctx->pc = 0x214bc0u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) | (uint64_t)(uint16_t)65535);
    // 0x214bc4: 0x7fb500c0  sq          $s5, 0xC0($sp)
    ctx->pc = 0x214bc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 21));
    // 0x214bc8: 0x7fb700a0  sq          $s7, 0xA0($sp)
    ctx->pc = 0x214bc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 23));
    // 0x214bcc: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x214bccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x214bd0: 0xafa60060  sw          $a2, 0x60($sp)
    ctx->pc = 0x214bd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 6));
    // 0x214bd4: 0xafa70064  sw          $a3, 0x64($sp)
    ctx->pc = 0x214bd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 7));
    // 0x214bd8: 0xafa80068  sw          $t0, 0x68($sp)
    ctx->pc = 0x214bd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 8));
    // 0x214bdc: 0xafa9006c  sw          $t1, 0x6C($sp)
    ctx->pc = 0x214bdcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 9));
    // 0x214be0: 0xafa00058  sw          $zero, 0x58($sp)
    ctx->pc = 0x214be0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 0));
    // 0x214be4: 0xafa00054  sw          $zero, 0x54($sp)
    ctx->pc = 0x214be4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 0));
    // 0x214be8: 0xafa0005c  sw          $zero, 0x5C($sp)
    ctx->pc = 0x214be8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 0));
    // 0x214bec: 0x10400096  beqz        $v0, . + 4 + (0x96 << 2)
    ctx->pc = 0x214BECu;
    {
        const bool branch_taken_0x214bec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x214BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214BECu;
        // 0x214bf0: 0xa3b10050  sb          $s1, 0x50($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 80), (uint8_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214bec) {
            ctx->pc = 0x214E48u;
            goto label_214e48;
        }
    }
    ctx->pc = 0x214BF4u;
    // 0x214bf4: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x214bf4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x214bf8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x214bf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x214bfc: 0xa7a00014  sh          $zero, 0x14($sp)
    ctx->pc = 0x214bfcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 0));
    // 0x214c00: 0xafb60018  sw          $s6, 0x18($sp)
    ctx->pc = 0x214c00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 22));
    // 0x214c04: 0xc19471a  jal         func_651C68
    ctx->pc = 0x214C04u;
    SET_GPR_U32(ctx, 31, 0x214C0Cu);
    ctx->pc = 0x214C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x214C04u;
    // 0x214c08: 0xafa0001c  sw          $zero, 0x1C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x214C04u, 0x214C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214C0Cu;
label_214c0c:
    // 0x214c0c: 0xafa20070  sw          $v0, 0x70($sp)
    ctx->pc = 0x214c0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 2));
    // 0x214c10: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x214c10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x214c14: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x214c14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x214c18: 0xc0853ee  jal         func_214FB8
    ctx->pc = 0x214C18u;
    SET_GPR_U32(ctx, 31, 0x214C20u);
    ctx->pc = 0x214C1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x214C18u;
    // 0x214c1c: 0x27a60050  addiu       $a2, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x214FB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214FB8u, 0x214C18u, 0x214C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214C20u;
label_214c20:
    // 0x214c20: 0x93a30050  lbu         $v1, 0x50($sp)
    ctx->pc = 0x214c20u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x214c24: 0x14710005  bne         $v1, $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x214C24u;
    {
        const bool branch_taken_0x214c24 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 17));
        ctx->pc = 0x214C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214C24u;
        // 0x214c28: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214c24) {
            ctx->pc = 0x214C3Cu;
            goto label_214c3c;
        }
    }
    ctx->pc = 0x214C2Cu;
    // 0x214c2c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x214c2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x214c30: 0xc0853a0  jal         func_214E80
    ctx->pc = 0x214C30u;
    SET_GPR_U32(ctx, 31, 0x214C38u);
    ctx->pc = 0x214C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x214C30u;
    // 0x214c34: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x214E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214E80u, 0x214C30u, 0x214C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214C38u;
label_214c38:
    // 0x214c38: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x214c38u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
label_214c3c:
    // 0x214c3c: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x214c3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x214c40: 0x24a51b58  addiu       $a1, $a1, 0x1B58
    ctx->pc = 0x214c40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7000));
    // 0x214c44: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x214c44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x214c48: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x214C48u;
    SET_GPR_U32(ctx, 31, 0x214C50u);
    ctx->pc = 0x214C4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x214C48u;
    // 0x214c4c: 0x3c0382d  daddu       $a3, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x214C48u, 0x214C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214C50u;
label_214c50:
    // 0x214c50: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x214c50u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x214c54: 0x1640004c  bnez        $s2, . + 4 + (0x4C << 2)
    ctx->pc = 0x214C54u;
    {
        const bool branch_taken_0x214c54 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x214C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214C54u;
        // 0x214c58: 0x97b70020  lhu         $s7, 0x20($sp) (Delay Slot)
        SET_GPR_U32(ctx, 23, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214c54) {
            ctx->pc = 0x214D88u;
            goto label_214d88;
        }
    }
    ctx->pc = 0x214C5Cu;
    // 0x214c5c: 0x3c130014  lui         $s3, 0x14
    ctx->pc = 0x214c5cu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)20 << 16));
    // 0x214c60: 0x27b10030  addiu       $s1, $sp, 0x30
    ctx->pc = 0x214c60u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x214c64: 0x27b00034  addiu       $s0, $sp, 0x34
    ctx->pc = 0x214c64u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
label_214c68:
    // 0x214c68: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x214c68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x214c6c: 0x26659ae8  addiu       $a1, $s3, -0x6518
    ctx->pc = 0x214c6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294941416));
    // 0x214c70: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x214c70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x214c74: 0x27a70054  addiu       $a3, $sp, 0x54
    ctx->pc = 0x214c74u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    // 0x214c78: 0x27a80058  addiu       $t0, $sp, 0x58
    ctx->pc = 0x214c78u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x214c7c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x214C7Cu;
    SET_GPR_U32(ctx, 31, 0x214C84u);
    ctx->pc = 0x214C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x214C7Cu;
    // 0x214c80: 0x27a9005c  addiu       $t1, $sp, 0x5C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x214C7Cu, 0x214C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214C84u;
label_214c84:
    // 0x214c84: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x214c84u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x214c88: 0x1640000b  bnez        $s2, . + 4 + (0xB << 2)
    ctx->pc = 0x214C88u;
    {
        const bool branch_taken_0x214c88 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x214C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214C88u;
        // 0x214c8c: 0x8fa20058  lw          $v0, 0x58($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214c88) {
            ctx->pc = 0x214CB8u;
            goto label_214cb8;
        }
    }
    ctx->pc = 0x214C90u;
    // 0x214c90: 0x8fa40054  lw          $a0, 0x54($sp)
    ctx->pc = 0x214c90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x214c94: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x214c94u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x214c98: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x214c98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x214c9c: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x214c9cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x214ca0: 0x8fa30058  lw          $v1, 0x58($sp)
    ctx->pc = 0x214ca0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x214ca4: 0x8fa2005c  lw          $v0, 0x5C($sp)
    ctx->pc = 0x214ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x214ca8: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x214ca8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x214cac: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x214cacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x214cb0: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x214CB0u;
    {
        const bool branch_taken_0x214cb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x214CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214CB0u;
        // 0x214cb4: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214cb0) {
            ctx->pc = 0x214C68u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_214c68;
        }
    }
    ctx->pc = 0x214CB8u;
label_214cb8:
    // 0x214cb8: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x214cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x214cbc: 0x12420005  beq         $s2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x214CBCu;
    {
        const bool branch_taken_0x214cbc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x214CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214CBCu;
        // 0x214cc0: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214cbc) {
            ctx->pc = 0x214CD4u;
            goto label_214cd4;
        }
    }
    ctx->pc = 0x214CC4u;
    // 0x214cc4: 0x12420003  beq         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x214CC4u;
    {
        const bool branch_taken_0x214cc4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x214CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214CC4u;
        // 0x214cc8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214cc4) {
            ctx->pc = 0x214CD4u;
            goto label_214cd4;
        }
    }
    ctx->pc = 0x214CCCu;
    // 0x214ccc: 0x16420002  bne         $s2, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x214CCCu;
    {
        const bool branch_taken_0x214ccc = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x214ccc) {
            ctx->pc = 0x214CD8u;
            goto label_214cd8;
        }
    }
    ctx->pc = 0x214CD4u;
label_214cd4:
    // 0x214cd4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x214cd4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_214cd8:
    // 0x214cd8: 0x1640002c  bnez        $s2, . + 4 + (0x2C << 2)
    ctx->pc = 0x214CD8u;
    {
        const bool branch_taken_0x214cd8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x214CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214CD8u;
        // 0x214cdc: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214cd8) {
            ctx->pc = 0x214D8Cu;
            goto label_214d8c;
        }
    }
    ctx->pc = 0x214CE0u;
    // 0x214ce0: 0x257102b  sltu        $v0, $s2, $s7
    ctx->pc = 0x214ce0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 23)) ? 1 : 0);
    // 0x214ce4: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x214CE4u;
    {
        const bool branch_taken_0x214ce4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x214CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214CE4u;
        // 0x214ce8: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214ce4) {
            ctx->pc = 0x214D7Cu;
            goto label_214d7c;
        }
    }
    ctx->pc = 0x214CECu;
    // 0x214cec: 0x27a20030  addiu       $v0, $sp, 0x30
    ctx->pc = 0x214cecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x214cf0: 0x27b40034  addiu       $s4, $sp, 0x34
    ctx->pc = 0x214cf0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x214cf4: 0xafa20074  sw          $v0, 0x74($sp)
    ctx->pc = 0x214cf4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 2));
    // 0x214cf8: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x214cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x214cfc: 0x0  nop
    ctx->pc = 0x214cfcu;
    // NOP
label_214d00:
    // 0x214d00: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x214d00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x214d04: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x214d04u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x214d08: 0x54400017  bnel        $v0, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x214D08u;
    {
        const bool branch_taken_0x214d08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x214d08) {
            ctx->pc = 0x214D0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x214D08u;
            // 0x214d0c: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x214D68u;
            goto label_214d68;
        }
    }
    ctx->pc = 0x214D10u;
    // 0x214d10: 0x26f0ffff  addiu       $s0, $s7, -0x1
    ctx->pc = 0x214d10u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 23), 4294967295));
    // 0x214d14: 0x213102a  slt         $v0, $s0, $s3
    ctx->pc = 0x214d14u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x214d18: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x214D18u;
    {
        const bool branch_taken_0x214d18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x214D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214D18u;
        // 0x214d1c: 0x8fa30074  lw          $v1, 0x74($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214d18) {
            ctx->pc = 0x214D5Cu;
            goto label_214d5c;
        }
    }
    ctx->pc = 0x214D20u;
    // 0x214d20: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x214d20u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x214d24: 0x3c150014  lui         $s5, 0x14
    ctx->pc = 0x214d24u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)20 << 16));
    // 0x214d28: 0x628821  addu        $s1, $v1, $v0
    ctx->pc = 0x214d28u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x214d2c: 0x0  nop
    ctx->pc = 0x214d2cu;
    // NOP
label_214d30:
    // 0x214d30: 0x8e280000  lw          $t0, 0x0($s1)
    ctx->pc = 0x214d30u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x214d34: 0x26060001  addiu       $a2, $s0, 0x1
    ctx->pc = 0x214d34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x214d38: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x214d38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x214d3c: 0x26a59b28  addiu       $a1, $s5, -0x64D8
    ctx->pc = 0x214d3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4294941480));
    // 0x214d40: 0x3c0382d  daddu       $a3, $fp, $zero
    ctx->pc = 0x214d40u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x214d44: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x214D44u;
    SET_GPR_U32(ctx, 31, 0x214D4Cu);
    ctx->pc = 0x214D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x214D44u;
    // 0x214d48: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x214D44u, 0x214D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214D4Cu;
label_214d4c:
    // 0x214d4c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x214d4cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x214d50: 0x213102a  slt         $v0, $s0, $s3
    ctx->pc = 0x214d50u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x214d54: 0x1040fff6  beqz        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x214D54u;
    {
        const bool branch_taken_0x214d54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x214D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214D54u;
        // 0x214d58: 0x2631fff8  addiu       $s1, $s1, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214d54) {
            ctx->pc = 0x214D30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_214d30;
        }
    }
    ctx->pc = 0x214D5Cu;
label_214d5c:
    // 0x214d5c: 0x52400007  beql        $s2, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x214D5Cu;
    {
        const bool branch_taken_0x214d5c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x214d5c) {
            ctx->pc = 0x214D60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x214D5Cu;
            // 0x214d60: 0x260b02d  daddu       $s6, $s3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x214D7Cu;
            goto label_214d7c;
        }
    }
    ctx->pc = 0x214D64u;
    // 0x214d64: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x214d64u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_214d68:
    // 0x214d68: 0x277102b  sltu        $v0, $s3, $s7
    ctx->pc = 0x214d68u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 23)) ? 1 : 0);
    // 0x214d6c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x214D6Cu;
    {
        const bool branch_taken_0x214d6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x214D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214D6Cu;
        // 0x214d70: 0x26940008  addiu       $s4, $s4, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214d6c) {
            ctx->pc = 0x214D7Cu;
            goto label_214d7c;
        }
    }
    ctx->pc = 0x214D74u;
    // 0x214d74: 0x5240ffe2  beql        $s2, $zero, . + 4 + (-0x1E << 2)
    ctx->pc = 0x214D74u;
    {
        const bool branch_taken_0x214d74 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x214d74) {
            ctx->pc = 0x214D78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x214D74u;
            // 0x214d78: 0x8e820000  lw          $v0, 0x0($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x214D00u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_214d00;
        }
    }
    ctx->pc = 0x214D7Cu;
label_214d7c:
    // 0x214d7c: 0x161027  nor         $v0, $zero, $s6
    ctx->pc = 0x214d7cu;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 22)));
    // 0x214d80: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x214D80u;
    {
        const bool branch_taken_0x214d80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x214D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214D80u;
        // 0x214d84: 0x2e2b00a  movz        $s6, $s7, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 22, GPR_VEC(ctx, 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214d80) {
            ctx->pc = 0x214DA8u;
            goto label_214da8;
        }
    }
    ctx->pc = 0x214D88u;
label_214d88:
    // 0x214d88: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x214d88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_214d8c:
    // 0x214d8c: 0x12420005  beq         $s2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x214D8Cu;
    {
        const bool branch_taken_0x214d8c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x214D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214D8Cu;
        // 0x214d90: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214d8c) {
            ctx->pc = 0x214DA4u;
            goto label_214da4;
        }
    }
    ctx->pc = 0x214D94u;
    // 0x214d94: 0x12420003  beq         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x214D94u;
    {
        const bool branch_taken_0x214d94 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x214D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214D94u;
        // 0x214d98: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214d94) {
            ctx->pc = 0x214DA4u;
            goto label_214da4;
        }
    }
    ctx->pc = 0x214D9Cu;
    // 0x214d9c: 0x16420002  bne         $s2, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x214D9Cu;
    {
        const bool branch_taken_0x214d9c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x214d9c) {
            ctx->pc = 0x214DA8u;
            goto label_214da8;
        }
    }
    ctx->pc = 0x214DA4u;
label_214da4:
    // 0x214da4: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x214da4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_214da8:
    // 0x214da8: 0x12400007  beqz        $s2, . + 4 + (0x7 << 2)
    ctx->pc = 0x214DA8u;
    {
        const bool branch_taken_0x214da8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x214DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214DA8u;
        // 0x214dac: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214da8) {
            ctx->pc = 0x214DC8u;
            goto label_214dc8;
        }
    }
    ctx->pc = 0x214DB0u;
    // 0x214db0: 0x12420005  beq         $s2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x214DB0u;
    {
        const bool branch_taken_0x214db0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x214DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214DB0u;
        // 0x214db4: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214db0) {
            ctx->pc = 0x214DC8u;
            goto label_214dc8;
        }
    }
    ctx->pc = 0x214DB8u;
    // 0x214db8: 0x12420003  beq         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x214DB8u;
    {
        const bool branch_taken_0x214db8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x214DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214DB8u;
        // 0x214dbc: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214db8) {
            ctx->pc = 0x214DC8u;
            goto label_214dc8;
        }
    }
    ctx->pc = 0x214DC0u;
    // 0x214dc0: 0x16420002  bne         $s2, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x214DC0u;
    {
        const bool branch_taken_0x214dc0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x214dc0) {
            ctx->pc = 0x214DCCu;
            goto label_214dcc;
        }
    }
    ctx->pc = 0x214DC8u;
label_214dc8:
    // 0x214dc8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x214dc8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_214dcc:
    // 0x214dcc: 0x1640001a  bnez        $s2, . + 4 + (0x1A << 2)
    ctx->pc = 0x214DCCu;
    {
        const bool branch_taken_0x214dcc = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x214DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214DCCu;
        // 0x214dd0: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214dcc) {
            ctx->pc = 0x214E38u;
            goto label_214e38;
        }
    }
    ctx->pc = 0x214DD4u;
    // 0x214dd4: 0x2ec20003  sltiu       $v0, $s6, 0x3
    ctx->pc = 0x214dd4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x214dd8: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x214DD8u;
    {
        const bool branch_taken_0x214dd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x214DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214DD8u;
        // 0x214ddc: 0x8fa2006c  lw          $v0, 0x6C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214dd8) {
            ctx->pc = 0x214E10u;
            goto label_214e10;
        }
    }
    ctx->pc = 0x214DE0u;
    // 0x214de0: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x214de0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x214de4: 0x8fa70070  lw          $a3, 0x70($sp)
    ctx->pc = 0x214de4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x214de8: 0x24a59b70  addiu       $a1, $a1, -0x6490
    ctx->pc = 0x214de8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941552));
    // 0x214dec: 0x8fa90060  lw          $t1, 0x60($sp)
    ctx->pc = 0x214decu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x214df0: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x214df0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x214df4: 0x8faa0064  lw          $t2, 0x64($sp)
    ctx->pc = 0x214df4u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x214df8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x214df8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x214dfc: 0x8fab0068  lw          $t3, 0x68($sp)
    ctx->pc = 0x214dfcu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x214e00: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x214e00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x214e04: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x214E04u;
    SET_GPR_U32(ctx, 31, 0x214E0Cu);
    ctx->pc = 0x214E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x214E04u;
    // 0x214e08: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x214E04u, 0x214E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214E0Cu;
label_214e0c:
    // 0x214e0c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x214e0cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_214e10:
    // 0x214e10: 0x16400009  bnez        $s2, . + 4 + (0x9 << 2)
    ctx->pc = 0x214E10u;
    {
        const bool branch_taken_0x214e10 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x214E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214E10u;
        // 0x214e14: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214e10) {
            ctx->pc = 0x214E38u;
            goto label_214e38;
        }
    }
    ctx->pc = 0x214E18u;
    // 0x214e18: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x214e18u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x214e1c: 0x3c0382d  daddu       $a3, $fp, $zero
    ctx->pc = 0x214e1cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x214e20: 0x24a59bf0  addiu       $a1, $a1, -0x6410
    ctx->pc = 0x214e20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941680));
    // 0x214e24: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x214e24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x214e28: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x214E28u;
    SET_GPR_U32(ctx, 31, 0x214E30u);
    ctx->pc = 0x214E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x214E28u;
    // 0x214e2c: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x214E28u, 0x214E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214E30u;
label_214e30:
    // 0x214e30: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x214e30u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x214e34: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x214e34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_214e38:
    // 0x214e38: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x214E38u;
    {
        const bool branch_taken_0x214e38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x214E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214E38u;
        // 0x214e3c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214e38) {
            ctx->pc = 0x214E4Cu;
            goto label_214e4c;
        }
    }
    ctx->pc = 0x214E40u;
    // 0x214e40: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x214E40u;
    SET_GPR_U32(ctx, 31, 0x214E48u);
    ctx->pc = 0x214E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x214E40u;
    // 0x214e44: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x214E40u, 0x214E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214E48u;
label_214e48:
    // 0x214e48: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x214e48u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_214e4c:
    // 0x214e4c: 0x7bb00110  lq          $s0, 0x110($sp)
    ctx->pc = 0x214e4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x214e50: 0x7bb10100  lq          $s1, 0x100($sp)
    ctx->pc = 0x214e50u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x214e54: 0x7bb200f0  lq          $s2, 0xF0($sp)
    ctx->pc = 0x214e54u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x214e58: 0x7bb300e0  lq          $s3, 0xE0($sp)
    ctx->pc = 0x214e58u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x214e5c: 0x7bb400d0  lq          $s4, 0xD0($sp)
    ctx->pc = 0x214e5cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x214e60: 0x7bb500c0  lq          $s5, 0xC0($sp)
    ctx->pc = 0x214e60u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x214e64: 0x7bb600b0  lq          $s6, 0xB0($sp)
    ctx->pc = 0x214e64u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x214e68: 0x7bb700a0  lq          $s7, 0xA0($sp)
    ctx->pc = 0x214e68u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x214e6c: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x214e6cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x214e70: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x214e70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x214e74: 0x3e00008  jr          $ra
    ctx->pc = 0x214E74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x214E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214E74u;
        // 0x214e78: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x214E74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x214E7Cu;
    // 0x214e7c: 0x0  nop
    ctx->pc = 0x214e7cu;
    // NOP
}
