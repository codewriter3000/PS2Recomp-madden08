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

// Function: FUN_00512a78
// Address: 0x512a78 - 0x512b98
void FUN_00512a78_0x512a78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00512a78_0x512a78");
#endif

    switch (ctx->pc) {
        case 0x512abcu: goto label_512abc;
        case 0x512b80u: goto label_512b80;
        default: break;
    }

    ctx->pc = 0x512a78u;

    // 0x512a78: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x512a78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x512a7c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x512a7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x512a80: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x512a80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x512a84: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x512a84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x512a88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x512a88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x512a8c: 0x26110150  addiu       $s1, $s0, 0x150
    ctx->pc = 0x512a8cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x512a90: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x512a90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x512a94: 0x96020bae  lhu         $v0, 0xBAE($s0)
    ctx->pc = 0x512a94u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2990)));
    // 0x512a98: 0xa6220004  sh          $v0, 0x4($s1)
    ctx->pc = 0x512a98u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x512a9c: 0x96030ba4  lhu         $v1, 0xBA4($s0)
    ctx->pc = 0x512a9cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2980)));
    // 0x512aa0: 0xa6230006  sh          $v1, 0x6($s1)
    ctx->pc = 0x512aa0u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x512aa4: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x512aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x512aa8: 0x90430001  lbu         $v1, 0x1($v0)
    ctx->pc = 0x512aa8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x512aac: 0x10640035  beq         $v1, $a0, . + 4 + (0x35 << 2)
    ctx->pc = 0x512AACu;
    {
        const bool branch_taken_0x512aac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x512AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x512AACu;
        // 0x512ab0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x512aac) {
            ctx->pc = 0x512B84u;
            goto label_512b84;
        }
    }
    ctx->pc = 0x512AB4u;
    // 0x512ab4: 0xc1449f8  jal         func_5127E0
    ctx->pc = 0x512AB4u;
    SET_GPR_U32(ctx, 31, 0x512ABCu);
    ctx->pc = 0x512AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x512AB4u;
    // 0x512ab8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5127E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5127E0u, 0x512AB4u, 0x512ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x512ABCu;
label_512abc:
    // 0x512abc: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x512abcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x512ac0: 0x1043002f  beq         $v0, $v1, . + 4 + (0x2F << 2)
    ctx->pc = 0x512AC0u;
    {
        const bool branch_taken_0x512ac0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x512AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x512AC0u;
        // 0x512ac4: 0xae020150  sw          $v0, 0x150($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 336), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x512ac0) {
            ctx->pc = 0x512B80u;
            goto label_512b80;
        }
    }
    ctx->pc = 0x512AC8u;
    // 0x512ac8: 0x96220004  lhu         $v0, 0x4($s1)
    ctx->pc = 0x512ac8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x512acc: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x512accu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x512ad0: 0x24420014  addiu       $v0, $v0, 0x14
    ctx->pc = 0x512ad0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20));
    // 0x512ad4: 0x31902  srl         $v1, $v1, 4
    ctx->pc = 0x512ad4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 4));
    // 0x512ad8: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x512ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x512adc: 0x2463004b  addiu       $v1, $v1, 0x4B
    ctx->pc = 0x512adcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 75));
    // 0x512ae0: 0x22403  sra         $a0, $v0, 16
    ctx->pc = 0x512ae0u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 16));
    // 0x512ae4: 0xa6230008  sh          $v1, 0x8($s1)
    ctx->pc = 0x512ae4u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x512ae8: 0x28820100  slti        $v0, $a0, 0x100
    ctx->pc = 0x512ae8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x512aec: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x512AECu;
    {
        const bool branch_taken_0x512aec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x512AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x512AECu;
        // 0x512af0: 0x80182d  daddu       $v1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x512aec) {
            ctx->pc = 0x512AF8u;
            goto label_512af8;
        }
    }
    ctx->pc = 0x512AF4u;
    // 0x512af4: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x512af4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_512af8:
    // 0x512af8: 0xa6030bae  sh          $v1, 0xBAE($s0)
    ctx->pc = 0x512af8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2990), (uint16_t)GPR_U32(ctx, 3));
    // 0x512afc: 0x96220006  lhu         $v0, 0x6($s1)
    ctx->pc = 0x512afcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x512b00: 0x2442ffe7  addiu       $v0, $v0, -0x19
    ctx->pc = 0x512b00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967271));
    // 0x512b04: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x512b04u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x512b08: 0x22403  sra         $a0, $v0, 16
    ctx->pc = 0x512b08u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 16));
    // 0x512b0c: 0x4810002  bgez        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x512B0Cu;
    {
        const bool branch_taken_0x512b0c = (GPR_S32(ctx, 4) >= 0);
        ctx->pc = 0x512B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x512B0Cu;
        // 0x512b10: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x512b0c) {
            ctx->pc = 0x512B18u;
            goto label_512b18;
        }
    }
    ctx->pc = 0x512B14u;
    // 0x512b14: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x512b14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_512b18:
    // 0x512b18: 0x92030150  lbu         $v1, 0x150($s0)
    ctx->pc = 0x512b18u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x512b1c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x512b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x512b20: 0xa2020214  sb          $v0, 0x214($s0)
    ctx->pc = 0x512b20u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x512b24: 0x24040027  addiu       $a0, $zero, 0x27
    ctx->pc = 0x512b24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x512b28: 0xa2030215  sb          $v1, 0x215($s0)
    ctx->pc = 0x512b28u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 533), (uint8_t)GPR_U32(ctx, 3));
    // 0x512b2c: 0x260501b0  addiu       $a1, $s0, 0x1B0
    ctx->pc = 0x512b2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x512b30: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x512b30u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x512b34: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x512b34u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x512b38: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x512b38u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x512b3c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x512b3cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x512b40: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x512b40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x512b44: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x512b44u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x512b48: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x512b48u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x512b4c: 0xc60101cc  lwc1        $f1, 0x1CC($s0)
    ctx->pc = 0x512b4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x512b50: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x512b50u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x512b54: 0x8e0201d0  lw          $v0, 0x1D0($s0)
    ctx->pc = 0x512b54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 464)));
    // 0x512b58: 0xa6060ba4  sh          $a2, 0xBA4($s0)
    ctx->pc = 0x512b58u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2980), (uint16_t)GPR_U32(ctx, 6));
    // 0x512b5c: 0xae02020c  sw          $v0, 0x20C($s0)
    ctx->pc = 0x512b5cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 2));
    // 0x512b60: 0x0  nop
    ctx->pc = 0x512b60u;
    // NOP
    // 0x512b64: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x512b64u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[0];
    // 0x512b68: 0xae020210  sw          $v0, 0x210($s0)
    ctx->pc = 0x512b68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 2));
    // 0x512b6c: 0x8e03031c  lw          $v1, 0x31C($s0)
    ctx->pc = 0x512b6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x512b70: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x512b70u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x512b74: 0xe6010208  swc1        $f1, 0x208($s0)
    ctx->pc = 0x512b74u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    // 0x512b78: 0xc1c3e58  jal         func_70F960
    ctx->pc = 0x512B78u;
    SET_GPR_U32(ctx, 31, 0x512B80u);
    ctx->pc = 0x512B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x512B78u;
    // 0x512b7c: 0x90670000  lbu         $a3, 0x0($v1) (Delay Slot)
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F960u, 0x512B78u, 0x512B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x512B80u;
label_512b80:
    // 0x512b80: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x512b80u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_512b84:
    // 0x512b84: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x512b84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x512b88: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x512b88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x512b8c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x512b8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x512b90: 0x3e00008  jr          $ra
    ctx->pc = 0x512B90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x512B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x512B90u;
        // 0x512b94: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x512B90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x512B98u;
}
