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

// Function: sub_00294AE0
// Address: 0x294ae0 - 0x294db0
void sub_00294AE0_0x294ae0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00294AE0_0x294ae0");
#endif

    switch (ctx->pc) {
        case 0x294b70u: goto label_294b70;
        case 0x294c28u: goto label_294c28;
        case 0x294c40u: goto label_294c40;
        case 0x294c58u: goto label_294c58;
        case 0x294d40u: goto label_294d40;
        default: break;
    }

    ctx->pc = 0x294ae0u;

    // 0x294ae0: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x294ae0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x294ae4: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x294ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x294ae8: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x294ae8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
    // 0x294aec: 0x3c05ffff  lui         $a1, 0xFFFF
    ctx->pc = 0x294aecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65535 << 16));
    // 0x294af0: 0x8c505f88  lw          $s0, 0x5F88($v0)
    ctx->pc = 0x294af0u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x885F88u));
    // 0x294af4: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x294af4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x294af8: 0x7fb200e0  sq          $s2, 0xE0($sp)
    ctx->pc = 0x294af8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18));
    // 0x294afc: 0x7fb300d0  sq          $s3, 0xD0($sp)
    ctx->pc = 0x294afcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 19));
    // 0x294b00: 0x2604012c  addiu       $a0, $s0, 0x12C
    ctx->pc = 0x294b00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 300));
    // 0x294b04: 0x7fb500b0  sq          $s5, 0xB0($sp)
    ctx->pc = 0x294b04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 21));
    // 0x294b08: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x294b08u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x294b0c: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x294b0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x294b10: 0x3c15ffff  lui         $s5, 0xFFFF
    ctx->pc = 0x294b10u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)65535 << 16));
    // 0x294b14: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x294b14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
    // 0x294b18: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x294b18u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x294b1c: 0x7fb400c0  sq          $s4, 0xC0($sp)
    ctx->pc = 0x294b1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 20));
    // 0x294b20: 0x36b5ffff  ori         $s5, $s5, 0xFFFF
    ctx->pc = 0x294b20u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)65535);
    // 0x294b24: 0x7fb600a0  sq          $s6, 0xA0($sp)
    ctx->pc = 0x294b24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 22));
    // 0x294b28: 0x7fb70090  sq          $s7, 0x90($sp)
    ctx->pc = 0x294b28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 23));
    // 0x294b2c: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x294b2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x294b30: 0x96030384  lhu         $v1, 0x384($s0)
    ctx->pc = 0x294b30u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 900)));
    // 0x294b34: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x294b34u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x294b38: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x294b38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x294b3c: 0xa4600000  sh          $zero, 0x0($v1)
    ctx->pc = 0x294b3cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x294b40: 0x96020384  lhu         $v0, 0x384($s0)
    ctx->pc = 0x294b40u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 900)));
    // 0x294b44: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x294b44u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x294b48: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x294b48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x294b4c: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x294b4cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
    // 0x294b50: 0x96020384  lhu         $v0, 0x384($s0)
    ctx->pc = 0x294b50u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 900)));
    // 0x294b54: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x294b54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x294b58: 0xa6020384  sh          $v0, 0x384($s0)
    ctx->pc = 0x294b58u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 900), (uint16_t)GPR_U32(ctx, 2));
    // 0x294b5c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x294b5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x294b60: 0x8c63d22c  lw          $v1, -0x2DD4($v1)
    ctx->pc = 0x294b60u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90D22Cu));
    // 0x294b64: 0x8f82fab8  lw          $v0, -0x548($gp)
    ctx->pc = 0x294b64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965944)));
    // 0x294b68: 0x43f02b  sltu        $fp, $v0, $v1
    ctx->pc = 0x294b68u;
    SET_GPR_U64(ctx, 30, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x294b6c: 0x0  nop
    ctx->pc = 0x294b6cu;
    // NOP
label_294b70:
    // 0x294b70: 0x96020384  lhu         $v0, 0x384($s0)
    ctx->pc = 0x294b70u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 900)));
    // 0x294b74: 0x26640001  addiu       $a0, $s3, 0x1
    ctx->pc = 0x294b74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x294b78: 0x3c050088  lui         $a1, 0x88
    ctx->pc = 0x294b78u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)136 << 16));
    // 0x294b7c: 0x136140  sll         $t4, $s3, 5
    ctx->pc = 0x294b7cu;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 19), 5));
    // 0x294b80: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x294b80u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x294b84: 0x24a35d68  addiu       $v1, $a1, 0x5D68
    ctx->pc = 0x294b84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 23912));
    // 0x294b88: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x294b88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x294b8c: 0x1836021  addu        $t4, $t4, $v1
    ctx->pc = 0x294b8cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 3)));
    // 0x294b90: 0xa4440000  sh          $a0, 0x0($v0)
    ctx->pc = 0x294b90u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x294b94: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x294b94u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x294b98: 0x8f88faac  lw          $t0, -0x554($gp)
    ctx->pc = 0x294b98u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965932)));
    // 0x294b9c: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x294b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x294ba0: 0x96030384  lhu         $v1, 0x384($s0)
    ctx->pc = 0x294ba0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 900)));
    // 0x294ba4: 0x24458250  addiu       $a1, $v0, -0x7DB0
    ctx->pc = 0x294ba4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935120));
    // 0x294ba8: 0x8f89fab0  lw          $t1, -0x550($gp)
    ctx->pc = 0x294ba8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965936)));
    // 0x294bac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x294bacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x294bb0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x294bb0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x294bb4: 0x27a60050  addiu       $a2, $sp, 0x50
    ctx->pc = 0x294bb4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x294bb8: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x294bb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x294bbc: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x294bbcu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x294bc0: 0xac750000  sw          $s5, 0x0($v1)
    ctx->pc = 0x294bc0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 21));
    // 0x294bc4: 0x241403ff  addiu       $s4, $zero, 0x3FF
    ctx->pc = 0x294bc4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x294bc8: 0x96020384  lhu         $v0, 0x384($s0)
    ctx->pc = 0x294bc8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 900)));
    // 0x294bcc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x294bccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x294bd0: 0xa6020384  sh          $v0, 0x384($s0)
    ctx->pc = 0x294bd0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 900), (uint16_t)GPR_U32(ctx, 2));
    // 0x294bd4: 0xafa00050  sw          $zero, 0x50($sp)
    ctx->pc = 0x294bd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
    // 0x294bd8: 0x8d820008  lw          $v0, 0x8($t4)
    ctx->pc = 0x294bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
    // 0x294bdc: 0x8d83000c  lw          $v1, 0xC($t4)
    ctx->pc = 0x294bdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 12)));
    // 0x294be0: 0x8d8d0010  lw          $t5, 0x10($t4)
    ctx->pc = 0x294be0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 16)));
    // 0x294be4: 0x8d8e0014  lw          $t6, 0x14($t4)
    ctx->pc = 0x294be4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 20)));
    // 0x294be8: 0x8d8f0018  lw          $t7, 0x18($t4)
    ctx->pc = 0x294be8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 24)));
    // 0x294bec: 0x8d8a0004  lw          $t2, 0x4($t4)
    ctx->pc = 0x294becu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x294bf0: 0x8d870000  lw          $a3, 0x0($t4)
    ctx->pc = 0x294bf0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x294bf4: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x294bf4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x294bf8: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x294bf8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x294bfc: 0xafad0020  sw          $t5, 0x20($sp)
    ctx->pc = 0x294bfcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 13));
    // 0x294c00: 0xafae0038  sw          $t6, 0x38($sp)
    ctx->pc = 0x294c00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 14));
    // 0x294c04: 0xafaf0040  sw          $t7, 0x40($sp)
    ctx->pc = 0x294c04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 15));
    // 0x294c08: 0xa7a00054  sh          $zero, 0x54($sp)
    ctx->pc = 0x294c08u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 84), (uint16_t)GPR_U32(ctx, 0));
    // 0x294c0c: 0xafb50058  sw          $s5, 0x58($sp)
    ctx->pc = 0x294c0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 21));
    // 0x294c10: 0xafa0005c  sw          $zero, 0x5C($sp)
    ctx->pc = 0x294c10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 0));
    // 0x294c14: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x294c14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x294c18: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x294c18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x294c1c: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x294c1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x294c20: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x294C20u;
    SET_GPR_U32(ctx, 31, 0x294C28u);
    ctx->pc = 0x294C24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x294C20u;
    // 0x294c24: 0xafbe0030  sw          $fp, 0x30($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x294C20u, 0x294C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x294C28u;
label_294c28:
    // 0x294c28: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x294c28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x294c2c: 0x14a00032  bnez        $a1, . + 4 + (0x32 << 2)
    ctx->pc = 0x294C2Cu;
    {
        const bool branch_taken_0x294c2c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x294c2c) {
            ctx->pc = 0x294CF8u;
            goto label_294cf8;
        }
    }
    ctx->pc = 0x294C34u;
    // 0x294c34: 0x3c11ffff  lui         $s1, 0xFFFF
    ctx->pc = 0x294c34u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)65535 << 16));
    // 0x294c38: 0x3c160017  lui         $s6, 0x17
    ctx->pc = 0x294c38u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)23 << 16));
    // 0x294c3c: 0x3631ffff  ori         $s1, $s1, 0xFFFF
    ctx->pc = 0x294c3cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
label_294c40:
    // 0x294c40: 0x26c582f8  addiu       $a1, $s6, -0x7D08
    ctx->pc = 0x294c40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 4294935288));
    // 0x294c44: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x294c44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x294c48: 0x27a60050  addiu       $a2, $sp, 0x50
    ctx->pc = 0x294c48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x294c4c: 0x27a70060  addiu       $a3, $sp, 0x60
    ctx->pc = 0x294c4cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x294c50: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x294C50u;
    SET_GPR_U32(ctx, 31, 0x294C58u);
    ctx->pc = 0x294C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x294C50u;
    // 0x294c54: 0x27a80064  addiu       $t0, $sp, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x294C50u, 0x294C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x294C58u;
label_294c58:
    // 0x294c58: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x294c58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x294c5c: 0x14a00026  bnez        $a1, . + 4 + (0x26 << 2)
    ctx->pc = 0x294C5Cu;
    {
        const bool branch_taken_0x294c5c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x294C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x294C5Cu;
        // 0x294c60: 0x8fa30064  lw          $v1, 0x64($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x294c5c) {
            ctx->pc = 0x294CF8u;
            goto label_294cf8;
        }
    }
    ctx->pc = 0x294C64u;
    // 0x294c64: 0x10740012  beq         $v1, $s4, . + 4 + (0x12 << 2)
    ctx->pc = 0x294C64u;
    {
        const bool branch_taken_0x294c64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 20));
        ctx->pc = 0x294C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x294C64u;
        // 0x294c68: 0x8f82fab8  lw          $v0, -0x548($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965944)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x294c64) {
            ctx->pc = 0x294CB0u;
            goto label_294cb0;
        }
    }
    ctx->pc = 0x294C6Cu;
    // 0x294c6c: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x294C6Cu;
    {
        const bool branch_taken_0x294c6c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x294C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x294C6Cu;
        // 0x294c70: 0x96030384  lhu         $v1, 0x384($s0) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 900)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x294c6c) {
            ctx->pc = 0x294C7Cu;
            goto label_294c7c;
        }
    }
    ctx->pc = 0x294C74u;
    // 0x294c74: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x294C74u;
    {
        const bool branch_taken_0x294c74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x294C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x294C74u;
        // 0x294c78: 0x26640009  addiu       $a0, $s3, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x294c74) {
            ctx->pc = 0x294C80u;
            goto label_294c80;
        }
    }
    ctx->pc = 0x294C7Cu;
label_294c7c:
    // 0x294c7c: 0x26640011  addiu       $a0, $s3, 0x11
    ctx->pc = 0x294c7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 17));
label_294c80:
    // 0x294c80: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x294c80u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x294c84: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x294c84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x294c88: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x294c88u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x294c8c: 0x96020384  lhu         $v0, 0x384($s0)
    ctx->pc = 0x294c8cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 900)));
    // 0x294c90: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x294c90u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x294c94: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x294c94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x294c98: 0xac510000  sw          $s1, 0x0($v0)
    ctx->pc = 0x294c98u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 17));
    // 0x294c9c: 0x96030384  lhu         $v1, 0x384($s0)
    ctx->pc = 0x294c9cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 900)));
    // 0x294ca0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x294ca0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x294ca4: 0xa6030384  sh          $v1, 0x384($s0)
    ctx->pc = 0x294ca4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 900), (uint16_t)GPR_U32(ctx, 3));
    // 0x294ca8: 0x8fa30064  lw          $v1, 0x64($sp)
    ctx->pc = 0x294ca8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x294cac: 0x60a02d  daddu       $s4, $v1, $zero
    ctx->pc = 0x294cacu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_294cb0:
    // 0x294cb0: 0x8f82fab8  lw          $v0, -0x548($gp)
    ctx->pc = 0x294cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965944)));
    // 0x294cb4: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x294CB4u;
    {
        const bool branch_taken_0x294cb4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x294CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x294CB4u;
        // 0x294cb8: 0x96020384  lhu         $v0, 0x384($s0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 900)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x294cb4) {
            ctx->pc = 0x294CC4u;
            goto label_294cc4;
        }
    }
    ctx->pc = 0x294CBCu;
    // 0x294cbc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x294CBCu;
    {
        const bool branch_taken_0x294cbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x294CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x294CBCu;
        // 0x294cc0: 0x26640019  addiu       $a0, $s3, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x294cbc) {
            ctx->pc = 0x294CC8u;
            goto label_294cc8;
        }
    }
    ctx->pc = 0x294CC4u;
label_294cc4:
    // 0x294cc4: 0x26640021  addiu       $a0, $s3, 0x21
    ctx->pc = 0x294cc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 33));
label_294cc8:
    // 0x294cc8: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x294cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x294ccc: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x294cccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x294cd0: 0xa4440000  sh          $a0, 0x0($v0)
    ctx->pc = 0x294cd0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x294cd4: 0x96030384  lhu         $v1, 0x384($s0)
    ctx->pc = 0x294cd4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 900)));
    // 0x294cd8: 0x8fa40060  lw          $a0, 0x60($sp)
    ctx->pc = 0x294cd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x294cdc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x294cdcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x294ce0: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x294ce0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x294ce4: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x294ce4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x294ce8: 0x96020384  lhu         $v0, 0x384($s0)
    ctx->pc = 0x294ce8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 900)));
    // 0x294cec: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x294cecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x294cf0: 0x10a0ffd3  beqz        $a1, . + 4 + (-0x2D << 2)
    ctx->pc = 0x294CF0u;
    {
        const bool branch_taken_0x294cf0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x294CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x294CF0u;
        // 0x294cf4: 0xa6020384  sh          $v0, 0x384($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 900), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x294cf0) {
            ctx->pc = 0x294C40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_294c40;
        }
    }
    ctx->pc = 0x294CF8u;
label_294cf8:
    // 0x294cf8: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x294CF8u;
    {
        const bool branch_taken_0x294cf8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x294CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x294CF8u;
        // 0x294cfc: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x294cf8) {
            ctx->pc = 0x294D1Cu;
            goto label_294d1c;
        }
    }
    ctx->pc = 0x294D00u;
    // 0x294d00: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x294d00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x294d04: 0x10a20005  beq         $a1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x294D04u;
    {
        const bool branch_taken_0x294d04 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x294D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x294D04u;
        // 0x294d08: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x294d04) {
            ctx->pc = 0x294D1Cu;
            goto label_294d1c;
        }
    }
    ctx->pc = 0x294D0Cu;
    // 0x294d0c: 0x10a20003  beq         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x294D0Cu;
    {
        const bool branch_taken_0x294d0c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x294D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x294D0Cu;
        // 0x294d10: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x294d0c) {
            ctx->pc = 0x294D1Cu;
            goto label_294d1c;
        }
    }
    ctx->pc = 0x294D14u;
    // 0x294d14: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x294D14u;
    {
        const bool branch_taken_0x294d14 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x294D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x294D14u;
        // 0x294d18: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x294d14) {
            ctx->pc = 0x294D24u;
            goto label_294d24;
        }
    }
    ctx->pc = 0x294D1Cu;
label_294d1c:
    // 0x294d1c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x294d1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x294d20: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x294d20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_294d24:
    // 0x294d24: 0x54620007  bnel        $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x294D24u;
    {
        const bool branch_taken_0x294d24 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x294d24) {
            ctx->pc = 0x294D28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x294D24u;
            // 0x294d28: 0x96030384  lhu         $v1, 0x384($s0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 900)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x294D44u;
            goto label_294d44;
        }
    }
    ctx->pc = 0x294D2Cu;
    // 0x294d2c: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x294d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x294d30: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x294D30u;
    {
        const bool branch_taken_0x294d30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x294d30) {
            ctx->pc = 0x294D34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x294D30u;
            // 0x294d34: 0x96030384  lhu         $v1, 0x384($s0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 900)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x294D44u;
            goto label_294d44;
        }
    }
    ctx->pc = 0x294D38u;
    // 0x294d38: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x294D38u;
    SET_GPR_U32(ctx, 31, 0x294D40u);
    ctx->pc = 0x294D3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x294D38u;
    // 0x294d3c: 0x27a40050  addiu       $a0, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x294D38u, 0x294D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x294D40u;
label_294d40:
    // 0x294d40: 0x96030384  lhu         $v1, 0x384($s0)
    ctx->pc = 0x294d40u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 900)));
label_294d44:
    // 0x294d44: 0x24040029  addiu       $a0, $zero, 0x29
    ctx->pc = 0x294d44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    // 0x294d48: 0x32f3ffff  andi        $s3, $s7, 0xFFFF
    ctx->pc = 0x294d48u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)65535);
    // 0x294d4c: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x294d4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x294d50: 0x2e650008  sltiu       $a1, $s3, 0x8
    ctx->pc = 0x294d50u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x294d54: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x294d54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x294d58: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x294d58u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x294d5c: 0x96020384  lhu         $v0, 0x384($s0)
    ctx->pc = 0x294d5cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 900)));
    // 0x294d60: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x294d60u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x294d64: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x294d64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x294d68: 0xac550000  sw          $s5, 0x0($v0)
    ctx->pc = 0x294d68u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 21));
    // 0x294d6c: 0x96030384  lhu         $v1, 0x384($s0)
    ctx->pc = 0x294d6cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 900)));
    // 0x294d70: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x294d70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x294d74: 0x14a0ff7e  bnez        $a1, . + 4 + (-0x82 << 2)
    ctx->pc = 0x294D74u;
    {
        const bool branch_taken_0x294d74 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x294D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x294D74u;
        // 0x294d78: 0xa6030384  sh          $v1, 0x384($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 900), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x294d74) {
            ctx->pc = 0x294B70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_294b70;
        }
    }
    ctx->pc = 0x294D7Cu;
    // 0x294d7c: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x294d7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x294d80: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x294d80u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x294d84: 0x7bb200e0  lq          $s2, 0xE0($sp)
    ctx->pc = 0x294d84u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x294d88: 0x7bb300d0  lq          $s3, 0xD0($sp)
    ctx->pc = 0x294d88u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x294d8c: 0x7bb400c0  lq          $s4, 0xC0($sp)
    ctx->pc = 0x294d8cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x294d90: 0x7bb500b0  lq          $s5, 0xB0($sp)
    ctx->pc = 0x294d90u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x294d94: 0x7bb600a0  lq          $s6, 0xA0($sp)
    ctx->pc = 0x294d94u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x294d98: 0x7bb70090  lq          $s7, 0x90($sp)
    ctx->pc = 0x294d98u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x294d9c: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x294d9cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x294da0: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x294da0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x294da4: 0x3e00008  jr          $ra
    ctx->pc = 0x294DA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x294DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x294DA4u;
        // 0x294da8: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x294DA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x294DACu;
    // 0x294dac: 0x0  nop
    ctx->pc = 0x294dacu;
    // NOP
}
