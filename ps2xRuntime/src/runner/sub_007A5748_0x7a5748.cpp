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

// Function: sub_007A5748
// Address: 0x7a5748 - 0x7a5878
void sub_007A5748_0x7a5748(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007A5748_0x7a5748");
#endif

    switch (ctx->pc) {
        case 0x7a57a8u: goto label_7a57a8;
        case 0x7a57ecu: goto label_7a57ec;
        case 0x7a5820u: goto label_7a5820;
        default: break;
    }

    ctx->pc = 0x7a5748u;

    // 0x7a5748: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x7a5748u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x7a574c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x7a574cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x7a5750: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x7a5750u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x7a5754: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x7a5754u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a5758: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x7a5758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x7a575c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x7a575cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a5760: 0xe7b40080  swc1        $f20, 0x80($sp)
    ctx->pc = 0x7a5760u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x7a5764: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x7a5764u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a5768: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x7a5768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x7a576c: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x7a576cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x7a5770: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x7a5770u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x7a5774: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x7a5774u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x7a5778: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x7a5778u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x7a577c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7a577cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7a5780: 0xe7b60090  swc1        $f22, 0x90($sp)
    ctx->pc = 0x7a5780u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x7a5784: 0xe7b50088  swc1        $f21, 0x88($sp)
    ctx->pc = 0x7a5784u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 136), bits); }
    // 0x7a5788: 0x96a20004  lhu         $v0, 0x4($s5)
    ctx->pc = 0x7a5788u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x7a578c: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x7A578Cu;
    {
        const bool branch_taken_0x7a578c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A5790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A578Cu;
        // 0x7a5790: 0xc0b02d  daddu       $s6, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a578c) {
            ctx->pc = 0x7A5840u;
            goto label_7a5840;
        }
    }
    ctx->pc = 0x7A5794u;
    // 0x7a5794: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7a5794u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a5798: 0x4480b000  mtc1        $zero, $f22
    ctx->pc = 0x7a5798u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x7a579c: 0xc7958010  lwc1        $f21, -0x7FF0($gp)
    ctx->pc = 0x7a579cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934544)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x7a57a0: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x7a57a0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7a57a4: 0x26120030  addiu       $s2, $s0, 0x30
    ctx->pc = 0x7a57a4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
label_7a57a8:
    // 0x7a57a8: 0x92020001  lbu         $v0, 0x1($s0)
    ctx->pc = 0x7a57a8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x7a57ac: 0x50540001  beql        $v0, $s4, . + 4 + (0x1 << 2)
    ctx->pc = 0x7A57ACu;
    {
        const bool branch_taken_0x7a57ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
        if (branch_taken_0x7a57ac) {
            ctx->pc = 0x7A57B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A57ACu;
            // 0x7a57b0: 0xa2000001  sb          $zero, 0x1($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A57B4u;
            goto label_7a57b4;
        }
    }
    ctx->pc = 0x7A57B4u;
label_7a57b4:
    // 0x7a57b4: 0x92020001  lbu         $v0, 0x1($s0)
    ctx->pc = 0x7a57b4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x7a57b8: 0x5040001c  beql        $v0, $zero, . + 4 + (0x1C << 2)
    ctx->pc = 0x7A57B8u;
    {
        const bool branch_taken_0x7a57b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7a57b8) {
            ctx->pc = 0x7A57BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A57B8u;
            // 0x7a57bc: 0x96a20004  lhu         $v0, 0x4($s5) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A582Cu;
            goto label_7a582c;
        }
    }
    ctx->pc = 0x7A57C0u;
    // 0x7a57c0: 0xc6000048  lwc1        $f0, 0x48($s0)
    ctx->pc = 0x7a57c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7a57c4: 0x46140001  sub.s       $f0, $f0, $f20
    ctx->pc = 0x7a57c4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
    // 0x7a57c8: 0x46160034  c.lt.s      $f0, $f22
    ctx->pc = 0x7a57c8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7a57cc: 0x0  nop
    ctx->pc = 0x7a57ccu;
    // NOP
    // 0x7a57d0: 0x45000015  bc1f        . + 4 + (0x15 << 2)
    ctx->pc = 0x7A57D0u;
    {
        const bool branch_taken_0x7a57d0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x7A57D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A57D0u;
        // 0x7a57d4: 0xe6000048  swc1        $f0, 0x48($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 72), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a57d0) {
            ctx->pc = 0x7A5828u;
            goto label_7a5828;
        }
    }
    ctx->pc = 0x7A57D8u;
    // 0x7a57d8: 0xae000048  sw          $zero, 0x48($s0)
    ctx->pc = 0x7a57d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 0));
    // 0x7a57dc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7a57dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a57e0: 0x8e110038  lw          $s1, 0x38($s0)
    ctx->pc = 0x7a57e0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x7a57e4: 0xc1ead44  jal         func_7AB510
    ctx->pc = 0x7A57E4u;
    SET_GPR_U32(ctx, 31, 0x7A57ECu);
    ctx->pc = 0x7A57E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A57E4u;
    // 0x7a57e8: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AB510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AB510u, 0x7A57E4u, 0x7A57ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A57ECu;
label_7a57ec:
    // 0x7a57ec: 0xc6000030  lwc1        $f0, 0x30($s0)
    ctx->pc = 0x7a57ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7a57f0: 0x46150034  c.lt.s      $f0, $f21
    ctx->pc = 0x7a57f0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7a57f4: 0x0  nop
    ctx->pc = 0x7a57f4u;
    // NOP
    // 0x7a57f8: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
    ctx->pc = 0x7A57F8u;
    {
        const bool branch_taken_0x7a57f8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x7a57f8) {
            ctx->pc = 0x7A57FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A57F8u;
            // 0x7a57fc: 0x92020001  lbu         $v0, 0x1($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A580Cu;
            goto label_7a580c;
        }
    }
    ctx->pc = 0x7A5800u;
    // 0x7a5800: 0x56200001  bnel        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x7A5800u;
    {
        const bool branch_taken_0x7a5800 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x7a5800) {
            ctx->pc = 0x7A5804u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A5800u;
            // 0x7a5804: 0xa2140001  sb          $s4, 0x1($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A5808u;
            goto label_7a5808;
        }
    }
    ctx->pc = 0x7A5808u;
label_7a5808:
    // 0x7a5808: 0x92020001  lbu         $v0, 0x1($s0)
    ctx->pc = 0x7a5808u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
label_7a580c:
    // 0x7a580c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7A580Cu;
    {
        const bool branch_taken_0x7a580c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A5810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A580Cu;
        // 0x7a5810: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a580c) {
            ctx->pc = 0x7A5828u;
            goto label_7a5828;
        }
    }
    ctx->pc = 0x7A5814u;
    // 0x7a5814: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x7a5814u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x7a5818: 0xc1e979c  jal         func_7A5E70
    ctx->pc = 0x7A5818u;
    SET_GPR_U32(ctx, 31, 0x7A5820u);
    ctx->pc = 0x7A581Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A5818u;
    // 0x7a581c: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5E70u, 0x7A5818u, 0x7A5820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A5820u;
label_7a5820:
    // 0x7a5820: 0x50540001  beql        $v0, $s4, . + 4 + (0x1 << 2)
    ctx->pc = 0x7A5820u;
    {
        const bool branch_taken_0x7a5820 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
        if (branch_taken_0x7a5820) {
            ctx->pc = 0x7A5824u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A5820u;
            // 0x7a5824: 0xa2020001  sb          $v0, 0x1($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A5828u;
            goto label_7a5828;
        }
    }
    ctx->pc = 0x7A5828u;
label_7a5828:
    // 0x7a5828: 0x96a20004  lhu         $v0, 0x4($s5)
    ctx->pc = 0x7a5828u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 4)));
label_7a582c:
    // 0x7a582c: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x7a582cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x7a5830: 0x2610007c  addiu       $s0, $s0, 0x7C
    ctx->pc = 0x7a5830u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 124));
    // 0x7a5834: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x7a5834u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7a5838: 0x1440ffdb  bnez        $v0, . + 4 + (-0x25 << 2)
    ctx->pc = 0x7A5838u;
    {
        const bool branch_taken_0x7a5838 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A583Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A5838u;
        // 0x7a583c: 0x2652007c  addiu       $s2, $s2, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 124));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a5838) {
            ctx->pc = 0x7A57A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a57a8;
        }
    }
    ctx->pc = 0x7A5840u;
label_7a5840:
    // 0x7a5840: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x7a5840u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7a5844: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x7a5844u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7a5848: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x7a5848u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7a584c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x7a584cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7a5850: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x7a5850u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7a5854: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x7a5854u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7a5858: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x7a5858u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7a585c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7a585cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7a5860: 0xc7b60090  lwc1        $f22, 0x90($sp)
    ctx->pc = 0x7a5860u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x7a5864: 0xc7b50088  lwc1        $f21, 0x88($sp)
    ctx->pc = 0x7a5864u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x7a5868: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x7a5868u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x7a586c: 0x3e00008  jr          $ra
    ctx->pc = 0x7A586Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A5870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A586Cu;
        // 0x7a5870: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A586Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A5874u;
    // 0x7a5874: 0x0  nop
    ctx->pc = 0x7a5874u;
    // NOP
}
