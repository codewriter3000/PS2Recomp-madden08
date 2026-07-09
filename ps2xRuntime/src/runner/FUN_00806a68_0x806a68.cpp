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

// Function: FUN_00806a68
// Address: 0x806a68 - 0x806bf8
void FUN_00806a68_0x806a68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00806a68_0x806a68");
#endif

    switch (ctx->pc) {
        case 0x806ab0u: goto label_806ab0;
        case 0x806ae0u: goto label_806ae0;
        case 0x806b18u: goto label_806b18;
        case 0x806b80u: goto label_806b80;
        case 0x806b94u: goto label_806b94;
        default: break;
    }

    ctx->pc = 0x806a68u;

    // 0x806a68: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x806a68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x806a6c: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x806a6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x806a70: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x806a70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x806a74: 0x8f922060  lw          $s2, 0x2060($gp)
    ctx->pc = 0x806a74u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8288)));
    // 0x806a78: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x806a78u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x806a7c: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x806a7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x806a80: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x806a80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x806a84: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x806a84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x806a88: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x806a88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x806a8c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x806a8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x806a90: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x806a90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x806a94: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x806a94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x806a98: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x806a98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x806a9c: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x806a9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
    // 0x806aa0: 0x12400048  beqz        $s2, . + 4 + (0x48 << 2)
    ctx->pc = 0x806AA0u;
    {
        const bool branch_taken_0x806aa0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x806AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806AA0u;
        // 0x806aa4: 0xafa60004  sw          $a2, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x806aa0) {
            ctx->pc = 0x806BC4u;
            goto label_806bc4;
        }
    }
    ctx->pc = 0x806AA8u;
    // 0x806aa8: 0x8e420018  lw          $v0, 0x18($s2)
    ctx->pc = 0x806aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x806aac: 0x0  nop
    ctx->pc = 0x806aacu;
    // NOP
label_806ab0:
    // 0x806ab0: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x806ab0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x806ab4: 0x54430041  bnel        $v0, $v1, . + 4 + (0x41 << 2)
    ctx->pc = 0x806AB4u;
    {
        const bool branch_taken_0x806ab4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x806ab4) {
            ctx->pc = 0x806AB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x806AB4u;
            // 0x806ab8: 0x8e520004  lw          $s2, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x806BBCu;
            goto label_806bbc;
        }
    }
    ctx->pc = 0x806ABCu;
    // 0x806abc: 0x8ec20000  lw          $v0, 0x0($s6)
    ctx->pc = 0x806abcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x806ac0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x806ac0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x806ac4: 0x1040003c  beqz        $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x806AC4u;
    {
        const bool branch_taken_0x806ac4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x806AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806AC4u;
        // 0x806ac8: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x806ac4) {
            ctx->pc = 0x806BB8u;
            goto label_806bb8;
        }
    }
    ctx->pc = 0x806ACCu;
    // 0x806acc: 0x26c40008  addiu       $a0, $s6, 0x8
    ctx->pc = 0x806accu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 8));
    // 0x806ad0: 0x3c17ffff  lui         $s7, 0xFFFF
    ctx->pc = 0x806ad0u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)65535 << 16));
    // 0x806ad4: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x806ad4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x806ad8: 0x36f7ffff  ori         $s7, $s7, 0xFFFF
    ctx->pc = 0x806ad8u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) | (uint64_t)(uint16_t)65535);
    // 0x806adc: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x806adcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_806ae0:
    // 0x806ae0: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x806ae0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x806ae4: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x806ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x806ae8: 0x26240001  addiu       $a0, $s1, 0x1
    ctx->pc = 0x806ae8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x806aec: 0x1057002e  beq         $v0, $s7, . + 4 + (0x2E << 2)
    ctx->pc = 0x806AECu;
    {
        const bool branch_taken_0x806aec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 23));
        ctx->pc = 0x806AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806AECu;
        // 0x806af0: 0xafa4000c  sw          $a0, 0xC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x806aec) {
            ctx->pc = 0x806BA8u;
            goto label_806ba8;
        }
    }
    ctx->pc = 0x806AF4u;
    // 0x806af4: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x806af4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x806af8: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x806af8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x806afc: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x806afcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x806b00: 0x3c13ffff  lui         $s3, 0xFFFF
    ctx->pc = 0x806b00u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)65535 << 16));
    // 0x806b04: 0x62a821  addu        $s5, $v1, $v0
    ctx->pc = 0x806b04u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x806b08: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x806b08u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x806b0c: 0x3673ffff  ori         $s3, $s3, 0xFFFF
    ctx->pc = 0x806b0cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)65535);
    // 0x806b10: 0x24900008  addiu       $s0, $a0, 0x8
    ctx->pc = 0x806b10u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x806b14: 0x0  nop
    ctx->pc = 0x806b14u;
    // NOP
label_806b18:
    // 0x806b18: 0x8ec20000  lw          $v0, 0x0($s6)
    ctx->pc = 0x806b18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x806b1c: 0x105e000b  beq         $v0, $fp, . + 4 + (0xB << 2)
    ctx->pc = 0x806B1Cu;
    {
        const bool branch_taken_0x806b1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 30));
        ctx->pc = 0x806B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806B1Cu;
        // 0x806b20: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x806b1c) {
            ctx->pc = 0x806B4Cu;
            goto label_806b4c;
        }
    }
    ctx->pc = 0x806B24u;
    // 0x806b24: 0x8ea30000  lw          $v1, 0x0($s5)
    ctx->pc = 0x806b24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x806b28: 0x8e04fffc  lw          $a0, -0x4($s0)
    ctx->pc = 0x806b28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294967292)));
    // 0x806b2c: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x806b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x806b30: 0x50820006  beql        $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x806B30u;
    {
        const bool branch_taken_0x806b30 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x806b30) {
            ctx->pc = 0x806B34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x806B30u;
            // 0x806b34: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x806B4Cu;
            goto label_806b4c;
        }
    }
    ctx->pc = 0x806B38u;
    // 0x806b38: 0x54800017  bnel        $a0, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x806B38u;
    {
        const bool branch_taken_0x806b38 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x806b38) {
            ctx->pc = 0x806B3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x806B38u;
            // 0x806b3c: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x806B98u;
            goto label_806b98;
        }
    }
    ctx->pc = 0x806B40u;
    // 0x806b40: 0x56200015  bnel        $s1, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x806B40u;
    {
        const bool branch_taken_0x806b40 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x806b40) {
            ctx->pc = 0x806B44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x806B40u;
            // 0x806b44: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x806B98u;
            goto label_806b98;
        }
    }
    ctx->pc = 0x806B48u;
    // 0x806b48: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x806b48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_806b4c:
    // 0x806b4c: 0x141142  srl         $v0, $s4, 5
    ctx->pc = 0x806b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 20), 5));
    // 0x806b50: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x806b50u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x806b54: 0x3284001f  andi        $a0, $s4, 0x1F
    ctx->pc = 0x806b54u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)31);
    // 0x806b58: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x806b58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x806b5c: 0x9e2004  sllv        $a0, $fp, $a0
    ctx->pc = 0x806b5cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 30), GPR_U32(ctx, 4) & 0x1F));
    // 0x806b60: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x806b60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x806b64: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x806b64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x806b68: 0x5060000b  beql        $v1, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x806B68u;
    {
        const bool branch_taken_0x806b68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x806b68) {
            ctx->pc = 0x806B6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x806B68u;
            // 0x806b6c: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x806B98u;
            goto label_806b98;
        }
    }
    ctx->pc = 0x806B70u;
    // 0x806b70: 0x8ea40000  lw          $a0, 0x0($s5)
    ctx->pc = 0x806b70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x806b74: 0x92050004  lbu         $a1, 0x4($s0)
    ctx->pc = 0x806b74u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x806b78: 0xc201afe  jal         func_806BF8
    ctx->pc = 0x806B78u;
    SET_GPR_U32(ctx, 31, 0x806B80u);
    ctx->pc = 0x806B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x806B78u;
    // 0x806b7c: 0x8e460010  lw          $a2, 0x10($s2) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x806BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x806BF8u, 0x806B78u, 0x806B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x806B80u;
label_806b80:
    // 0x806b80: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x806B80u;
    {
        const bool branch_taken_0x806b80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x806b80) {
            ctx->pc = 0x806B84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x806B80u;
            // 0x806b84: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x806B98u;
            goto label_806b98;
        }
    }
    ctx->pc = 0x806B88u;
    // 0x806b88: 0x8e440010  lw          $a0, 0x10($s2)
    ctx->pc = 0x806b88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x806b8c: 0xc201b56  jal         func_806D58
    ctx->pc = 0x806B8Cu;
    SET_GPR_U32(ctx, 31, 0x806B94u);
    ctx->pc = 0x806B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x806B8Cu;
    // 0x806b90: 0x26450014  addiu       $a1, $s2, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x806D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x806D58u, 0x806B8Cu, 0x806B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x806B94u;
label_806b94:
    // 0x806b94: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x806b94u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_806b98:
    // 0x806b98: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x806b98u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x806b9c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x806b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x806ba0: 0x1453ffdd  bne         $v0, $s3, . + 4 + (-0x23 << 2)
    ctx->pc = 0x806BA0u;
    {
        const bool branch_taken_0x806ba0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        ctx->pc = 0x806BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806BA0u;
        // 0x806ba4: 0x8ec30000  lw          $v1, 0x0($s6) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x806ba0) {
            ctx->pc = 0x806B18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_806b18;
        }
    }
    ctx->pc = 0x806BA8u;
label_806ba8:
    // 0x806ba8: 0x8fb1000c  lw          $s1, 0xC($sp)
    ctx->pc = 0x806ba8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x806bac: 0x223102b  sltu        $v0, $s1, $v1
    ctx->pc = 0x806bacu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x806bb0: 0x1440ffcb  bnez        $v0, . + 4 + (-0x35 << 2)
    ctx->pc = 0x806BB0u;
    {
        const bool branch_taken_0x806bb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x806BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806BB0u;
        // 0x806bb4: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x806bb0) {
            ctx->pc = 0x806AE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_806ae0;
        }
    }
    ctx->pc = 0x806BB8u;
label_806bb8:
    // 0x806bb8: 0x8e520004  lw          $s2, 0x4($s2)
    ctx->pc = 0x806bb8u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_806bbc:
    // 0x806bbc: 0x5640ffbc  bnel        $s2, $zero, . + 4 + (-0x44 << 2)
    ctx->pc = 0x806BBCu;
    {
        const bool branch_taken_0x806bbc = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x806bbc) {
            ctx->pc = 0x806BC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x806BBCu;
            // 0x806bc0: 0x8e420018  lw          $v0, 0x18($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x806AB0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_806ab0;
        }
    }
    ctx->pc = 0x806BC4u;
label_806bc4:
    // 0x806bc4: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x806bc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x806bc8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x806bc8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x806bcc: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x806bccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x806bd0: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x806bd0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x806bd4: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x806bd4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x806bd8: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x806bd8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x806bdc: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x806bdcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x806be0: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x806be0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x806be4: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x806be4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x806be8: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x806be8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x806bec: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x806becu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x806bf0: 0x3e00008  jr          $ra
    ctx->pc = 0x806BF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x806BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806BF0u;
        // 0x806bf4: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x806BF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x806BF8u;
}
