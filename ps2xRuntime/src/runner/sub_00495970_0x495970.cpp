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

// Function: sub_00495970
// Address: 0x495970 - 0x495ba0
void sub_00495970_0x495970(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00495970_0x495970");
#endif

    switch (ctx->pc) {
        case 0x4959e0u: goto label_4959e0;
        case 0x495a30u: goto label_495a30;
        case 0x495a44u: goto label_495a44;
        case 0x495a98u: goto label_495a98;
        case 0x495aa4u: goto label_495aa4;
        case 0x495b24u: goto label_495b24;
        case 0x495b4cu: goto label_495b4c;
        case 0x495b70u: goto label_495b70;
        default: break;
    }

    ctx->pc = 0x495970u;

    // 0x495970: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x495970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x495974: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x495974u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x495978: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x495978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x49597c: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x49597cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x495980: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x495980u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x495984: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x495984u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x495988: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x495988u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49598c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x49598cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x495990: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x495990u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x495994: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x495994u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x495998: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x495998u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x49599c: 0x8e23031c  lw          $v1, 0x31C($s1)
    ctx->pc = 0x49599cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4959a0: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x4959a0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4959a4: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x4959A4u;
    {
        const bool branch_taken_0x4959a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4959A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4959A4u;
        // 0x4959a8: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4959a4) {
            ctx->pc = 0x4959E8u;
            goto label_4959e8;
        }
    }
    ctx->pc = 0x4959ACu;
    // 0x4959ac: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x4959acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x4959b0: 0x5462000f  bnel        $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x4959B0u;
    {
        const bool branch_taken_0x4959b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4959b0) {
            ctx->pc = 0x4959B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4959B0u;
            // 0x4959b4: 0x92220225  lbu         $v0, 0x225($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 549)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4959F0u;
            goto label_4959f0;
        }
    }
    ctx->pc = 0x4959B8u;
    // 0x4959b8: 0x101143  sra         $v0, $s0, 5
    ctx->pc = 0x4959b8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 16), 5));
    // 0x4959bc: 0xc6210150  lwc1        $f1, 0x150($s1)
    ctx->pc = 0x4959bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 336)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4959c0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x4959c0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4959c4: 0x0  nop
    ctx->pc = 0x4959c4u;
    // NOP
    // 0x4959c8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4959c8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4959cc: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x4959ccu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4959d0: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4959d0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x4959d4: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x4959d4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x4959d8: 0xc1c597c  jal         func_7165F0
    ctx->pc = 0x4959D8u;
    SET_GPR_U32(ctx, 31, 0x4959E0u);
    ctx->pc = 0x4959DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4959D8u;
    // 0x4959dc: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x4959D8u, 0x4959E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4959E0u;
label_4959e0:
    // 0x4959e0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4959E0u;
    {
        const bool branch_taken_0x4959e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4959E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4959E0u;
        // 0x4959e4: 0xac510068  sw          $s1, 0x68($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 104), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4959e0) {
            ctx->pc = 0x4959ECu;
            goto label_4959ec;
        }
    }
    ctx->pc = 0x4959E8u;
label_4959e8:
    // 0x4959e8: 0x108043  sra         $s0, $s0, 1
    ctx->pc = 0x4959e8u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 1));
label_4959ec:
    // 0x4959ec: 0x92220225  lbu         $v0, 0x225($s1)
    ctx->pc = 0x4959ecu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 549)));
label_4959f0:
    // 0x4959f0: 0x2442ffd5  addiu       $v0, $v0, -0x2B
    ctx->pc = 0x4959f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967253));
    // 0x4959f4: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x4959f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x4959f8: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x4959F8u;
    {
        const bool branch_taken_0x4959f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4959FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4959F8u;
        // 0x4959fc: 0x101083  sra         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4959f8) {
            ctx->pc = 0x495A04u;
            goto label_495a04;
        }
    }
    ctx->pc = 0x495A00u;
    // 0x495a00: 0x2028023  subu        $s0, $s0, $v0
    ctx->pc = 0x495a00u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_495a04:
    // 0x495a04: 0xc62101b8  lwc1        $f1, 0x1B8($s1)
    ctx->pc = 0x495a04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 440)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x495a08: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x495a08u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x495a0c: 0x0  nop
    ctx->pc = 0x495a0cu;
    // NOP
    // 0x495a10: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x495a10u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x495a14: 0x0  nop
    ctx->pc = 0x495a14u;
    // NOP
    // 0x495a18: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x495A18u;
    {
        const bool branch_taken_0x495a18 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x495A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x495A18u;
        // 0x495a1c: 0x101083  sra         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x495a18) {
            ctx->pc = 0x495A24u;
            goto label_495a24;
        }
    }
    ctx->pc = 0x495A20u;
    // 0x495a20: 0x2028023  subu        $s0, $s0, $v0
    ctx->pc = 0x495a20u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_495a24:
    // 0x495a24: 0x26330400  addiu       $s3, $s1, 0x400
    ctx->pc = 0x495a24u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 1024));
    // 0x495a28: 0xc181888  jal         func_606220
    ctx->pc = 0x495A28u;
    SET_GPR_U32(ctx, 31, 0x495A30u);
    ctx->pc = 0x495A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x495A28u;
    // 0x495a2c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x606220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606220u, 0x495A28u, 0x495A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x495A30u;
label_495a30:
    // 0x495a30: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x495A30u;
    {
        const bool branch_taken_0x495a30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x495A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x495A30u;
        // 0x495a34: 0x101083  sra         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x495a30) {
            ctx->pc = 0x495A78u;
            goto label_495a78;
        }
    }
    ctx->pc = 0x495A38u;
    // 0x495a38: 0x26240404  addiu       $a0, $s1, 0x404
    ctx->pc = 0x495a38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1028));
    // 0x495a3c: 0xc14df20  jal         func_537C80
    ctx->pc = 0x495A3Cu;
    SET_GPR_U32(ctx, 31, 0x495A44u);
    ctx->pc = 0x495A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x495A3Cu;
    // 0x495a40: 0x2028023  subu        $s0, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x495A3Cu, 0x495A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x495A44u;
label_495a44:
    // 0x495a44: 0x24420400  addiu       $v0, $v0, 0x400
    ctx->pc = 0x495a44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1024));
    // 0x495a48: 0xc661003c  lwc1        $f1, 0x3C($s3)
    ctx->pc = 0x495a48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x495a4c: 0xc440003c  lwc1        $f0, 0x3C($v0)
    ctx->pc = 0x495a4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x495a50: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x495a50u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x495a54: 0x0  nop
    ctx->pc = 0x495a54u;
    // NOP
    // 0x495a58: 0x45030007  bc1tl       . + 4 + (0x7 << 2)
    ctx->pc = 0x495A58u;
    {
        const bool branch_taken_0x495a58 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x495a58) {
            ctx->pc = 0x495A5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x495A58u;
            // 0x495a5c: 0x108043  sra         $s0, $s0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x495A78u;
            goto label_495a78;
        }
    }
    ctx->pc = 0x495A60u;
    // 0x495a60: 0xc6610038  lwc1        $f1, 0x38($s3)
    ctx->pc = 0x495a60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x495a64: 0xc4400038  lwc1        $f0, 0x38($v0)
    ctx->pc = 0x495a64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x495a68: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x495a68u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x495a6c: 0x0  nop
    ctx->pc = 0x495a6cu;
    // NOP
    // 0x495a70: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x495A70u;
    {
        const bool branch_taken_0x495a70 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x495a70) {
            ctx->pc = 0x495A74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x495A70u;
            // 0x495a74: 0x108043  sra         $s0, $s0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x495A78u;
            goto label_495a78;
        }
    }
    ctx->pc = 0x495A78u;
label_495a78:
    // 0x495a78: 0x1a00003e  blez        $s0, . + 4 + (0x3E << 2)
    ctx->pc = 0x495A78u;
    {
        const bool branch_taken_0x495a78 = (GPR_S32(ctx, 16) <= 0);
        ctx->pc = 0x495A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x495A78u;
        // 0x495a7c: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x495a78) {
            ctx->pc = 0x495B74u;
            goto label_495b74;
        }
    }
    ctx->pc = 0x495A80u;
    // 0x495a80: 0x263301b0  addiu       $s3, $s1, 0x1B0
    ctx->pc = 0x495a80u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x495a84: 0x265501b0  addiu       $s5, $s2, 0x1B0
    ctx->pc = 0x495a84u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    // 0x495a88: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x495a88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x495a8c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x495a8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x495a90: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x495A90u;
    SET_GPR_U32(ctx, 31, 0x495A98u);
    ctx->pc = 0x495A94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x495A90u;
    // 0x495a94: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x495A90u, 0x495A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x495A98u;
label_495a98:
    // 0x495a98: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x495a98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x495a9c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x495A9Cu;
    SET_GPR_U32(ctx, 31, 0x495AA4u);
    ctx->pc = 0x495AA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x495A9Cu;
    // 0x495aa0: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x495A9Cu, 0x495AA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x495AA4u;
label_495aa4:
    // 0x495aa4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x495aa4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x495aa8: 0x92430225  lbu         $v1, 0x225($s2)
    ctx->pc = 0x495aa8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 549)));
    // 0x495aac: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x495aacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x495ab0: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x495AB0u;
    {
        const bool branch_taken_0x495ab0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x495AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x495AB0u;
        // 0x495ab4: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x495ab0) {
            ctx->pc = 0x495AC8u;
            goto label_495ac8;
        }
    }
    ctx->pc = 0x495AB8u;
    // 0x495ab8: 0x5062000e  beql        $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x495AB8u;
    {
        const bool branch_taken_0x495ab8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x495ab8) {
            ctx->pc = 0x495ABCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x495AB8u;
            // 0x495abc: 0x8e4201c8  lw          $v0, 0x1C8($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x495AF4u;
            goto label_495af4;
        }
    }
    ctx->pc = 0x495AC0u;
    // 0x495ac0: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x495AC0u;
    {
        const bool branch_taken_0x495ac0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x495AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x495AC0u;
        // 0x495ac4: 0x8e43031c  lw          $v1, 0x31C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x495ac0) {
            ctx->pc = 0x495B54u;
            goto label_495b54;
        }
    }
    ctx->pc = 0x495AC8u;
label_495ac8:
    // 0x495ac8: 0x8e4201c8  lw          $v0, 0x1C8($s2)
    ctx->pc = 0x495ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x495acc: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x495accu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x495ad0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x495ad0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x495ad4: 0x3c040080  lui         $a0, 0x80
    ctx->pc = 0x495ad4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)128 << 16));
    // 0x495ad8: 0xa21023  subu        $v0, $a1, $v0
    ctx->pc = 0x495ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x495adc: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x495adcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x495ae0: 0x82202a  slt         $a0, $a0, $v0
    ctx->pc = 0x495ae0u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x495ae4: 0x1080001f  beqz        $a0, . + 4 + (0x1F << 2)
    ctx->pc = 0x495AE4u;
    {
        const bool branch_taken_0x495ae4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x495AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x495AE4u;
        // 0x495ae8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x495ae4) {
            ctx->pc = 0x495B64u;
            goto label_495b64;
        }
    }
    ctx->pc = 0x495AECu;
    // 0x495aec: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x495AECu;
    {
        const bool branch_taken_0x495aec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x495aec) {
            ctx->pc = 0x495B1Cu;
            goto label_495b1c;
        }
    }
    ctx->pc = 0x495AF4u;
label_495af4:
    // 0x495af4: 0x3c0400ff  lui         $a0, 0xFF
    ctx->pc = 0x495af4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
    // 0x495af8: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x495af8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x495afc: 0x3c03007f  lui         $v1, 0x7F
    ctx->pc = 0x495afcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)127 << 16));
    // 0x495b00: 0xa21023  subu        $v0, $a1, $v0
    ctx->pc = 0x495b00u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x495b04: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x495b04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x495b08: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x495b08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x495b0c: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x495b0cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x495b10: 0x54600015  bnel        $v1, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x495B10u;
    {
        const bool branch_taken_0x495b10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x495b10) {
            ctx->pc = 0x495B14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x495B10u;
            // 0x495b14: 0x92440001  lbu         $a0, 0x1($s2) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x495B68u;
            goto label_495b68;
        }
    }
    ctx->pc = 0x495B18u;
    // 0x495b18: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x495b18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_495b1c:
    // 0x495b1c: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x495B1Cu;
    SET_GPR_U32(ctx, 31, 0x495B24u);
    ctx->pc = 0x495B20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x495B1Cu;
    // 0x495b20: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x495B1Cu, 0x495B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x495B24u;
label_495b24:
    // 0x495b24: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x495b24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x495b28: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x495b28u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x495b2c: 0x0  nop
    ctx->pc = 0x495b2cu;
    // NOP
    // 0x495b30: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x495b30u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x495b34: 0x0  nop
    ctx->pc = 0x495b34u;
    // NOP
    // 0x495b38: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x495B38u;
    {
        const bool branch_taken_0x495b38 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x495B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x495B38u;
        // 0x495b3c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x495b38) {
            ctx->pc = 0x495B64u;
            goto label_495b64;
        }
    }
    ctx->pc = 0x495B40u;
    // 0x495b40: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x495b40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x495b44: 0xc1254c2  jal         func_495308
    ctx->pc = 0x495B44u;
    SET_GPR_U32(ctx, 31, 0x495B4Cu);
    ctx->pc = 0x495B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x495B44u;
    // 0x495b48: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x495308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x495308u, 0x495B44u, 0x495B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x495B4Cu;
label_495b4c:
    // 0x495b4c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x495B4Cu;
    {
        const bool branch_taken_0x495b4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x495B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x495B4Cu;
        // 0x495b50: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x495b4c) {
            ctx->pc = 0x495B64u;
            goto label_495b64;
        }
    }
    ctx->pc = 0x495B54u;
label_495b54:
    // 0x495b54: 0x10a083  sra         $s4, $s0, 2
    ctx->pc = 0x495b54u;
    SET_GPR_S32(ctx, 20, SRA32(GPR_S32(ctx, 16), 2));
    // 0x495b58: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x495b58u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x495b5c: 0x38420023  xori        $v0, $v0, 0x23
    ctx->pc = 0x495b5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)35);
    // 0x495b60: 0x2a00b  movn        $s4, $zero, $v0
    ctx->pc = 0x495b60u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 0));
label_495b64:
    // 0x495b64: 0x92440001  lbu         $a0, 0x1($s2)
    ctx->pc = 0x495b64u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
label_495b68:
    // 0x495b68: 0xc186a88  jal         func_61AA20
    ctx->pc = 0x495B68u;
    SET_GPR_U32(ctx, 31, 0x495B70u);
    ctx->pc = 0x495B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x495B68u;
    // 0x495b6c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61AA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61AA20u, 0x495B68u, 0x495B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x495B70u;
label_495b70:
    // 0x495b70: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x495b70u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_495b74:
    // 0x495b74: 0x2141023  subu        $v0, $s0, $s4
    ctx->pc = 0x495b74u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
    // 0x495b78: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x495b78u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x495b7c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x495b7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x495b80: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x495b80u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x495b84: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x495b84u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x495b88: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x495b88u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x495b8c: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x495b8cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x495b90: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x495b90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x495b94: 0x3e00008  jr          $ra
    ctx->pc = 0x495B94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x495B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x495B94u;
        // 0x495b98: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x495B94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x495B9Cu;
    // 0x495b9c: 0x0  nop
    ctx->pc = 0x495b9cu;
    // NOP
}
