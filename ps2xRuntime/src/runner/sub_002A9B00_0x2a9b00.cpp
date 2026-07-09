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

// Function: sub_002A9B00
// Address: 0x2a9b00 - 0x2a9c98
void sub_002A9B00_0x2a9b00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A9B00_0x2a9b00");
#endif

    switch (ctx->pc) {
        case 0x2a9b98u: goto label_2a9b98;
        case 0x2a9bb0u: goto label_2a9bb0;
        case 0x2a9bc0u: goto label_2a9bc0;
        case 0x2a9bf0u: goto label_2a9bf0;
        case 0x2a9c0cu: goto label_2a9c0c;
        case 0x2a9c34u: goto label_2a9c34;
        case 0x2a9c54u: goto label_2a9c54;
        case 0x2a9c64u: goto label_2a9c64;
        default: break;
    }

    ctx->pc = 0x2a9b00u;

    // 0x2a9b00: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x2a9b00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x2a9b04: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2a9b04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2a9b08: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x2a9b08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x2a9b0c: 0x24421118  addiu       $v0, $v0, 0x1118
    ctx->pc = 0x2a9b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4376));
    // 0x2a9b10: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x2a9b10u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a9b14: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x2a9b14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x2a9b18: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x2a9b18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x2a9b1c: 0x1418c0  sll         $v1, $s4, 3
    ctx->pc = 0x2a9b1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 20), 3));
    // 0x2a9b20: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x2a9b20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x2a9b24: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2a9b24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2a9b28: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x2a9b28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x2a9b2c: 0x3c070088  lui         $a3, 0x88
    ctx->pc = 0x2a9b2cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)136 << 16));
    // 0x2a9b30: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x2a9b30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x2a9b34: 0x24f060d0  addiu       $s0, $a3, 0x60D0
    ctx->pc = 0x2a9b34u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 7), 24784));
    // 0x2a9b38: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x2a9b38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
    // 0x2a9b3c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x2a9b3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a9b40: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x2a9b40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x2a9b44: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2a9b44u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a9b48: 0x7fbe0060  sq          $fp, 0x60($sp)
    ctx->pc = 0x2a9b48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 30));
    // 0x2a9b4c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x2a9b4cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a9b50: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x2a9b50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x2a9b54: 0x100b82d  daddu       $s7, $t0, $zero
    ctx->pc = 0x2a9b54u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a9b58: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x2a9b58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x2a9b5c: 0x120f02d  daddu       $fp, $t1, $zero
    ctx->pc = 0x2a9b5cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a9b60: 0xdc620000  ld          $v0, 0x0($v1)
    ctx->pc = 0x2a9b60u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2a9b64: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2a9b64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a9b68: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2a9b68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2a9b6c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x2a9b6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x2a9b70: 0xafa00044  sw          $zero, 0x44($sp)
    ctx->pc = 0x2a9b70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 0));
    // 0x2a9b74: 0x2b03f  dsra32      $s6, $v0, 0
    ctx->pc = 0x2a9b74u;
    SET_GPR_S64(ctx, 22, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x2a9b78: 0xa6110004  sh          $s1, 0x4($s0)
    ctx->pc = 0x2a9b78u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 17));
    // 0x2a9b7c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x2a9b7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x2a9b80: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x2a9b80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x2a9b84: 0x2a83c  dsll32      $s5, $v0, 0
    ctx->pc = 0x2a9b84u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) << (32 + 0));
    // 0x2a9b88: 0x15a83f  dsra32      $s5, $s5, 0
    ctx->pc = 0x2a9b88u;
    SET_GPR_S64(ctx, 21, GPR_S64(ctx, 21) >> (32 + 0));
    // 0x2a9b8c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2a9b8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a9b90: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x2A9B90u;
    SET_GPR_U32(ctx, 31, 0x2A9B98u);
    ctx->pc = 0x2A9B94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A9B90u;
    // 0x2a9b94: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x2A9B90u, 0x2A9B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A9B98u;
label_2a9b98:
    // 0x2a9b98: 0x1680000b  bnez        $s4, . + 4 + (0xB << 2)
    ctx->pc = 0x2A9B98u;
    {
        const bool branch_taken_0x2a9b98 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A9B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A9B98u;
        // 0x2a9b9c: 0x3c024843  lui         $v0, 0x4843 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18499 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a9b98) {
            ctx->pc = 0x2A9BC8u;
            goto label_2a9bc8;
        }
    }
    ctx->pc = 0x2A9BA0u;
    // 0x2a9ba0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2a9ba0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a9ba4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2a9ba4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a9ba8: 0xc0aa726  jal         func_2A9C98
    ctx->pc = 0x2A9BA8u;
    SET_GPR_U32(ctx, 31, 0x2A9BB0u);
    ctx->pc = 0x2A9BACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A9BA8u;
    // 0x2a9bac: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A9C98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A9C98u, 0x2A9BA8u, 0x2A9BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A9BB0u;
label_2a9bb0:
    // 0x2a9bb0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2a9bb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a9bb4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2a9bb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a9bb8: 0xc0aa488  jal         func_2A9220
    ctx->pc = 0x2A9BB8u;
    SET_GPR_U32(ctx, 31, 0x2A9BC0u);
    ctx->pc = 0x2A9BBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A9BB8u;
    // 0x2a9bbc: 0x2406001e  addiu       $a2, $zero, 0x1E (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A9220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A9220u, 0x2A9BB8u, 0x2A9BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A9BC0u;
label_2a9bc0:
    // 0x2a9bc0: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x2A9BC0u;
    {
        const bool branch_taken_0x2a9bc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a9bc0) {
            ctx->pc = 0x2A9C34u;
            goto label_2a9c34;
        }
    }
    ctx->pc = 0x2A9BC8u;
label_2a9bc8:
    // 0x2a9bc8: 0x34424f43  ori         $v0, $v0, 0x4F43
    ctx->pc = 0x2a9bc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20291);
    // 0x2a9bcc: 0x16c2000a  bne         $s6, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2A9BCCu;
    {
        const bool branch_taken_0x2a9bcc = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        ctx->pc = 0x2A9BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A9BCCu;
        // 0x2a9bd0: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a9bcc) {
            ctx->pc = 0x2A9BF8u;
            goto label_2a9bf8;
        }
    }
    ctx->pc = 0x2A9BD4u;
    // 0x2a9bd4: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a9bd4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a9bd8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2a9bd8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a9bdc: 0x24a5edd0  addiu       $a1, $a1, -0x1230
    ctx->pc = 0x2a9bdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962640));
    // 0x2a9be0: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x2a9be0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a9be4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a9be4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a9be8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A9BE8u;
    SET_GPR_U32(ctx, 31, 0x2A9BF0u);
    ctx->pc = 0x2A9BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A9BE8u;
    // 0x2a9bec: 0x27a80040  addiu       $t0, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A9BE8u, 0x2A9BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A9BF0u;
label_2a9bf0:
    // 0x2a9bf0: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x2A9BF0u;
    {
        const bool branch_taken_0x2a9bf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a9bf0) {
            ctx->pc = 0x2A9C34u;
            goto label_2a9c34;
        }
    }
    ctx->pc = 0x2A9BF8u;
label_2a9bf8:
    // 0x2a9bf8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2a9bf8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a9bfc: 0x24a5f3b0  addiu       $a1, $a1, -0xC50
    ctx->pc = 0x2a9bfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964144));
    // 0x2a9c00: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a9c00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a9c04: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A9C04u;
    SET_GPR_U32(ctx, 31, 0x2A9C0Cu);
    ctx->pc = 0x2A9C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A9C04u;
    // 0x2a9c08: 0x27a70044  addiu       $a3, $sp, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A9C04u, 0x2A9C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A9C0Cu;
label_2a9c0c:
    // 0x2a9c0c: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x2A9C0Cu;
    {
        const bool branch_taken_0x2a9c0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A9C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A9C0Cu;
        // 0x2a9c10: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a9c0c) {
            ctx->pc = 0x2A9C68u;
            goto label_2a9c68;
        }
    }
    ctx->pc = 0x2A9C14u;
    // 0x2a9c14: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a9c14u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a9c18: 0x8fa90044  lw          $t1, 0x44($sp)
    ctx->pc = 0x2a9c18u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x2a9c1c: 0x24a5f3d0  addiu       $a1, $a1, -0xC30
    ctx->pc = 0x2a9c1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964176));
    // 0x2a9c20: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x2a9c20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a9c24: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x2a9c24u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a9c28: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a9c28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a9c2c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A9C2Cu;
    SET_GPR_U32(ctx, 31, 0x2A9C34u);
    ctx->pc = 0x2A9C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A9C2Cu;
    // 0x2a9c30: 0x27a70040  addiu       $a3, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A9C2Cu, 0x2A9C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A9C34u;
label_2a9c34:
    // 0x2a9c34: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2A9C34u;
    {
        const bool branch_taken_0x2a9c34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A9C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A9C34u;
        // 0x2a9c38: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a9c34) {
            ctx->pc = 0x2A9C68u;
            goto label_2a9c68;
        }
    }
    ctx->pc = 0x2A9C3Cu;
    // 0x2a9c3c: 0x12800005  beqz        $s4, . + 4 + (0x5 << 2)
    ctx->pc = 0x2A9C3Cu;
    {
        const bool branch_taken_0x2a9c3c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A9C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A9C3Cu;
        // 0x2a9c40: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a9c3c) {
            ctx->pc = 0x2A9C54u;
            goto label_2a9c54;
        }
    }
    ctx->pc = 0x2A9C44u;
    // 0x2a9c44: 0x8fa60040  lw          $a2, 0x40($sp)
    ctx->pc = 0x2a9c44u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2a9c48: 0x24a5d848  addiu       $a1, $a1, -0x27B8
    ctx->pc = 0x2a9c48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957128));
    // 0x2a9c4c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2A9C4Cu;
    SET_GPR_U32(ctx, 31, 0x2A9C54u);
    ctx->pc = 0x2A9C50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A9C4Cu;
    // 0x2a9c50: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2A9C4Cu, 0x2A9C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A9C54u;
label_2a9c54:
    // 0x2a9c54: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x2a9c54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a9c58: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x2a9c58u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a9c5c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A9C5Cu;
    SET_GPR_U32(ctx, 31, 0x2A9C64u);
    ctx->pc = 0x2A9C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A9C5Cu;
    // 0x2a9c60: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A9C5Cu, 0x2A9C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A9C64u;
label_2a9c64:
    // 0x2a9c64: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x2a9c64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_2a9c68:
    // 0x2a9c68: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x2a9c68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x2a9c6c: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x2a9c6cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x2a9c70: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x2a9c70u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x2a9c74: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x2a9c74u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2a9c78: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x2a9c78u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2a9c7c: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x2a9c7cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2a9c80: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x2a9c80u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2a9c84: 0x7bbe0060  lq          $fp, 0x60($sp)
    ctx->pc = 0x2a9c84u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2a9c88: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x2a9c88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2a9c8c: 0x3e00008  jr          $ra
    ctx->pc = 0x2A9C8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A9C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A9C8Cu;
        // 0x2a9c90: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A9C8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A9C94u;
    // 0x2a9c94: 0x0  nop
    ctx->pc = 0x2a9c94u;
    // NOP
}
