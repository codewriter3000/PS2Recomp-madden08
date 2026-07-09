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

// Function: sub_004A4BA8
// Address: 0x4a4ba8 - 0x4a4d60
void sub_004A4BA8_0x4a4ba8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004A4BA8_0x4a4ba8");
#endif

    switch (ctx->pc) {
        case 0x4a4c04u: goto label_4a4c04;
        case 0x4a4c18u: goto label_4a4c18;
        case 0x4a4c58u: goto label_4a4c58;
        case 0x4a4c80u: goto label_4a4c80;
        case 0x4a4c98u: goto label_4a4c98;
        case 0x4a4cb8u: goto label_4a4cb8;
        case 0x4a4cc8u: goto label_4a4cc8;
        case 0x4a4cd8u: goto label_4a4cd8;
        case 0x4a4cf0u: goto label_4a4cf0;
        default: break;
    }

    ctx->pc = 0x4a4ba8u;

    // 0x4a4ba8: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x4a4ba8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x4a4bac: 0x24020248  addiu       $v0, $zero, 0x248
    ctx->pc = 0x4a4bacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 584));
    // 0x4a4bb0: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x4a4bb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x4a4bb4: 0x309400ff  andi        $s4, $a0, 0xFF
    ctx->pc = 0x4a4bb4u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x4a4bb8: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x4a4bb8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x4a4bbc: 0x8c632704  lw          $v1, 0x2704($v1)
    ctx->pc = 0x4a4bbcu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912704u));
    // 0x4a4bc0: 0x2821018  mult        $v0, $s4, $v0
    ctx->pc = 0x4a4bc0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4a4bc4: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x4a4bc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x4a4bc8: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x4a4bc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x4a4bcc: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x4a4bccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x4a4bd0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x4a4bd0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a4bd4: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x4a4bd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x4a4bd8: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x4a4bd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x4a4bdc: 0x24420124  addiu       $v0, $v0, 0x124
    ctx->pc = 0x4a4bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 292));
    // 0x4a4be0: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x4a4be0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x4a4be4: 0x628021  addu        $s0, $v1, $v0
    ctx->pc = 0x4a4be4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4a4be8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x4a4be8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x4a4bec: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x4a4becu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4a4bf0: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x4a4bf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x4a4bf4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4a4bf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4a4bf8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x4a4bf8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4a4bfc: 0xc129814  jal         func_4A6050
    ctx->pc = 0x4A4BFCu;
    SET_GPR_U32(ctx, 31, 0x4A4C04u);
    ctx->pc = 0x4A4C00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A4BFCu;
    // 0x4a4c00: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6050u, 0x4A4BFCu, 0x4A4C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A4C04u;
label_4a4c04:
    // 0x4a4c04: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x4a4c04u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a4c08: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4a4c08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a4c0c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4a4c0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a4c10: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4A4C10u;
    SET_GPR_U32(ctx, 31, 0x4A4C18u);
    ctx->pc = 0x4A4C14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A4C10u;
    // 0x4a4c14: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4A4C10u, 0x4A4C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A4C18u;
label_4a4c18:
    // 0x4a4c18: 0x24030011  addiu       $v1, $zero, 0x11
    ctx->pc = 0x4a4c18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x4a4c1c: 0xa3b40001  sb          $s4, 0x1($sp)
    ctx->pc = 0x4a4c1cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 20));
    // 0x4a4c20: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x4a4c20u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x4a4c24: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x4a4c24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x4a4c28: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x4a4c28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x4a4c2c: 0x8c632704  lw          $v1, 0x2704($v1)
    ctx->pc = 0x4a4c2cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912704u));
    // 0x4a4c30: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x4a4c30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x4a4c34: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x4a4c34u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4a4c38: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4a4c38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4a4c3c: 0x90640018  lbu         $a0, 0x18($v1)
    ctx->pc = 0x4a4c3cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x4a4c40: 0xa3a40003  sb          $a0, 0x3($sp)
    ctx->pc = 0x4a4c40u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 4));
    // 0x4a4c44: 0x96c20004  lhu         $v0, 0x4($s6)
    ctx->pc = 0x4a4c44u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 4)));
    // 0x4a4c48: 0x10400037  beqz        $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x4A4C48u;
    {
        const bool branch_taken_0x4a4c48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A4C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A4C48u;
        // 0x4a4c4c: 0x261e00ec  addiu       $fp, $s0, 0xEC (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 16), 236));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a4c48) {
            ctx->pc = 0x4A4D28u;
            goto label_4a4d28;
        }
    }
    ctx->pc = 0x4A4C50u;
    // 0x4a4c50: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x4a4c50u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x4a4c54: 0x0  nop
    ctx->pc = 0x4a4c54u;
    // NOP
label_4a4c58:
    // 0x4a4c58: 0x3c28821  addu        $s1, $fp, $v0
    ctx->pc = 0x4a4c58u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
    // 0x4a4c5c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x4a4c5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4a4c60: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x4a4c60u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4a4c64: 0xa3b20002  sb          $s2, 0x2($sp)
    ctx->pc = 0x4a4c64u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 18));
    // 0x4a4c68: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x4a4c68u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4a4c6c: 0x14430029  bne         $v0, $v1, . + 4 + (0x29 << 2)
    ctx->pc = 0x4A4C6Cu;
    {
        const bool branch_taken_0x4a4c6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4A4C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A4C6Cu;
        // 0x4a4c70: 0x26550001  addiu       $s5, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a4c6c) {
            ctx->pc = 0x4A4D14u;
            goto label_4a4d14;
        }
    }
    ctx->pc = 0x4A4C74u;
    // 0x4a4c74: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4a4c74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a4c78: 0xc128994  jal         func_4A2650
    ctx->pc = 0x4A4C78u;
    SET_GPR_U32(ctx, 31, 0x4A4C80u);
    ctx->pc = 0x4A4C7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A4C78u;
    // 0x4a4c7c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A2650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A2650u, 0x4A4C78u, 0x4A4C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A4C80u;
label_4a4c80:
    // 0x4a4c80: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x4A4C80u;
    {
        const bool branch_taken_0x4a4c80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4a4c80) {
            ctx->pc = 0x4A4C84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A4C80u;
            // 0x4a4c84: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A4CA4u;
            goto label_4a4ca4;
        }
    }
    ctx->pc = 0x4A4C88u;
    // 0x4a4c88: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4a4c88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a4c8c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4a4c8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a4c90: 0xc146fe6  jal         func_51BF98
    ctx->pc = 0x4A4C90u;
    SET_GPR_U32(ctx, 31, 0x4A4C98u);
    ctx->pc = 0x4A4C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A4C90u;
    // 0x4a4c94: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51BF98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51BF98u, 0x4A4C90u, 0x4A4C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A4C98u;
label_4a4c98:
    // 0x4a4c98: 0x5040001f  beql        $v0, $zero, . + 4 + (0x1F << 2)
    ctx->pc = 0x4A4C98u;
    {
        const bool branch_taken_0x4a4c98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4a4c98) {
            ctx->pc = 0x4A4C9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A4C98u;
            // 0x4a4c9c: 0x96c20004  lhu         $v0, 0x4($s6) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A4D18u;
            goto label_4a4d18;
        }
    }
    ctx->pc = 0x4A4CA0u;
    // 0x4a4ca0: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x4a4ca0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
label_4a4ca4:
    // 0x4a4ca4: 0x26550001  addiu       $s5, $s2, 0x1
    ctx->pc = 0x4a4ca4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x4a4ca8: 0x220982d  daddu       $s3, $s1, $zero
    ctx->pc = 0x4a4ca8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a4cac: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x4a4cacu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a4cb0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x4a4cb0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a4cb4: 0x0  nop
    ctx->pc = 0x4a4cb4u;
    // NOP
label_4a4cb8:
    // 0x4a4cb8: 0x16400011  bnez        $s2, . + 4 + (0x11 << 2)
    ctx->pc = 0x4A4CB8u;
    {
        const bool branch_taken_0x4a4cb8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A4CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A4CB8u;
        // 0x4a4cbc: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a4cb8) {
            ctx->pc = 0x4A4D00u;
            goto label_4a4d00;
        }
    }
    ctx->pc = 0x4A4CC0u;
    // 0x4a4cc0: 0xc1532a8  jal         func_54CAA0
    ctx->pc = 0x4A4CC0u;
    SET_GPR_U32(ctx, 31, 0x4A4CC8u);
    ctx->pc = 0x4A4CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A4CC0u;
    // 0x4a4cc4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54CAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54CAA0u, 0x4A4CC0u, 0x4A4CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A4CC8u;
label_4a4cc8:
    // 0x4a4cc8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4a4cc8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a4ccc: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x4a4cccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a4cd0: 0xc128994  jal         func_4A2650
    ctx->pc = 0x4A4CD0u;
    SET_GPR_U32(ctx, 31, 0x4A4CD8u);
    ctx->pc = 0x4A4CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A4CD0u;
    // 0x4a4cd4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A2650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A2650u, 0x4A4CD0u, 0x4A4CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A4CD8u;
label_4a4cd8:
    // 0x4a4cd8: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4A4CD8u;
    {
        const bool branch_taken_0x4a4cd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A4CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A4CD8u;
        // 0x4a4cdc: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a4cd8) {
            ctx->pc = 0x4A4D00u;
            goto label_4a4d00;
        }
    }
    ctx->pc = 0x4A4CE0u;
    // 0x4a4ce0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4a4ce0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a4ce4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4a4ce4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a4ce8: 0xc146fe6  jal         func_51BF98
    ctx->pc = 0x4A4CE8u;
    SET_GPR_U32(ctx, 31, 0x4A4CF0u);
    ctx->pc = 0x4A4CECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A4CE8u;
    // 0x4a4cec: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51BF98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51BF98u, 0x4A4CE8u, 0x4A4CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A4CF0u;
label_4a4cf0:
    // 0x4a4cf0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4A4CF0u;
    {
        const bool branch_taken_0x4a4cf0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A4CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A4CF0u;
        // 0x4a4cf4: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a4cf0) {
            ctx->pc = 0x4A4D00u;
            goto label_4a4d00;
        }
    }
    ctx->pc = 0x4A4CF8u;
    // 0x4a4cf8: 0xae700000  sw          $s0, 0x0($s3)
    ctx->pc = 0x4a4cf8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 16));
    // 0x4a4cfc: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x4a4cfcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4a4d00:
    // 0x4a4d00: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x4a4d00u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4a4d04: 0x2e230005  sltiu       $v1, $s1, 0x5
    ctx->pc = 0x4a4d04u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x4a4d08: 0x1460ffeb  bnez        $v1, . + 4 + (-0x15 << 2)
    ctx->pc = 0x4A4D08u;
    {
        const bool branch_taken_0x4a4d08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4a4d08) {
            ctx->pc = 0x4A4CB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4a4cb8;
        }
    }
    ctx->pc = 0x4A4D10u;
    // 0x4a4d10: 0x12b80a  movz        $s7, $zero, $s2
    ctx->pc = 0x4a4d10u;
    if (GPR_U64(ctx, 18) == 0) SET_GPR_VEC(ctx, 23, GPR_VEC(ctx, 0));
label_4a4d14:
    // 0x4a4d14: 0x96c20004  lhu         $v0, 0x4($s6)
    ctx->pc = 0x4a4d14u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 4)));
label_4a4d18:
    // 0x4a4d18: 0x32b200ff  andi        $s2, $s5, 0xFF
    ctx->pc = 0x4a4d18u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
    // 0x4a4d1c: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x4a4d1cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x4a4d20: 0x1440ffcd  bnez        $v0, . + 4 + (-0x33 << 2)
    ctx->pc = 0x4A4D20u;
    {
        const bool branch_taken_0x4a4d20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A4D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A4D20u;
        // 0x4a4d24: 0x121080  sll         $v0, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a4d20) {
            ctx->pc = 0x4A4C58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4a4c58;
        }
    }
    ctx->pc = 0x4A4D28u;
label_4a4d28:
    // 0x4a4d28: 0x2e0102d  daddu       $v0, $s7, $zero
    ctx->pc = 0x4a4d28u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a4d2c: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x4a4d2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4a4d30: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x4a4d30u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4a4d34: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x4a4d34u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4a4d38: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x4a4d38u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4a4d3c: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x4a4d3cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4a4d40: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x4a4d40u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4a4d44: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x4a4d44u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4a4d48: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x4a4d48u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4a4d4c: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x4a4d4cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4a4d50: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4a4d50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4a4d54: 0x3e00008  jr          $ra
    ctx->pc = 0x4A4D54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A4D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A4D54u;
        // 0x4a4d58: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A4D54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A4D5Cu;
    // 0x4a4d5c: 0x0  nop
    ctx->pc = 0x4a4d5cu;
    // NOP
}
