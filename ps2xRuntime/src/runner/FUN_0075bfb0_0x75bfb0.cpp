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

// Function: FUN_0075bfb0
// Address: 0x75bfb0 - 0x75c198
void FUN_0075bfb0_0x75bfb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0075bfb0_0x75bfb0");
#endif

    switch (ctx->pc) {
        case 0x75c008u: goto label_75c008;
        case 0x75c034u: goto label_75c034;
        case 0x75c05cu: goto label_75c05c;
        case 0x75c0e0u: goto label_75c0e0;
        case 0x75c138u: goto label_75c138;
        default: break;
    }

    ctx->pc = 0x75bfb0u;

    // 0x75bfb0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x75bfb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x75bfb4: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x75bfb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x75bfb8: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x75bfb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x75bfbc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x75bfbcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75bfc0: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x75bfc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x75bfc4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x75bfc4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75bfc8: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x75bfc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x75bfcc: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x75bfccu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75bfd0: 0xe7b40080  swc1        $f20, 0x80($sp)
    ctx->pc = 0x75bfd0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x75bfd4: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x75bfd4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75bfd8: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x75bfd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x75bfdc: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x75bfdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x75bfe0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x75bfe0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x75bfe4: 0xe7b50088  swc1        $f21, 0x88($sp)
    ctx->pc = 0x75bfe4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 136), bits); }
    // 0x75bfe8: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x75bfe8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x75bfec: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x75bfecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x75bff0: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x75bff0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x75bff4: 0x1280001e  beqz        $s4, . + 4 + (0x1E << 2)
    ctx->pc = 0x75BFF4u;
    {
        const bool branch_taken_0x75bff4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x75BFF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75BFF4u;
        // 0x75bff8: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75bff4) {
            ctx->pc = 0x75C070u;
            goto label_75c070;
        }
    }
    ctx->pc = 0x75BFFCu;
    // 0x75bffc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x75bffcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75c000: 0x4600a546  mov.s       $f21, $f20
    ctx->pc = 0x75c000u;
    ctx->f[21] = FPU_MOV_S(ctx->f[20]);
    // 0x75c004: 0x24b20010  addiu       $s2, $a1, 0x10
    ctx->pc = 0x75c004u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
label_75c008:
    // 0x75c008: 0x92020001  lbu         $v0, 0x1($s0)
    ctx->pc = 0x75c008u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x75c00c: 0x50400014  beql        $v0, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x75C00Cu;
    {
        const bool branch_taken_0x75c00c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x75c00c) {
            ctx->pc = 0x75C010u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x75C00Cu;
            // 0x75c010: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x75C060u;
            goto label_75c060;
        }
    }
    ctx->pc = 0x75C014u;
    // 0x75c014: 0xc6000048  lwc1        $f0, 0x48($s0)
    ctx->pc = 0x75c014u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x75c018: 0x46150032  c.eq.s      $f0, $f21
    ctx->pc = 0x75c018u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x75c01c: 0x0  nop
    ctx->pc = 0x75c01cu;
    // NOP
    // 0x75c020: 0x4502000f  bc1fl       . + 4 + (0xF << 2)
    ctx->pc = 0x75C020u;
    {
        const bool branch_taken_0x75c020 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x75c020) {
            ctx->pc = 0x75C024u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x75C020u;
            // 0x75c024: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x75C060u;
            goto label_75c060;
        }
    }
    ctx->pc = 0x75C028u;
    // 0x75c028: 0x96050008  lhu         $a1, 0x8($s0)
    ctx->pc = 0x75c028u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x75c02c: 0xc1ea96c  jal         func_7AA5B0
    ctx->pc = 0x75C02Cu;
    SET_GPR_U32(ctx, 31, 0x75C034u);
    ctx->pc = 0x75C030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75C02Cu;
    // 0x75c030: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA5B0u, 0x75C02Cu, 0x75C034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75C034u;
label_75c034:
    // 0x75c034: 0xc6010030  lwc1        $f1, 0x30($s0)
    ctx->pc = 0x75c034u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x75c038: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x75c038u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75c03c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x75c03cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75c040: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x75c040u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x75c044: 0x4600a500  add.s       $f20, $f20, $f0
    ctx->pc = 0x75c044u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x75c048: 0x0  nop
    ctx->pc = 0x75c048u;
    // NOP
    // 0x75c04c: 0x0  nop
    ctx->pc = 0x75c04cu;
    // NOP
    // 0x75c050: 0x46140303  div.s       $f12, $f0, $f20
    ctx->pc = 0x75c050u;
    if (ctx->f[20] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[12] = ctx->f[0] / ctx->f[20];
    // 0x75c054: 0xc1f0b4a  jal         func_7C2D28
    ctx->pc = 0x75C054u;
    SET_GPR_U32(ctx, 31, 0x75C05Cu);
    ctx->pc = 0x75C058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75C054u;
    // 0x75c058: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C2D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C2D28u, 0x75C054u, 0x75C05Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75C05Cu;
label_75c05c:
    // 0x75c05c: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x75c05cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_75c060:
    // 0x75c060: 0x2652007c  addiu       $s2, $s2, 0x7C
    ctx->pc = 0x75c060u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 124));
    // 0x75c064: 0x274102b  sltu        $v0, $s3, $s4
    ctx->pc = 0x75c064u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x75c068: 0x1440ffe7  bnez        $v0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x75C068u;
    {
        const bool branch_taken_0x75c068 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x75C06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75C068u;
        // 0x75c06c: 0x2610007c  addiu       $s0, $s0, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 124));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75c068) {
            ctx->pc = 0x75C008u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_75c008;
        }
    }
    ctx->pc = 0x75C070u;
label_75c070:
    // 0x75c070: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x75c070u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x75c074: 0x3c050002  lui         $a1, 0x2
    ctx->pc = 0x75c074u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)2 << 16));
    // 0x75c078: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x75c078u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x75c07c: 0x8e24005c  lw          $a0, 0x5C($s1)
    ctx->pc = 0x75c07cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
    // 0x75c080: 0xae23004c  sw          $v1, 0x4C($s1)
    ctx->pc = 0x75c080u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 76), GPR_U32(ctx, 3));
    // 0x75c084: 0x21203  sra         $v0, $v0, 8
    ctx->pc = 0x75c084u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 8));
    // 0x75c088: 0xa4820000  sh          $v0, 0x0($a0)
    ctx->pc = 0x75c088u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x75c08c: 0x8e23005c  lw          $v1, 0x5C($s1)
    ctx->pc = 0x75c08cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
    // 0x75c090: 0xa4600002  sh          $zero, 0x2($v1)
    ctx->pc = 0x75c090u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 2), (uint16_t)GPR_U32(ctx, 0));
    // 0x75c094: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x75c094u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x75c098: 0x8e23005c  lw          $v1, 0x5C($s1)
    ctx->pc = 0x75c098u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
    // 0x75c09c: 0x21203  sra         $v0, $v0, 8
    ctx->pc = 0x75c09cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 8));
    // 0x75c0a0: 0xa4620004  sh          $v0, 0x4($v1)
    ctx->pc = 0x75c0a0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x75c0a4: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x75c0a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x75c0a8: 0x651024  and         $v0, $v1, $a1
    ctx->pc = 0x75c0a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x75c0ac: 0x1045002f  beq         $v0, $a1, . + 4 + (0x2F << 2)
    ctx->pc = 0x75C0ACu;
    {
        const bool branch_taken_0x75c0ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x75C0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75C0ACu;
        // 0x75c0b0: 0x311fa  dsrl        $v0, $v1, 7 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) >> 7);
        ctx->in_delay_slot = false;
        if (branch_taken_0x75c0ac) {
            ctx->pc = 0x75C16Cu;
            goto label_75c16c;
        }
    }
    ctx->pc = 0x75C0B4u;
    // 0x75c0b4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x75c0b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x75c0b8: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x75C0B8u;
    {
        const bool branch_taken_0x75c0b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x75C0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75C0B8u;
        // 0x75c0bc: 0x2404001a  addiu       $a0, $zero, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75c0b8) {
            ctx->pc = 0x75C11Cu;
            goto label_75c11c;
        }
    }
    ctx->pc = 0x75C0C0u;
    // 0x75c0c0: 0x8e230064  lw          $v1, 0x64($s1)
    ctx->pc = 0x75c0c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 100)));
    // 0x75c0c4: 0x94620006  lhu         $v0, 0x6($v1)
    ctx->pc = 0x75c0c4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x75c0c8: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x75c0c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x75c0cc: 0x50400028  beql        $v0, $zero, . + 4 + (0x28 << 2)
    ctx->pc = 0x75C0CCu;
    {
        const bool branch_taken_0x75c0cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x75c0cc) {
            ctx->pc = 0x75C0D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x75C0CCu;
            // 0x75c0d0: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x75C170u;
            goto label_75c170;
        }
    }
    ctx->pc = 0x75C0D4u;
    // 0x75c0d4: 0x2405009c  addiu       $a1, $zero, 0x9C
    ctx->pc = 0x75c0d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 156));
    // 0x75c0d8: 0x8e22005c  lw          $v0, 0x5C($s1)
    ctx->pc = 0x75c0d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
    // 0x75c0dc: 0x0  nop
    ctx->pc = 0x75c0dcu;
    // NOP
label_75c0e0:
    // 0x75c0e0: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x75c0e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x75c0e4: 0x2c83001b  sltiu       $v1, $a0, 0x1B
    ctx->pc = 0x75c0e4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)27) ? 1 : 0);
    // 0x75c0e8: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x75c0e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x75c0ec: 0xa4400000  sh          $zero, 0x0($v0)
    ctx->pc = 0x75c0ecu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x75c0f0: 0x24a50006  addiu       $a1, $a1, 0x6
    ctx->pc = 0x75c0f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6));
    // 0x75c0f4: 0xa4400004  sh          $zero, 0x4($v0)
    ctx->pc = 0x75c0f4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x75c0f8: 0x1060001c  beqz        $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x75C0F8u;
    {
        const bool branch_taken_0x75c0f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x75C0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75C0F8u;
        // 0x75c0fc: 0xa4400002  sh          $zero, 0x2($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 2), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75c0f8) {
            ctx->pc = 0x75C16Cu;
            goto label_75c16c;
        }
    }
    ctx->pc = 0x75C100u;
    // 0x75c100: 0x8e230064  lw          $v1, 0x64($s1)
    ctx->pc = 0x75c100u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 100)));
    // 0x75c104: 0x94620006  lhu         $v0, 0x6($v1)
    ctx->pc = 0x75c104u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x75c108: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x75c108u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x75c10c: 0x5440fff4  bnel        $v0, $zero, . + 4 + (-0xC << 2)
    ctx->pc = 0x75C10Cu;
    {
        const bool branch_taken_0x75c10c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x75c10c) {
            ctx->pc = 0x75C110u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x75C10Cu;
            // 0x75c110: 0x8e22005c  lw          $v0, 0x5C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x75C0E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_75c0e0;
        }
    }
    ctx->pc = 0x75C114u;
    // 0x75c114: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x75C114u;
    {
        const bool branch_taken_0x75c114 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x75C118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75C114u;
        // 0x75c118: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75c114) {
            ctx->pc = 0x75C170u;
            goto label_75c170;
        }
    }
    ctx->pc = 0x75C11Cu;
label_75c11c:
    // 0x75c11c: 0x8e230064  lw          $v1, 0x64($s1)
    ctx->pc = 0x75c11cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 100)));
    // 0x75c120: 0x94620006  lhu         $v0, 0x6($v1)
    ctx->pc = 0x75c120u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x75c124: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x75c124u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x75c128: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x75C128u;
    {
        const bool branch_taken_0x75c128 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x75C12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75C128u;
        // 0x75c12c: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75c128) {
            ctx->pc = 0x75C170u;
            goto label_75c170;
        }
    }
    ctx->pc = 0x75C130u;
    // 0x75c130: 0x2405009c  addiu       $a1, $zero, 0x9C
    ctx->pc = 0x75c130u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 156));
    // 0x75c134: 0x8e22005c  lw          $v0, 0x5C($s1)
    ctx->pc = 0x75c134u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
label_75c138:
    // 0x75c138: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x75c138u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x75c13c: 0x2c83001e  sltiu       $v1, $a0, 0x1E
    ctx->pc = 0x75c13cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)30) ? 1 : 0);
    // 0x75c140: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x75c140u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x75c144: 0xa4400000  sh          $zero, 0x0($v0)
    ctx->pc = 0x75c144u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x75c148: 0x24a50006  addiu       $a1, $a1, 0x6
    ctx->pc = 0x75c148u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6));
    // 0x75c14c: 0xa4400004  sh          $zero, 0x4($v0)
    ctx->pc = 0x75c14cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x75c150: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x75C150u;
    {
        const bool branch_taken_0x75c150 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x75C154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75C150u;
        // 0x75c154: 0xa4400002  sh          $zero, 0x2($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 2), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75c150) {
            ctx->pc = 0x75C16Cu;
            goto label_75c16c;
        }
    }
    ctx->pc = 0x75C158u;
    // 0x75c158: 0x8e230064  lw          $v1, 0x64($s1)
    ctx->pc = 0x75c158u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 100)));
    // 0x75c15c: 0x94620006  lhu         $v0, 0x6($v1)
    ctx->pc = 0x75c15cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x75c160: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x75c160u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x75c164: 0x5440fff4  bnel        $v0, $zero, . + 4 + (-0xC << 2)
    ctx->pc = 0x75C164u;
    {
        const bool branch_taken_0x75c164 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x75c164) {
            ctx->pc = 0x75C168u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x75C164u;
            // 0x75c168: 0x8e22005c  lw          $v0, 0x5C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x75C138u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_75c138;
        }
    }
    ctx->pc = 0x75C16Cu;
label_75c16c:
    // 0x75c16c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x75c16cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_75c170:
    // 0x75c170: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x75c170u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x75c174: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x75c174u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x75c178: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x75c178u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x75c17c: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x75c17cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x75c180: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x75c180u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x75c184: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x75c184u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x75c188: 0xc7b50088  lwc1        $f21, 0x88($sp)
    ctx->pc = 0x75c188u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x75c18c: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x75c18cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x75c190: 0x3e00008  jr          $ra
    ctx->pc = 0x75C190u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x75C194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75C190u;
        // 0x75c194: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x75C190u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x75C198u;
}
