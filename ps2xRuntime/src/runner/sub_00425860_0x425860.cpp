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

// Function: sub_00425860
// Address: 0x425860 - 0x425bd0
void sub_00425860_0x425860(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00425860_0x425860");
#endif

    switch (ctx->pc) {
        case 0x4258b8u: goto label_4258b8;
        case 0x4258c0u: goto label_4258c0;
        case 0x4258ccu: goto label_4258cc;
        case 0x4258e8u: goto label_4258e8;
        case 0x425904u: goto label_425904;
        case 0x425920u: goto label_425920;
        case 0x425948u: goto label_425948;
        case 0x425958u: goto label_425958;
        case 0x425a6cu: goto label_425a6c;
        case 0x425a84u: goto label_425a84;
        case 0x425aacu: goto label_425aac;
        case 0x425b8cu: goto label_425b8c;
        default: break;
    }

    ctx->pc = 0x425860u;

    // 0x425860: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x425860u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x425864: 0xe7b400a0  swc1        $f20, 0xA0($sp)
    ctx->pc = 0x425864u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x425868: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x425868u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x42586c: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x42586cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x425870: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x425870u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x425874: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x425874u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x425878: 0x3c150094  lui         $s5, 0x94
    ctx->pc = 0x425878u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)148 << 16));
    // 0x42587c: 0x26b53a68  addiu       $s5, $s5, 0x3A68
    ctx->pc = 0x42587cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 14952));
    // 0x425880: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x425880u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x425884: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x425884u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x425888: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x425888u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x42588c: 0x2417007f  addiu       $s7, $zero, 0x7F
    ctx->pc = 0x42588cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x425890: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x425890u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x425894: 0x241e001f  addiu       $fp, $zero, 0x1F
    ctx->pc = 0x425894u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x425898: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x425898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x42589c: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x42589cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x4258a0: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x4258a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x4258a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4258a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4258a8: 0x3c014023  lui         $at, 0x4023
    ctx->pc = 0x4258a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16419 << 16));
    // 0x4258ac: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x4258acu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x4258b0: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4258b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4258b4: 0x0  nop
    ctx->pc = 0x4258b4u;
    // NOP
label_4258b8:
    // 0x4258b8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4258B8u;
    SET_GPR_U32(ctx, 31, 0x4258C0u);
    ctx->pc = 0x4258BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4258B8u;
    // 0x4258bc: 0x26140001  addiu       $s4, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4258B8u, 0x4258C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4258C0u;
label_4258c0:
    // 0x4258c0: 0x3205ffff  andi        $a1, $s0, 0xFFFF
    ctx->pc = 0x4258c0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x4258c4: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4258C4u;
    SET_GPR_U32(ctx, 31, 0x4258CCu);
    ctx->pc = 0x4258C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4258C4u;
    // 0x4258c8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4258C4u, 0x4258CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4258CCu;
label_4258cc:
    // 0x4258cc: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x4258ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x4258d0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4258d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4258d4: 0x8c627fb8  lw          $v0, 0x7FB8($v1)
    ctx->pc = 0x4258d4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x887FB8u));
    // 0x4258d8: 0x24717fb8  addiu       $s1, $v1, 0x7FB8
    ctx->pc = 0x4258d8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 32696));
    // 0x4258dc: 0x105e000b  beq         $v0, $fp, . + 4 + (0xB << 2)
    ctx->pc = 0x4258DCu;
    {
        const bool branch_taken_0x4258dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 30));
        ctx->pc = 0x4258E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4258DCu;
        // 0x4258e0: 0x92120b30  lbu         $s2, 0xB30($s0) (Delay Slot)
        SET_GPR_U32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4258dc) {
            ctx->pc = 0x42590Cu;
            goto label_42590c;
        }
    }
    ctx->pc = 0x4258E4u;
    // 0x4258e4: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x4258e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_4258e8:
    // 0x4258e8: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x4258e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4258ec: 0x12420051  beq         $s2, $v0, . + 4 + (0x51 << 2)
    ctx->pc = 0x4258ECu;
    {
        const bool branch_taken_0x4258ec = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x4258F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4258ECu;
        // 0x4258f0: 0x240200b2  addiu       $v0, $zero, 0xB2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 178));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4258ec) {
            ctx->pc = 0x425A34u;
            goto label_425a34;
        }
    }
    ctx->pc = 0x4258F4u;
    // 0x4258f4: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x4258f4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x4258f8: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x4258f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4258fc: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x4258FCu;
    {
        const bool branch_taken_0x4258fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4258fc) {
            ctx->pc = 0x4258E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4258e8;
        }
    }
    ctx->pc = 0x425904u;
label_425904:
    // 0x425904: 0x545e00a2  bnel        $v0, $fp, . + 4 + (0xA2 << 2)
    ctx->pc = 0x425904u;
    {
        const bool branch_taken_0x425904 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 30));
        if (branch_taken_0x425904) {
            ctx->pc = 0x425908u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x425904u;
            // 0x425908: 0x280802d  daddu       $s0, $s4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x425B90u;
            goto label_425b90;
        }
    }
    ctx->pc = 0x42590Cu;
label_42590c:
    // 0x42590c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x42590cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x425910: 0x16420058  bne         $s2, $v0, . + 4 + (0x58 << 2)
    ctx->pc = 0x425910u;
    {
        const bool branch_taken_0x425910 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x425914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x425910u;
        // 0x425914: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x425910) {
            ctx->pc = 0x425A74u;
            goto label_425a74;
        }
    }
    ctx->pc = 0x425918u;
    // 0x425918: 0xc1059ca  jal         func_416728
    ctx->pc = 0x425918u;
    SET_GPR_U32(ctx, 31, 0x425920u);
    ctx->pc = 0x42591Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x425918u;
    // 0x42591c: 0x24130024  addiu       $s3, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x425918u, 0x425920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x425920u;
label_425920:
    // 0x425920: 0x531018  mult        $v0, $v0, $s3
    ctx->pc = 0x425920u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x425924: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x425924u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x425928: 0x24639ab8  addiu       $v1, $v1, -0x6548
    ctx->pc = 0x425928u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941368));
    // 0x42592c: 0x24710004  addiu       $s1, $v1, 0x4
    ctx->pc = 0x42592cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x425930: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x425930u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x425934: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x425934u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x425938: 0x1060004e  beqz        $v1, . + 4 + (0x4E << 2)
    ctx->pc = 0x425938u;
    {
        const bool branch_taken_0x425938 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x42593Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x425938u;
        // 0x42593c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x425938) {
            ctx->pc = 0x425A74u;
            goto label_425a74;
        }
    }
    ctx->pc = 0x425940u;
    // 0x425940: 0xc1059ca  jal         func_416728
    ctx->pc = 0x425940u;
    SET_GPR_U32(ctx, 31, 0x425948u);
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x425940u, 0x425948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x425948u;
label_425948:
    // 0x425948: 0x531818  mult        $v1, $v0, $s3
    ctx->pc = 0x425948u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x42594c: 0x711021  addu        $v0, $v1, $s1
    ctx->pc = 0x42594cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x425950: 0xc105778  jal         func_415DE0
    ctx->pc = 0x425950u;
    SET_GPR_U32(ctx, 31, 0x425958u);
    ctx->pc = 0x425954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x425950u;
    // 0x425954: 0x8c510000  lw          $s1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x415DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415DE0u, 0x425950u, 0x425958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x425958u;
label_425958:
    // 0x425958: 0x5452008d  bnel        $v0, $s2, . + 4 + (0x8D << 2)
    ctx->pc = 0x425958u;
    {
        const bool branch_taken_0x425958 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x425958) {
            ctx->pc = 0x42595Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x425958u;
            // 0x42595c: 0x280802d  daddu       $s0, $s4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x425B90u;
            goto label_425b90;
        }
    }
    ctx->pc = 0x425960u;
    // 0x425960: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x425960u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x425964: 0x24423a68  addiu       $v0, $v0, 0x3A68
    ctx->pc = 0x425964u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14952));
    // 0x425968: 0xac50001c  sw          $s0, 0x1C($v0)
    ctx->pc = 0x425968u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x943A84u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x943A84u, _value); } while (0);
    // 0x42596c: 0xae000484  sw          $zero, 0x484($s0)
    ctx->pc = 0x42596cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1156), GPR_U32(ctx, 0));
    // 0x425970: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x425970u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x425974: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x425974u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x425978: 0x0  nop
    ctx->pc = 0x425978u;
    // NOP
    // 0x42597c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x42597cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x425980: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x425980u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x425984: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x425984u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x425988: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x425988u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x42598c: 0xa6020b9c  sh          $v0, 0xB9C($s0)
    ctx->pc = 0x42598cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2972), (uint16_t)GPR_U32(ctx, 2));
    // 0x425990: 0x92230001  lbu         $v1, 0x1($s1)
    ctx->pc = 0x425990u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x425994: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x425994u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x425998: 0x0  nop
    ctx->pc = 0x425998u;
    // NOP
    // 0x42599c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x42599cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4259a0: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x4259a0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x4259a4: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4259a4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x4259a8: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x4259a8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x4259ac: 0xa6020b9a  sh          $v0, 0xB9A($s0)
    ctx->pc = 0x4259acu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2970), (uint16_t)GPR_U32(ctx, 2));
    // 0x4259b0: 0x92230002  lbu         $v1, 0x2($s1)
    ctx->pc = 0x4259b0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x4259b4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x4259b4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4259b8: 0x0  nop
    ctx->pc = 0x4259b8u;
    // NOP
    // 0x4259bc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4259bcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4259c0: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x4259c0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x4259c4: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4259c4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x4259c8: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x4259c8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x4259cc: 0xa6020b98  sh          $v0, 0xB98($s0)
    ctx->pc = 0x4259ccu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2968), (uint16_t)GPR_U32(ctx, 2));
    // 0x4259d0: 0x92230003  lbu         $v1, 0x3($s1)
    ctx->pc = 0x4259d0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
    // 0x4259d4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x4259d4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4259d8: 0x0  nop
    ctx->pc = 0x4259d8u;
    // NOP
    // 0x4259dc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4259dcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4259e0: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x4259e0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x4259e4: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4259e4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x4259e8: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x4259e8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x4259ec: 0xa6020bae  sh          $v0, 0xBAE($s0)
    ctx->pc = 0x4259ecu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2990), (uint16_t)GPR_U32(ctx, 2));
    // 0x4259f0: 0x92230004  lbu         $v1, 0x4($s1)
    ctx->pc = 0x4259f0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x4259f4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x4259f4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4259f8: 0x0  nop
    ctx->pc = 0x4259f8u;
    // NOP
    // 0x4259fc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4259fcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x425a00: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x425a00u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x425a04: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x425a04u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x425a08: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x425a08u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x425a0c: 0xa6020b9e  sh          $v0, 0xB9E($s0)
    ctx->pc = 0x425a0cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2974), (uint16_t)GPR_U32(ctx, 2));
    // 0x425a10: 0x92230005  lbu         $v1, 0x5($s1)
    ctx->pc = 0x425a10u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 5)));
    // 0x425a14: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x425a14u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x425a18: 0x0  nop
    ctx->pc = 0x425a18u;
    // NOP
    // 0x425a1c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x425a1cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x425a20: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x425a20u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x425a24: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x425a24u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x425a28: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x425a28u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x425a2c: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x425A2Cu;
    {
        const bool branch_taken_0x425a2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x425A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x425A2Cu;
        // 0x425a30: 0xa6020ba4  sh          $v0, 0xBA4($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 2980), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x425a2c) {
            ctx->pc = 0x425B8Cu;
            goto label_425b8c;
        }
    }
    ctx->pc = 0x425A34u;
label_425a34:
    // 0x425a34: 0xa6170b9c  sh          $s7, 0xB9C($s0)
    ctx->pc = 0x425a34u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2972), (uint16_t)GPR_U32(ctx, 23));
    // 0x425a38: 0xa6020b9a  sh          $v0, 0xB9A($s0)
    ctx->pc = 0x425a38u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2970), (uint16_t)GPR_U32(ctx, 2));
    // 0x425a3c: 0x2406fffe  addiu       $a2, $zero, -0x2
    ctx->pc = 0x425a3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x425a40: 0xa6170b9e  sh          $s7, 0xB9E($s0)
    ctx->pc = 0x425a40u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2974), (uint16_t)GPR_U32(ctx, 23));
    // 0x425a44: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x425a44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x425a48: 0xaeb00000  sw          $s0, 0x0($s5)
    ctx->pc = 0x425a48u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 16));
    // 0x425a4c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x425a4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x425a50: 0x26b50004  addiu       $s5, $s5, 0x4
    ctx->pc = 0x425a50u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4));
    // 0x425a54: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x425a54u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x425a58: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x425a58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x425a5c: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x425a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x425a60: 0x461024  and         $v0, $v0, $a2
    ctx->pc = 0x425a60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 6));
    // 0x425a64: 0xc10d3f6  jal         func_434FD8
    ctx->pc = 0x425A64u;
    SET_GPR_U32(ctx, 31, 0x425A6Cu);
    ctx->pc = 0x425A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x425A64u;
    // 0x425a68: 0xac620014  sw          $v0, 0x14($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x434FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x434FD8u, 0x425A64u, 0x425A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x425A6Cu;
label_425a6c:
    // 0x425a6c: 0x1000ffa5  b           . + 4 + (-0x5B << 2)
    ctx->pc = 0x425A6Cu;
    {
        const bool branch_taken_0x425a6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x425A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x425A6Cu;
        // 0x425a70: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x425a6c) {
            ctx->pc = 0x425904u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_425904;
        }
    }
    ctx->pc = 0x425A74u;
label_425a74:
    // 0x425a74: 0x16420041  bne         $s2, $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x425A74u;
    {
        const bool branch_taken_0x425a74 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x425a74) {
            ctx->pc = 0x425B7Cu;
            goto label_425b7c;
        }
    }
    ctx->pc = 0x425A7Cu;
    // 0x425a7c: 0xc1059ca  jal         func_416728
    ctx->pc = 0x425A7Cu;
    SET_GPR_U32(ctx, 31, 0x425A84u);
    ctx->pc = 0x425A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x425A7Cu;
    // 0x425a80: 0x24130024  addiu       $s3, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x425A7Cu, 0x425A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x425A84u;
label_425a84:
    // 0x425a84: 0x531018  mult        $v0, $v0, $s3
    ctx->pc = 0x425a84u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x425a88: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x425a88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x425a8c: 0x24639ab8  addiu       $v1, $v1, -0x6548
    ctx->pc = 0x425a8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941368));
    // 0x425a90: 0x24710008  addiu       $s1, $v1, 0x8
    ctx->pc = 0x425a90u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x425a94: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x425a94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x425a98: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x425a98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x425a9c: 0x10600037  beqz        $v1, . + 4 + (0x37 << 2)
    ctx->pc = 0x425A9Cu;
    {
        const bool branch_taken_0x425a9c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x425a9c) {
            ctx->pc = 0x425B7Cu;
            goto label_425b7c;
        }
    }
    ctx->pc = 0x425AA4u;
    // 0x425aa4: 0xc1059ca  jal         func_416728
    ctx->pc = 0x425AA4u;
    SET_GPR_U32(ctx, 31, 0x425AACu);
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x425AA4u, 0x425AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x425AACu;
label_425aac:
    // 0x425aac: 0x531818  mult        $v1, $v0, $s3
    ctx->pc = 0x425aacu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x425ab0: 0x711021  addu        $v0, $v1, $s1
    ctx->pc = 0x425ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x425ab4: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x425ab4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x425ab8: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x425ab8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x425abc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x425abcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x425ac0: 0x0  nop
    ctx->pc = 0x425ac0u;
    // NOP
    // 0x425ac4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x425ac4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x425ac8: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x425ac8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x425acc: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x425accu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x425ad0: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x425ad0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x425ad4: 0xa6020b9c  sh          $v0, 0xB9C($s0)
    ctx->pc = 0x425ad4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2972), (uint16_t)GPR_U32(ctx, 2));
    // 0x425ad8: 0x90830001  lbu         $v1, 0x1($a0)
    ctx->pc = 0x425ad8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x425adc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x425adcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x425ae0: 0x0  nop
    ctx->pc = 0x425ae0u;
    // NOP
    // 0x425ae4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x425ae4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x425ae8: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x425ae8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x425aec: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x425aecu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x425af0: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x425af0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x425af4: 0xa6020b98  sh          $v0, 0xB98($s0)
    ctx->pc = 0x425af4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2968), (uint16_t)GPR_U32(ctx, 2));
    // 0x425af8: 0x90830002  lbu         $v1, 0x2($a0)
    ctx->pc = 0x425af8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x425afc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x425afcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x425b00: 0x0  nop
    ctx->pc = 0x425b00u;
    // NOP
    // 0x425b04: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x425b04u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x425b08: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x425b08u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x425b0c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x425b0cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x425b10: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x425b10u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x425b14: 0xa6020ba0  sh          $v0, 0xBA0($s0)
    ctx->pc = 0x425b14u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2976), (uint16_t)GPR_U32(ctx, 2));
    // 0x425b18: 0x90830003  lbu         $v1, 0x3($a0)
    ctx->pc = 0x425b18u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
    // 0x425b1c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x425b1cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x425b20: 0x0  nop
    ctx->pc = 0x425b20u;
    // NOP
    // 0x425b24: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x425b24u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x425b28: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x425b28u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x425b2c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x425b2cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x425b30: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x425b30u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x425b34: 0xa6020b9a  sh          $v0, 0xB9A($s0)
    ctx->pc = 0x425b34u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2970), (uint16_t)GPR_U32(ctx, 2));
    // 0x425b38: 0x90830004  lbu         $v1, 0x4($a0)
    ctx->pc = 0x425b38u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x425b3c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x425b3cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x425b40: 0x0  nop
    ctx->pc = 0x425b40u;
    // NOP
    // 0x425b44: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x425b44u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x425b48: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x425b48u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x425b4c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x425b4cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x425b50: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x425b50u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x425b54: 0xa6020b9e  sh          $v0, 0xB9E($s0)
    ctx->pc = 0x425b54u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2974), (uint16_t)GPR_U32(ctx, 2));
    // 0x425b58: 0x90830005  lbu         $v1, 0x5($a0)
    ctx->pc = 0x425b58u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 5)));
    // 0x425b5c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x425b5cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x425b60: 0x0  nop
    ctx->pc = 0x425b60u;
    // NOP
    // 0x425b64: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x425b64u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x425b68: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x425b68u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x425b6c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x425b6cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x425b70: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x425b70u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x425b74: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x425B74u;
    {
        const bool branch_taken_0x425b74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x425B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x425B74u;
        // 0x425b78: 0xa6020bb4  sh          $v0, 0xBB4($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 2996), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x425b74) {
            ctx->pc = 0x425B8Cu;
            goto label_425b8c;
        }
    }
    ctx->pc = 0x425B7Cu;
label_425b7c:
    // 0x425b7c: 0x52400004  beql        $s2, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x425B7Cu;
    {
        const bool branch_taken_0x425b7c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x425b7c) {
            ctx->pc = 0x425B80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x425B7Cu;
            // 0x425b80: 0x280802d  daddu       $s0, $s4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x425B90u;
            goto label_425b90;
        }
    }
    ctx->pc = 0x425B84u;
    // 0x425b84: 0xc105aec  jal         func_416BB0
    ctx->pc = 0x425B84u;
    SET_GPR_U32(ctx, 31, 0x425B8Cu);
    ctx->pc = 0x425B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x425B84u;
    // 0x425b88: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416BB0u, 0x425B84u, 0x425B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x425B8Cu;
label_425b8c:
    // 0x425b8c: 0x280802d  daddu       $s0, $s4, $zero
    ctx->pc = 0x425b8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_425b90:
    // 0x425b90: 0x2a02000b  slti        $v0, $s0, 0xB
    ctx->pc = 0x425b90u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x425b94: 0x1440ff48  bnez        $v0, . + 4 + (-0xB8 << 2)
    ctx->pc = 0x425B94u;
    {
        const bool branch_taken_0x425b94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x425B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x425B94u;
        // 0x425b98: 0x7bb10080  lq          $s1, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x425b94) {
            ctx->pc = 0x4258B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4258b8;
        }
    }
    ctx->pc = 0x425B9Cu;
    // 0x425b9c: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x425b9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x425ba0: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x425ba0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x425ba4: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x425ba4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x425ba8: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x425ba8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x425bac: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x425bacu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x425bb0: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x425bb0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x425bb4: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x425bb4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x425bb8: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x425bb8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x425bbc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x425bbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x425bc0: 0xc7b400a0  lwc1        $f20, 0xA0($sp)
    ctx->pc = 0x425bc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x425bc4: 0x3e00008  jr          $ra
    ctx->pc = 0x425BC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x425BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x425BC4u;
        // 0x425bc8: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x425BC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x425BCCu;
    // 0x425bcc: 0x0  nop
    ctx->pc = 0x425bccu;
    // NOP
}
