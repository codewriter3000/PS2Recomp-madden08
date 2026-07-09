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

// Function: FUN_0041d560
// Address: 0x41d560 - 0x41d780
void FUN_0041d560_0x41d560(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0041d560_0x41d560");
#endif

    switch (ctx->pc) {
        case 0x41d59cu: goto label_41d59c;
        case 0x41d5acu: goto label_41d5ac;
        case 0x41d5e0u: goto label_41d5e0;
        case 0x41d600u: goto label_41d600;
        case 0x41d614u: goto label_41d614;
        case 0x41d644u: goto label_41d644;
        case 0x41d688u: goto label_41d688;
        case 0x41d6a8u: goto label_41d6a8;
        case 0x41d6f0u: goto label_41d6f0;
        case 0x41d70cu: goto label_41d70c;
        case 0x41d724u: goto label_41d724;
        case 0x41d72cu: goto label_41d72c;
        case 0x41d734u: goto label_41d734;
        case 0x41d740u: goto label_41d740;
        case 0x41d754u: goto label_41d754;
        default: break;
    }

    ctx->pc = 0x41d560u;

    // 0x41d560: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x41d560u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x41d564: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x41d564u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x41d568: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x41d568u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41d56c: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x41d56cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x41d570: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x41d570u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x41d574: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x41d574u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41d578: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x41d578u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x41d57c: 0x2412003f  addiu       $s2, $zero, 0x3F
    ctx->pc = 0x41d57cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x41d580: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x41d580u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x41d584: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x41d584u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x41d588: 0xe7b500a8  swc1        $f21, 0xA8($sp)
    ctx->pc = 0x41d588u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 168), bits); }
    // 0x41d58c: 0x3c150094  lui         $s5, 0x94
    ctx->pc = 0x41d58cu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)148 << 16));
    // 0x41d590: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x41d590u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x41d594: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x41D594u;
    SET_GPR_U32(ctx, 31, 0x41D59Cu);
    ctx->pc = 0x41D598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41D594u;
    // 0x41d598: 0xe7b400a0  swc1        $f20, 0xA0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x41D594u, 0x41D59Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41D59Cu;
label_41d59c:
    // 0x41d59c: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x41d59cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x41d5a0: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x41d5a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x41d5a4: 0xc1059ca  jal         func_416728
    ctx->pc = 0x41D5A4u;
    SET_GPR_U32(ctx, 31, 0x41D5ACu);
    ctx->pc = 0x41D5A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41D5A4u;
    // 0x41d5a8: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x41D5A4u, 0x41D5ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41D5ACu;
label_41d5ac:
    // 0x41d5ac: 0x240300dc  addiu       $v1, $zero, 0xDC
    ctx->pc = 0x41d5acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 220));
    // 0x41d5b0: 0x24040024  addiu       $a0, $zero, 0x24
    ctx->pc = 0x41d5b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x41d5b4: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x41d5b4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x41d5b8: 0x2048018  mult        $s0, $s0, $a0
    ctx->pc = 0x41d5b8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x41d5bc: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x41d5bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x41d5c0: 0x3c0141f5  lui         $at, 0x41F5
    ctx->pc = 0x41d5c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16885 << 16));
    // 0x41d5c4: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x41d5c4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x41d5c8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x41d5c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x41d5cc: 0x24638c34  addiu       $v1, $v1, -0x73CC
    ctx->pc = 0x41d5ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294937652));
    // 0x41d5d0: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x41d5d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x41d5d4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x41d5d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x41d5d8: 0x509821  addu        $s3, $v0, $s0
    ctx->pc = 0x41d5d8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x41d5dc: 0x26620008  addiu       $v0, $s3, 0x8
    ctx->pc = 0x41d5dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
label_41d5e0:
    // 0x41d5e0: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x41d5e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x41d5e4: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x41d5e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x41d5e8: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x41d5e8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x41d5ec: 0x10640041  beq         $v1, $a0, . + 4 + (0x41 << 2)
    ctx->pc = 0x41D5ECu;
    {
        const bool branch_taken_0x41d5ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x41D5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41D5ECu;
        // 0x41d5f0: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41d5ec) {
            ctx->pc = 0x41D6F4u;
            goto label_41d6f4;
        }
    }
    ctx->pc = 0x41D5F4u;
    // 0x41d5f4: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x41d5f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41d5f8: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x41D5F8u;
    SET_GPR_U32(ctx, 31, 0x41D600u);
    ctx->pc = 0x41D5FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41D5F8u;
    // 0x41d5fc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x41D5F8u, 0x41D600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41D600u;
label_41d600:
    // 0x41d600: 0x4491a000  mtc1        $s1, $f20
    ctx->pc = 0x41d600u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x41d604: 0x0  nop
    ctx->pc = 0x41d604u;
    // NOP
    // 0x41d608: 0x4680a520  cvt.s.w     $f20, $f20
    ctx->pc = 0x41d608u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[20], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    // 0x41d60c: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x41D60Cu;
    SET_GPR_U32(ctx, 31, 0x41D614u);
    ctx->pc = 0x41D610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41D60Cu;
    // 0x41d610: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x41D60Cu, 0x41D614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41D614u;
label_41d614:
    // 0x41d614: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x41d614u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x41d618: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x41d618u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41d61c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x41d61cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x41d620: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x41d620u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x41d624: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x41d624u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x41d628: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x41d628u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41d62c: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x41d62cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x41d630: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x41d630u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x41d634: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x41d634u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x41d638: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x41d638u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x41d63c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x41D63Cu;
    SET_GPR_U32(ctx, 31, 0x41D644u);
    ctx->pc = 0x41D640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41D63Cu;
    // 0x41d640: 0xe7a00014  swc1        $f0, 0x14($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x41D63Cu, 0x41D644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41D644u;
label_41d644:
    // 0x41d644: 0xc7a10010  lwc1        $f1, 0x10($sp)
    ctx->pc = 0x41d644u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x41d648: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x41d648u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41d64c: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x41d64cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x41d650: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x41d650u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41d654: 0x46150842  mul.s       $f1, $f1, $f21
    ctx->pc = 0x41d654u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[21]);
    // 0x41d658: 0xa3a00003  sb          $zero, 0x3($sp)
    ctx->pc = 0x41d658u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 0));
    // 0x41d65c: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x41d65cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x41d660: 0xa3b20000  sb          $s2, 0x0($sp)
    ctx->pc = 0x41d660u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 18));
    // 0x41d664: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x41d664u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41d668: 0x460008a4  .word       0x460008A4                   # cvt.w.s     $f2, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x41d668u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x41d66c: 0x44021000  mfc1        $v0, $f2
    ctx->pc = 0x41d66cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x41d670: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x41d670u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x41d674: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x41d674u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x41d678: 0xa3a20001  sb          $v0, 0x1($sp)
    ctx->pc = 0x41d678u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x41d67c: 0xa3a30002  sb          $v1, 0x2($sp)
    ctx->pc = 0x41d67cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x41d680: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x41D680u;
    SET_GPR_U32(ctx, 31, 0x41D688u);
    ctx->pc = 0x41D684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41D680u;
    // 0x41d684: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x41D680u, 0x41D688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41D688u;
label_41d688:
    // 0x41d688: 0x3c01c270  lui         $at, 0xC270
    ctx->pc = 0x41d688u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49776 << 16));
    // 0x41d68c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x41d68cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x41d690: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x41d690u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41d694: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x41d694u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41d698: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x41d698u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x41d69c: 0x46140001  sub.s       $f0, $f0, $f20
    ctx->pc = 0x41d69cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
    // 0x41d6a0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x41D6A0u;
    SET_GPR_U32(ctx, 31, 0x41D6A8u);
    ctx->pc = 0x41D6A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41D6A0u;
    // 0x41d6a4: 0xe7a00014  swc1        $f0, 0x14($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x41D6A0u, 0x41D6A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41D6A8u;
label_41d6a8:
    // 0x41d6a8: 0xc7a10010  lwc1        $f1, 0x10($sp)
    ctx->pc = 0x41d6a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x41d6ac: 0x240200c0  addiu       $v0, $zero, 0xC0
    ctx->pc = 0x41d6acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    // 0x41d6b0: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x41d6b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x41d6b4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x41d6b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41d6b8: 0x46150842  mul.s       $f1, $f1, $f21
    ctx->pc = 0x41d6b8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[21]);
    // 0x41d6bc: 0xa3a20003  sb          $v0, 0x3($sp)
    ctx->pc = 0x41d6bcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 2));
    // 0x41d6c0: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x41d6c0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x41d6c4: 0xa3b20000  sb          $s2, 0x0($sp)
    ctx->pc = 0x41d6c4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 18));
    // 0x41d6c8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x41d6c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41d6cc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x41d6ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41d6d0: 0x460008a4  .word       0x460008A4                   # cvt.w.s     $f2, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x41d6d0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x41d6d4: 0x44021000  mfc1        $v0, $f2
    ctx->pc = 0x41d6d4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x41d6d8: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x41d6d8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x41d6dc: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x41d6dcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x41d6e0: 0xa3a20001  sb          $v0, 0x1($sp)
    ctx->pc = 0x41d6e0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x41d6e4: 0xa3a30002  sb          $v1, 0x2($sp)
    ctx->pc = 0x41d6e4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x41d6e8: 0xc12e276  jal         func_4B89D8
    ctx->pc = 0x41D6E8u;
    SET_GPR_U32(ctx, 31, 0x41D6F0u);
    ctx->pc = 0x41D6ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41D6E8u;
    // 0x41d6ec: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B89D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B89D8u, 0x41D6E8u, 0x41D6F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41D6F0u;
label_41d6f0:
    // 0x41d6f0: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x41d6f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_41d6f4:
    // 0x41d6f4: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x41d6f4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x41d6f8: 0x2e230003  sltiu       $v1, $s1, 0x3
    ctx->pc = 0x41d6f8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x41d6fc: 0x1460ffb8  bnez        $v1, . + 4 + (-0x48 << 2)
    ctx->pc = 0x41D6FCu;
    {
        const bool branch_taken_0x41d6fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x41D700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41D6FCu;
        // 0x41d700: 0x26620008  addiu       $v0, $s3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41d6fc) {
            ctx->pc = 0x41D5E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_41d5e0;
        }
    }
    ctx->pc = 0x41D704u;
    // 0x41d704: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x41D704u;
    SET_GPR_U32(ctx, 31, 0x41D70Cu);
    ctx->pc = 0x41D708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41D704u;
    // 0x41d708: 0x26b038e8  addiu       $s0, $s5, 0x38E8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 14568));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x41D704u, 0x41D70Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41D70Cu;
label_41d70c:
    // 0x41d70c: 0xc6ac38e8  lwc1        $f12, 0x38E8($s5)
    ctx->pc = 0x41d70cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 14568)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x41d710: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x41d710u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41d714: 0xc60d0004  lwc1        $f13, 0x4($s0)
    ctx->pc = 0x41d714u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x41d718: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x41d718u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x41d71c: 0xc105b78  jal         func_416DE0
    ctx->pc = 0x41D71Cu;
    SET_GPR_U32(ctx, 31, 0x41D724u);
    ctx->pc = 0x41D720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41D71Cu;
    // 0x41d720: 0x92050011  lbu         $a1, 0x11($s0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416DE0u, 0x41D71Cu, 0x41D724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41D724u;
label_41d724:
    // 0x41d724: 0xc164bf2  jal         func_592FC8
    ctx->pc = 0x41D724u;
    SET_GPR_U32(ctx, 31, 0x41D72Cu);
    ctx->pc = 0x592FC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x592FC8u, 0x41D724u, 0x41D72Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41D72Cu;
label_41d72c:
    // 0x41d72c: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x41D72Cu;
    SET_GPR_U32(ctx, 31, 0x41D734u);
    ctx->pc = 0x41D730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41D72Cu;
    // 0x41d730: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x41D72Cu, 0x41D734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41D734u;
label_41d734:
    // 0x41d734: 0x92050011  lbu         $a1, 0x11($s0)
    ctx->pc = 0x41d734u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 17)));
    // 0x41d738: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x41D738u;
    SET_GPR_U32(ctx, 31, 0x41D740u);
    ctx->pc = 0x41D73Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41D738u;
    // 0x41d73c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x41D738u, 0x41D740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41D740u;
label_41d740:
    // 0x41d740: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x41d740u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41d744: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x41d744u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41d748: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x41d748u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41d74c: 0xc105c6e  jal         func_4171B8
    ctx->pc = 0x41D74Cu;
    SET_GPR_U32(ctx, 31, 0x41D754u);
    ctx->pc = 0x41D750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41D74Cu;
    // 0x41d750: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4171B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4171B8u, 0x41D74Cu, 0x41D754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41D754u;
label_41d754:
    // 0x41d754: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x41d754u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x41d758: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x41d758u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x41d75c: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x41d75cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x41d760: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x41d760u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x41d764: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x41d764u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x41d768: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x41d768u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x41d76c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x41d76cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x41d770: 0xc7b500a8  lwc1        $f21, 0xA8($sp)
    ctx->pc = 0x41d770u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x41d774: 0xc7b400a0  lwc1        $f20, 0xA0($sp)
    ctx->pc = 0x41d774u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x41d778: 0x3e00008  jr          $ra
    ctx->pc = 0x41D778u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41D77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41D778u;
        // 0x41d77c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41D778u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41D780u;
}
