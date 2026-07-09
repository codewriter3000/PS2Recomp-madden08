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

// Function: FUN_004f9610
// Address: 0x4f9610 - 0x4f9c10
void FUN_004f9610_0x4f9610(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004f9610_0x4f9610");
#endif

    switch (ctx->pc) {
        case 0x4f9640u: goto label_4f9640;
        case 0x4f964cu: goto label_4f964c;
        case 0x4f96bcu: goto label_4f96bc;
        case 0x4f96e8u: goto label_4f96e8;
        case 0x4f96f4u: goto label_4f96f4;
        case 0x4f973cu: goto label_4f973c;
        case 0x4f9748u: goto label_4f9748;
        case 0x4f977cu: goto label_4f977c;
        case 0x4f979cu: goto label_4f979c;
        case 0x4f97b4u: goto label_4f97b4;
        case 0x4f97c4u: goto label_4f97c4;
        case 0x4f97d4u: goto label_4f97d4;
        case 0x4f97e4u: goto label_4f97e4;
        case 0x4f97f4u: goto label_4f97f4;
        case 0x4f980cu: goto label_4f980c;
        case 0x4f981cu: goto label_4f981c;
        case 0x4f982cu: goto label_4f982c;
        case 0x4f983cu: goto label_4f983c;
        case 0x4f9854u: goto label_4f9854;
        case 0x4f9888u: goto label_4f9888;
        case 0x4f9890u: goto label_4f9890;
        case 0x4f98c8u: goto label_4f98c8;
        case 0x4f98ecu: goto label_4f98ec;
        case 0x4f9930u: goto label_4f9930;
        case 0x4f9954u: goto label_4f9954;
        case 0x4f9970u: goto label_4f9970;
        case 0x4f99d4u: goto label_4f99d4;
        case 0x4f99f0u: goto label_4f99f0;
        case 0x4f9a68u: goto label_4f9a68;
        case 0x4f9af8u: goto label_4f9af8;
        case 0x4f9b08u: goto label_4f9b08;
        case 0x4f9b10u: goto label_4f9b10;
        case 0x4f9b30u: goto label_4f9b30;
        case 0x4f9b3cu: goto label_4f9b3c;
        case 0x4f9b78u: goto label_4f9b78;
        case 0x4f9bbcu: goto label_4f9bbc;
        case 0x4f9be8u: goto label_4f9be8;
        default: break;
    }

    ctx->pc = 0x4f9610u;

    // 0x4f9610: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x4f9610u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x4f9614: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x4f9614u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x4f9618: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4f9618u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f961c: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x4f961cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x4f9620: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x4f9620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x4f9624: 0x26110150  addiu       $s1, $s0, 0x150
    ctx->pc = 0x4f9624u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x4f9628: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x4f9628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x4f962c: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x4f962cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x4f9630: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x4f9630u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x4f9634: 0x26140400  addiu       $s4, $s0, 0x400
    ctx->pc = 0x4f9634u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), 1024));
    // 0x4f9638: 0xc181a60  jal         func_606980
    ctx->pc = 0x4F9638u;
    SET_GPR_U32(ctx, 31, 0x4F9640u);
    ctx->pc = 0x4F963Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F9638u;
    // 0x4f963c: 0xe7b400e0  swc1        $f20, 0xE0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x606980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606980u, 0x4F9638u, 0x4F9640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9640u;
label_4f9640:
    // 0x4f9640: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x4f9640u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x4f9644: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4F9644u;
    SET_GPR_U32(ctx, 31, 0x4F964Cu);
    ctx->pc = 0x4F9648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F9644u;
    // 0x4f9648: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4F9644u, 0x4F964Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F964Cu;
label_4f964c:
    // 0x4f964c: 0x8e03031c  lw          $v1, 0x31C($s0)
    ctx->pc = 0x4f964cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4f9650: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x4f9650u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4f9654: 0x3c013d04  lui         $at, 0x3D04
    ctx->pc = 0x4f9654u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15620 << 16));
    // 0x4f9658: 0x34212108  ori         $at, $at, 0x2108
    ctx->pc = 0x4f9658u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)8456);
    // 0x4f965c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4f965cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4f9660: 0x2404003c  addiu       $a0, $zero, 0x3C
    ctx->pc = 0x4f9660u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x4f9664: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x4f9664u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x4f9668: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x4f9668u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x4f966c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4f966cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4f9670: 0x3043001f  andi        $v1, $v0, 0x1F
    ctx->pc = 0x4f9670u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)31);
    // 0x4f9674: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x4f9674u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f9678: 0x0  nop
    ctx->pc = 0x4f9678u;
    // NOP
    // 0x4f967c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4f967cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4f9680: 0x21143  sra         $v0, $v0, 5
    ctx->pc = 0x4f9680u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 5));
    // 0x4f9684: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x4f9684u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4f9688: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x4f9688u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x4f968c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x4f968cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4f9690: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4f9690u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x4f9694: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x4f9694u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x4f9698: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x4f9698u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4f969c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4F969Cu;
    {
        const bool branch_taken_0x4f969c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4F96A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F969Cu;
        // 0x4f96a0: 0xae220020  sw          $v0, 0x20($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f969c) {
            ctx->pc = 0x4F96ACu;
            goto label_4f96ac;
        }
    }
    ctx->pc = 0x4F96A4u;
    // 0x4f96a4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4F96A4u;
    {
        const bool branch_taken_0x4f96a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F96A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F96A4u;
        // 0x4f96a8: 0xa2200027  sb          $zero, 0x27($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 39), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f96a4) {
            ctx->pc = 0x4F96B4u;
            goto label_4f96b4;
        }
    }
    ctx->pc = 0x4F96ACu;
label_4f96ac:
    // 0x4f96ac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4f96acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4f96b0: 0xa2220027  sb          $v0, 0x27($s1)
    ctx->pc = 0x4f96b0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 39), (uint8_t)GPR_U32(ctx, 2));
label_4f96b4:
    // 0x4f96b4: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4F96B4u;
    SET_GPR_U32(ctx, 31, 0x4F96BCu);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4F96B4u, 0x4F96BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F96BCu;
label_4f96bc:
    // 0x4f96bc: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4f96bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4f96c0: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4f96c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4f96c4: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4f96c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4f96c8: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x4f96c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x4f96cc: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x4f96ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x4f96d0: 0x6ba20037  ldl         $v0, 0x37($sp)
    ctx->pc = 0x4f96d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4f96d4: 0x6fa20030  ldr         $v0, 0x30($sp)
    ctx->pc = 0x4f96d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x4f96d8: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x4f96d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4f96dc: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x4f96dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4f96e0: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4F96E0u;
    SET_GPR_U32(ctx, 31, 0x4F96E8u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4F96E0u, 0x4F96E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F96E8u;
label_4f96e8:
    // 0x4f96e8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4f96e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f96ec: 0xc14750a  jal         func_51D428
    ctx->pc = 0x4F96ECu;
    SET_GPR_U32(ctx, 31, 0x4F96F4u);
    ctx->pc = 0x4F96F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F96ECu;
    // 0x4f96f0: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x4F96ECu, 0x4F96F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F96F4u;
label_4f96f4:
    // 0x4f96f4: 0xc60001b0  lwc1        $f0, 0x1B0($s0)
    ctx->pc = 0x4f96f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f96f8: 0xc7a10010  lwc1        $f1, 0x10($sp)
    ctx->pc = 0x4f96f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4f96fc: 0xe6200018  swc1        $f0, 0x18($s1)
    ctx->pc = 0x4f96fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 24), bits); }
    // 0x4f9700: 0xc6000218  lwc1        $f0, 0x218($s0)
    ctx->pc = 0x4f9700u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 536)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f9704: 0xc7a20014  lwc1        $f2, 0x14($sp)
    ctx->pc = 0x4f9704u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4f9708: 0xe620001c  swc1        $f0, 0x1C($s1)
    ctx->pc = 0x4f9708u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 28), bits); }
    // 0x4f970c: 0x8e0201c8  lw          $v0, 0x1C8($s0)
    ctx->pc = 0x4f970cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x4f9710: 0xae220010  sw          $v0, 0x10($s1)
    ctx->pc = 0x4f9710u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
    // 0x4f9714: 0x8e0301c8  lw          $v1, 0x1C8($s0)
    ctx->pc = 0x4f9714u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x4f9718: 0xa2200026  sb          $zero, 0x26($s1)
    ctx->pc = 0x4f9718u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 38), (uint8_t)GPR_U32(ctx, 0));
    // 0x4f971c: 0xae230014  sw          $v1, 0x14($s1)
    ctx->pc = 0x4f971cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 3));
    // 0x4f9720: 0xa2200028  sb          $zero, 0x28($s1)
    ctx->pc = 0x4f9720u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 40), (uint8_t)GPR_U32(ctx, 0));
    // 0x4f9724: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x4f9724u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4f9728: 0x90430002  lbu         $v1, 0x2($v0)
    ctx->pc = 0x4f9728u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x4f972c: 0xe6210000  swc1        $f1, 0x0($s1)
    ctx->pc = 0x4f972cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x4f9730: 0xa2230025  sb          $v1, 0x25($s1)
    ctx->pc = 0x4f9730u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 37), (uint8_t)GPR_U32(ctx, 3));
    // 0x4f9734: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4F9734u;
    SET_GPR_U32(ctx, 31, 0x4F973Cu);
    ctx->pc = 0x4F9738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F9734u;
    // 0x4f9738: 0xe6220004  swc1        $f2, 0x4($s1) (Delay Slot)
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4F9734u, 0x4F973Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F973Cu;
label_4f973c:
    // 0x4f973c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4f973cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f9740: 0xc18681c  jal         func_61A070
    ctx->pc = 0x4F9740u;
    SET_GPR_U32(ctx, 31, 0x4F9748u);
    ctx->pc = 0x4F9744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F9740u;
    // 0x4f9744: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61A070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61A070u, 0x4F9740u, 0x4F9748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9748u;
label_4f9748:
    // 0x4f9748: 0x3c0147c3  lui         $at, 0x47C3
    ctx->pc = 0x4f9748u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18371 << 16));
    // 0x4f974c: 0x34214f80  ori         $at, $at, 0x4F80
    ctx->pc = 0x4f974cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)20352);
    // 0x4f9750: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4f9750u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f9754: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x4f9754u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x4f9758: 0xa2220024  sb          $v0, 0x24($s1)
    ctx->pc = 0x4f9758u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 36), (uint8_t)GPR_U32(ctx, 2));
    // 0x4f975c: 0xe620000c  swc1        $f0, 0xC($s1)
    ctx->pc = 0x4f975cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 12), bits); }
    // 0x4f9760: 0xe6200008  swc1        $f0, 0x8($s1)
    ctx->pc = 0x4f9760u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    // 0x4f9764: 0xa2200029  sb          $zero, 0x29($s1)
    ctx->pc = 0x4f9764u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 41), (uint8_t)GPR_U32(ctx, 0));
    // 0x4f9768: 0x90627d2d  lbu         $v0, 0x7D2D($v1)
    ctx->pc = 0x4f9768u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x887D2Du));
    // 0x4f976c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4F976Cu;
    {
        const bool branch_taken_0x4f976c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F9770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F976Cu;
        // 0x4f9770: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f976c) {
            ctx->pc = 0x4F9790u;
            goto label_4f9790;
        }
    }
    ctx->pc = 0x4F9774u;
    // 0x4f9774: 0xc1059c6  jal         func_416718
    ctx->pc = 0x4F9774u;
    SET_GPR_U32(ctx, 31, 0x4F977Cu);
    ctx->pc = 0x416718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416718u, 0x4F9774u, 0x4F977Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F977Cu;
label_4f977c:
    // 0x4f977c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x4f977cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4f9780: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4F9780u;
    {
        const bool branch_taken_0x4f9780 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4F9784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F9780u;
        // 0x4f9784: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f9780) {
            ctx->pc = 0x4F9790u;
            goto label_4f9790;
        }
    }
    ctx->pc = 0x4F9788u;
    // 0x4f9788: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4F9788u;
    {
        const bool branch_taken_0x4f9788 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F978Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F9788u;
        // 0x4f978c: 0xa2200028  sb          $zero, 0x28($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 40), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f9788) {
            ctx->pc = 0x4F9794u;
            goto label_4f9794;
        }
    }
    ctx->pc = 0x4F9790u;
label_4f9790:
    // 0x4f9790: 0xa2220028  sb          $v0, 0x28($s1)
    ctx->pc = 0x4f9790u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 40), (uint8_t)GPR_U32(ctx, 2));
label_4f9794:
    // 0x4f9794: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4F9794u;
    SET_GPR_U32(ctx, 31, 0x4F979Cu);
    ctx->pc = 0x4F9798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F9794u;
    // 0x4f9798: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4F9794u, 0x4F979Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F979Cu;
label_4f979c:
    // 0x4f979c: 0x9043156b  lbu         $v1, 0x156B($v0)
    ctx->pc = 0x4f979cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5483)));
    // 0x4f97a0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4f97a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4f97a4: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4F97A4u;
    {
        const bool branch_taken_0x4f97a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4f97a4) {
            ctx->pc = 0x4F97CCu;
            goto label_4f97cc;
        }
    }
    ctx->pc = 0x4F97ACu;
    // 0x4f97ac: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4F97ACu;
    SET_GPR_U32(ctx, 31, 0x4F97B4u);
    ctx->pc = 0x4F97B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F97ACu;
    // 0x4f97b0: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4F97ACu, 0x4F97B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F97B4u;
label_4f97b4:
    // 0x4f97b4: 0x92050002  lbu         $a1, 0x2($s0)
    ctx->pc = 0x4f97b4u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x4f97b8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4f97b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f97bc: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x4F97BCu;
    SET_GPR_U32(ctx, 31, 0x4F97C4u);
    ctx->pc = 0x4F97C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F97BCu;
    // 0x4f97c0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x4F97BCu, 0x4F97C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F97C4u;
label_4f97c4:
    // 0x4f97c4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4F97C4u;
    {
        const bool branch_taken_0x4f97c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F97C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F97C4u;
        // 0x4f97c8: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f97c4) {
            ctx->pc = 0x4F97E4u;
            goto label_4f97e4;
        }
    }
    ctx->pc = 0x4F97CCu;
label_4f97cc:
    // 0x4f97cc: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4F97CCu;
    SET_GPR_U32(ctx, 31, 0x4F97D4u);
    ctx->pc = 0x4F97D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F97CCu;
    // 0x4f97d0: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4F97CCu, 0x4F97D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F97D4u;
label_4f97d4:
    // 0x4f97d4: 0x92050002  lbu         $a1, 0x2($s0)
    ctx->pc = 0x4f97d4u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x4f97d8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4f97d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f97dc: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x4F97DCu;
    SET_GPR_U32(ctx, 31, 0x4F97E4u);
    ctx->pc = 0x4F97E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F97DCu;
    // 0x4f97e0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x4F97DCu, 0x4F97E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F97E4u;
label_4f97e4:
    // 0x4f97e4: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x4f97e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f97e8: 0x92040001  lbu         $a0, 0x1($s0)
    ctx->pc = 0x4f97e8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x4f97ec: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4F97ECu;
    SET_GPR_U32(ctx, 31, 0x4F97F4u);
    ctx->pc = 0x4F97F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F97ECu;
    // 0x4f97f0: 0xe7a00020  swc1        $f0, 0x20($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4F97ECu, 0x4F97F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F97F4u;
label_4f97f4:
    // 0x4f97f4: 0x9043156b  lbu         $v1, 0x156B($v0)
    ctx->pc = 0x4f97f4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5483)));
    // 0x4f97f8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4f97f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4f97fc: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4F97FCu;
    {
        const bool branch_taken_0x4f97fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4f97fc) {
            ctx->pc = 0x4F9824u;
            goto label_4f9824;
        }
    }
    ctx->pc = 0x4F9804u;
    // 0x4f9804: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4F9804u;
    SET_GPR_U32(ctx, 31, 0x4F980Cu);
    ctx->pc = 0x4F9808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F9804u;
    // 0x4f9808: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4F9804u, 0x4F980Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F980Cu;
label_4f980c:
    // 0x4f980c: 0x92050002  lbu         $a1, 0x2($s0)
    ctx->pc = 0x4f980cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x4f9810: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4f9810u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f9814: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x4F9814u;
    SET_GPR_U32(ctx, 31, 0x4F981Cu);
    ctx->pc = 0x4F9818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F9814u;
    // 0x4f9818: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x4F9814u, 0x4F981Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F981Cu;
label_4f981c:
    // 0x4f981c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4F981Cu;
    {
        const bool branch_taken_0x4f981c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F9820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F981Cu;
        // 0x4f9820: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f981c) {
            ctx->pc = 0x4F983Cu;
            goto label_4f983c;
        }
    }
    ctx->pc = 0x4F9824u;
label_4f9824:
    // 0x4f9824: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4F9824u;
    SET_GPR_U32(ctx, 31, 0x4F982Cu);
    ctx->pc = 0x4F9828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F9824u;
    // 0x4f9828: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4F9824u, 0x4F982Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F982Cu;
label_4f982c:
    // 0x4f982c: 0x92050002  lbu         $a1, 0x2($s0)
    ctx->pc = 0x4f982cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x4f9830: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4f9830u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f9834: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x4F9834u;
    SET_GPR_U32(ctx, 31, 0x4F983Cu);
    ctx->pc = 0x4F9838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F9834u;
    // 0x4f9838: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x4F9834u, 0x4F983Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F983Cu;
label_4f983c:
    // 0x4f983c: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x4f983cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f9840: 0x3c01c055  lui         $at, 0xC055
    ctx->pc = 0x4f9840u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49237 << 16));
    // 0x4f9844: 0x34211eb8  ori         $at, $at, 0x1EB8
    ctx->pc = 0x4f9844u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)7864);
    // 0x4f9848: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4f9848u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4f984c: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4F984Cu;
    SET_GPR_U32(ctx, 31, 0x4F9854u);
    ctx->pc = 0x4F9850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F984Cu;
    // 0x4f9850: 0xe7a00024  swc1        $f0, 0x24($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4F984Cu, 0x4F9854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9854u;
label_4f9854:
    // 0x4f9854: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4f9854u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4f9858: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x4f9858u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x4f985c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4f985cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4f9860: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4f9860u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4f9864: 0xafa30050  sw          $v1, 0x50($sp)
    ctx->pc = 0x4f9864u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 3));
    // 0x4f9868: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x4f9868u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f986c: 0xafa20054  sw          $v0, 0x54($sp)
    ctx->pc = 0x4f986cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
    // 0x4f9870: 0x6ba70057  ldl         $a3, 0x57($sp)
    ctx->pc = 0x4f9870u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 87); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x4f9874: 0x6fa70050  ldr         $a3, 0x50($sp)
    ctx->pc = 0x4f9874u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 80); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x4f9878: 0xb3a70047  sdl         $a3, 0x47($sp)
    ctx->pc = 0x4f9878u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4f987c: 0xb7a70040  sdr         $a3, 0x40($sp)
    ctx->pc = 0x4f987cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4f9880: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x4F9880u;
    SET_GPR_U32(ctx, 31, 0x4F9888u);
    ctx->pc = 0x4F9884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F9880u;
    // 0x4f9884: 0x27a60040  addiu       $a2, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x4F9880u, 0x4F9888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9888u;
label_4f9888:
    // 0x4f9888: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4F9888u;
    SET_GPR_U32(ctx, 31, 0x4F9890u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4F9888u, 0x4F9890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9890u;
label_4f9890:
    // 0x4f9890: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4f9890u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4f9894: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4f9894u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4f9898: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4f9898u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4f989c: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x4f989cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x4f98a0: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x4f98a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x4f98a4: 0xc7a00030  lwc1        $f0, 0x30($sp)
    ctx->pc = 0x4f98a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f98a8: 0xc7a10020  lwc1        $f1, 0x20($sp)
    ctx->pc = 0x4f98a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4f98ac: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x4f98acu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x4f98b0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4f98b0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f98b4: 0x0  nop
    ctx->pc = 0x4f98b4u;
    // NOP
    // 0x4f98b8: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x4F98B8u;
    {
        const bool branch_taken_0x4f98b8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4f98b8) {
            ctx->pc = 0x4F98E4u;
            goto label_4f98e4;
        }
    }
    ctx->pc = 0x4F98C0u;
    // 0x4f98c0: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4F98C0u;
    SET_GPR_U32(ctx, 31, 0x4F98C8u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4F98C0u, 0x4F98C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F98C8u;
label_4f98c8:
    // 0x4f98c8: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4f98c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4f98cc: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4f98ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4f98d0: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4f98d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4f98d4: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x4f98d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
    // 0x4f98d8: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x4f98d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    // 0x4f98dc: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x4F98DCu;
    {
        const bool branch_taken_0x4f98dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F98E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F98DCu;
        // 0x4f98e0: 0xc7a00040  lwc1        $f0, 0x40($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f98dc) {
            ctx->pc = 0x4F9948u;
            goto label_4f9948;
        }
    }
    ctx->pc = 0x4F98E4u;
label_4f98e4:
    // 0x4f98e4: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4F98E4u;
    SET_GPR_U32(ctx, 31, 0x4F98ECu);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4F98E4u, 0x4F98ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F98ECu;
label_4f98ec:
    // 0x4f98ec: 0x3c014055  lui         $at, 0x4055
    ctx->pc = 0x4f98ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16469 << 16));
    // 0x4f98f0: 0x34211eb8  ori         $at, $at, 0x1EB8
    ctx->pc = 0x4f98f0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)7864);
    // 0x4f98f4: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4f98f4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4f98f8: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4f98f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4f98fc: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4f98fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4f9900: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4f9900u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4f9904: 0xafa30060  sw          $v1, 0x60($sp)
    ctx->pc = 0x4f9904u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 3));
    // 0x4f9908: 0xafa20064  sw          $v0, 0x64($sp)
    ctx->pc = 0x4f9908u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 2));
    // 0x4f990c: 0xc7a00060  lwc1        $f0, 0x60($sp)
    ctx->pc = 0x4f990cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f9910: 0xc7a10020  lwc1        $f1, 0x20($sp)
    ctx->pc = 0x4f9910u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4f9914: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x4f9914u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x4f9918: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x4f9918u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f991c: 0x0  nop
    ctx->pc = 0x4f991cu;
    // NOP
    // 0x4f9920: 0x4501000a  bc1t        . + 4 + (0xA << 2)
    ctx->pc = 0x4F9920u;
    {
        const bool branch_taken_0x4f9920 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4F9924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F9920u;
        // 0x4f9924: 0x46000806  mov.s       $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f9920) {
            ctx->pc = 0x4F994Cu;
            goto label_4f994c;
        }
    }
    ctx->pc = 0x4F9928u;
    // 0x4f9928: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4F9928u;
    SET_GPR_U32(ctx, 31, 0x4F9930u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4F9928u, 0x4F9930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9930u;
label_4f9930:
    // 0x4f9930: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4f9930u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4f9934: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4f9934u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4f9938: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4f9938u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4f993c: 0xafa30070  sw          $v1, 0x70($sp)
    ctx->pc = 0x4f993cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 3));
    // 0x4f9940: 0xafa20074  sw          $v0, 0x74($sp)
    ctx->pc = 0x4f9940u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 2));
    // 0x4f9944: 0xc7a00070  lwc1        $f0, 0x70($sp)
    ctx->pc = 0x4f9944u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_4f9948:
    // 0x4f9948: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x4f9948u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
label_4f994c:
    // 0x4f994c: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4F994Cu;
    SET_GPR_U32(ctx, 31, 0x4F9954u);
    ctx->pc = 0x4F9950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F994Cu;
    // 0x4f9950: 0xe7a00020  swc1        $f0, 0x20($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4F994Cu, 0x4F9954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9954u;
label_4f9954:
    // 0x4f9954: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4f9954u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4f9958: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4f9958u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4f995c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4f995cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4f9960: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x4f9960u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x4f9964: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x4f9964u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x4f9968: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4F9968u;
    SET_GPR_U32(ctx, 31, 0x4F9970u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4F9968u, 0x4F9970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9970u;
label_4f9970:
    // 0x4f9970: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4f9970u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4f9974: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x4f9974u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
    // 0x4f9978: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x4f9978u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x4f997c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4f997cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4f9980: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4f9980u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4f9984: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x4f9984u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
    // 0x4f9988: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x4f9988u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    // 0x4f998c: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x4f998cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x4f9990: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x4f9990u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x4f9994: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x4f9994u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f9998: 0xc7a30040  lwc1        $f3, 0x40($sp)
    ctx->pc = 0x4f9998u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x4f999c: 0xc7a10030  lwc1        $f1, 0x30($sp)
    ctx->pc = 0x4f999cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4f99a0: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->pc = 0x4f99a0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x4f99a4: 0xc7a20004  lwc1        $f2, 0x4($sp)
    ctx->pc = 0x4f99a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4f99a8: 0x46040002  mul.s       $f0, $f0, $f4
    ctx->pc = 0x4f99a8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[4]);
    // 0x4f99ac: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x4f99acu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x4f99b0: 0xe6210008  swc1        $f1, 0x8($s1)
    ctx->pc = 0x4f99b0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    // 0x4f99b4: 0xc60001b4  lwc1        $f0, 0x1B4($s0)
    ctx->pc = 0x4f99b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f99b8: 0x46001081  sub.s       $f2, $f2, $f0
    ctx->pc = 0x4f99b8u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x4f99bc: 0x46051034  c.lt.s      $f2, $f5
    ctx->pc = 0x4f99bcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[5])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f99c0: 0x0  nop
    ctx->pc = 0x4f99c0u;
    // NOP
    // 0x4f99c4: 0x45000026  bc1f        . + 4 + (0x26 << 2)
    ctx->pc = 0x4F99C4u;
    {
        const bool branch_taken_0x4f99c4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4f99c4) {
            ctx->pc = 0x4F9A60u;
            goto label_4f9a60;
        }
    }
    ctx->pc = 0x4F99CCu;
    // 0x4f99cc: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4F99CCu;
    SET_GPR_U32(ctx, 31, 0x4F99D4u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4F99CCu, 0x4F99D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F99D4u;
label_4f99d4:
    // 0x4f99d4: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4f99d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4f99d8: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4f99d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4f99dc: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4f99dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4f99e0: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x4f99e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x4f99e4: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x4f99e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x4f99e8: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4F99E8u;
    SET_GPR_U32(ctx, 31, 0x4F99F0u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4F99E8u, 0x4F99F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F99F0u;
label_4f99f0:
    // 0x4f99f0: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4f99f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4f99f4: 0x3c013fa0  lui         $at, 0x3FA0
    ctx->pc = 0x4f99f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16288 << 16));
    // 0x4f99f8: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x4f99f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x4f99fc: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4f99fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4f9a00: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4f9a00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4f9a04: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x4f9a04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
    // 0x4f9a08: 0x3c05ff80  lui         $a1, 0xFF80
    ctx->pc = 0x4f9a08u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65408 << 16));
    // 0x4f9a0c: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x4f9a0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    // 0x4f9a10: 0x3c0400ff  lui         $a0, 0xFF
    ctx->pc = 0x4f9a10u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
    // 0x4f9a14: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4f9a14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4f9a18: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x4f9a18u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4f9a1c: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x4f9a1cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x4f9a20: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x4f9a20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f9a24: 0xc7a20040  lwc1        $f2, 0x40($sp)
    ctx->pc = 0x4f9a24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4f9a28: 0xc7a10034  lwc1        $f1, 0x34($sp)
    ctx->pc = 0x4f9a28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4f9a2c: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x4f9a2cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x4f9a30: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x4f9a30u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x4f9a34: 0x46040002  mul.s       $f0, $f0, $f4
    ctx->pc = 0x4f9a34u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[4]);
    // 0x4f9a38: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x4f9a38u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x4f9a3c: 0x46030841  sub.s       $f1, $f1, $f3
    ctx->pc = 0x4f9a3cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
    // 0x4f9a40: 0xe621000c  swc1        $f1, 0xC($s1)
    ctx->pc = 0x4f9a40u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 12), bits); }
    // 0x4f9a44: 0x8e0301c8  lw          $v1, 0x1C8($s0)
    ctx->pc = 0x4f9a44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x4f9a48: 0xae230014  sw          $v1, 0x14($s1)
    ctx->pc = 0x4f9a48u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 3));
    // 0x4f9a4c: 0x8e0201c8  lw          $v0, 0x1C8($s0)
    ctx->pc = 0x4f9a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x4f9a50: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x4f9a50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x4f9a54: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x4f9a54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x4f9a58: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x4F9A58u;
    {
        const bool branch_taken_0x4f9a58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F9A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F9A58u;
        // 0x4f9a5c: 0xae220010  sw          $v0, 0x10($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f9a58) {
            ctx->pc = 0x4F9A9Cu;
            goto label_4f9a9c;
        }
    }
    ctx->pc = 0x4F9A60u;
label_4f9a60:
    // 0x4f9a60: 0xc16da52  jal         func_5B6948
    ctx->pc = 0x4F9A60u;
    SET_GPR_U32(ctx, 31, 0x4F9A68u);
    ctx->pc = 0x5B6948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6948u, 0x4F9A60u, 0x4F9A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9A68u;
label_4f9a68:
    // 0x4f9a68: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4F9A68u;
    {
        const bool branch_taken_0x4f9a68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F9A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F9A68u;
        // 0x4f9a6c: 0xc7a00004  lwc1        $f0, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f9a68) {
            ctx->pc = 0x4F9A78u;
            goto label_4f9a78;
        }
    }
    ctx->pc = 0x4F9A70u;
    // 0x4f9a70: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4F9A70u;
    {
        const bool branch_taken_0x4f9a70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F9A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F9A70u;
        // 0x4f9a74: 0xc60001b4  lwc1        $f0, 0x1B4($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f9a70) {
            ctx->pc = 0x4F9A88u;
            goto label_4f9a88;
        }
    }
    ctx->pc = 0x4F9A78u;
label_4f9a78:
    // 0x4f9a78: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x4f9a78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x4f9a7c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4f9a7cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4f9a80: 0x0  nop
    ctx->pc = 0x4f9a80u;
    // NOP
    // 0x4f9a84: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4f9a84u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
label_4f9a88:
    // 0x4f9a88: 0xe620000c  swc1        $f0, 0xC($s1)
    ctx->pc = 0x4f9a88u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 12), bits); }
    // 0x4f9a8c: 0x8e0201c8  lw          $v0, 0x1C8($s0)
    ctx->pc = 0x4f9a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x4f9a90: 0xae220014  sw          $v0, 0x14($s1)
    ctx->pc = 0x4f9a90u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
    // 0x4f9a94: 0x8e0301c8  lw          $v1, 0x1C8($s0)
    ctx->pc = 0x4f9a94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x4f9a98: 0xae230010  sw          $v1, 0x10($s1)
    ctx->pc = 0x4f9a98u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 3));
label_4f9a9c:
    // 0x4f9a9c: 0x3c013eeb  lui         $at, 0x3EEB
    ctx->pc = 0x4f9a9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16107 << 16));
    // 0x4f9aa0: 0x3421851f  ori         $at, $at, 0x851F
    ctx->pc = 0x4f9aa0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34079);
    // 0x4f9aa4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4f9aa4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f9aa8: 0x0  nop
    ctx->pc = 0x4f9aa8u;
    // NOP
    // 0x4f9aac: 0xe620001c  swc1        $f0, 0x1C($s1)
    ctx->pc = 0x4f9aacu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 28), bits); }
    // 0x4f9ab0: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x4f9ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4f9ab4: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x4f9ab4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x4f9ab8: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x4F9AB8u;
    {
        const bool branch_taken_0x4f9ab8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4f9ab8) {
            ctx->pc = 0x4F9AF0u;
            goto label_4f9af0;
        }
    }
    ctx->pc = 0x4F9AC0u;
    // 0x4f9ac0: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x4f9ac0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x4f9ac4: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x4f9ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x4f9ac8: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x4F9AC8u;
    {
        const bool branch_taken_0x4f9ac8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4F9ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F9AC8u;
        // 0x4f9acc: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f9ac8) {
            ctx->pc = 0x4F9AD4u;
            goto label_4f9ad4;
        }
    }
    ctx->pc = 0x4F9AD0u;
    // 0x4f9ad0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x4f9ad0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4f9ad4:
    // 0x4f9ad4: 0xa2040214  sb          $a0, 0x214($s0)
    ctx->pc = 0x4f9ad4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 4));
    // 0x4f9ad8: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x4f9ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x4f9adc: 0xae02020c  sw          $v0, 0x20C($s0)
    ctx->pc = 0x4f9adcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 2));
    // 0x4f9ae0: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x4f9ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x4f9ae4: 0xae030210  sw          $v1, 0x210($s0)
    ctx->pc = 0x4f9ae4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 3));
    // 0x4f9ae8: 0xc620001c  lwc1        $f0, 0x1C($s1)
    ctx->pc = 0x4f9ae8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f9aec: 0xe6000208  swc1        $f0, 0x208($s0)
    ctx->pc = 0x4f9aecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
label_4f9af0:
    // 0x4f9af0: 0xc1783f0  jal         func_5E0FC0
    ctx->pc = 0x4F9AF0u;
    SET_GPR_U32(ctx, 31, 0x4F9AF8u);
    ctx->pc = 0x5E0FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0FC0u, 0x4F9AF0u, 0x4F9AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9AF8u;
label_4f9af8:
    // 0x4f9af8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4F9AF8u;
    {
        const bool branch_taken_0x4f9af8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F9AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F9AF8u;
        // 0x4f9afc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f9af8) {
            ctx->pc = 0x4F9B18u;
            goto label_4f9b18;
        }
    }
    ctx->pc = 0x4F9B00u;
    // 0x4f9b00: 0xc1816b2  jal         func_605AC8
    ctx->pc = 0x4F9B00u;
    SET_GPR_U32(ctx, 31, 0x4F9B08u);
    ctx->pc = 0x4F9B04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F9B00u;
    // 0x4f9b04: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605AC8u, 0x4F9B00u, 0x4F9B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9B08u;
label_4f9b08:
    // 0x4f9b08: 0xc18165c  jal         func_605970
    ctx->pc = 0x4F9B08u;
    SET_GPR_U32(ctx, 31, 0x4F9B10u);
    ctx->pc = 0x4F9B0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F9B08u;
    // 0x4f9b0c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605970u, 0x4F9B08u, 0x4F9B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9B10u;
label_4f9b10:
    // 0x4f9b10: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x4F9B10u;
    {
        const bool branch_taken_0x4f9b10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F9B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F9B10u;
        // 0x4f9b14: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f9b10) {
            ctx->pc = 0x4F9BECu;
            goto label_4f9bec;
        }
    }
    ctx->pc = 0x4F9B18u;
label_4f9b18:
    // 0x4f9b18: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x4f9b18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x4f9b1c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x4f9b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4f9b20: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4F9B20u;
    {
        const bool branch_taken_0x4f9b20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4F9B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F9B20u;
        // 0x4f9b24: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f9b20) {
            ctx->pc = 0x4F9B30u;
            goto label_4f9b30;
        }
    }
    ctx->pc = 0x4F9B28u;
    // 0x4f9b28: 0xc181632  jal         func_6058C8
    ctx->pc = 0x4F9B28u;
    SET_GPR_U32(ctx, 31, 0x4F9B30u);
    ctx->pc = 0x4F9B2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F9B28u;
    // 0x4f9b2c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6058C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6058C8u, 0x4F9B28u, 0x4F9B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9B30u;
label_4f9b30:
    // 0x4f9b30: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4f9b30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f9b34: 0xc1816b2  jal         func_605AC8
    ctx->pc = 0x4F9B34u;
    SET_GPR_U32(ctx, 31, 0x4F9B3Cu);
    ctx->pc = 0x4F9B38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F9B34u;
    // 0x4f9b38: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605AC8u, 0x4F9B34u, 0x4F9B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9B3Cu;
label_4f9b3c:
    // 0x4f9b3c: 0x2662fffd  addiu       $v0, $s3, -0x3
    ctx->pc = 0x4f9b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967293));
    // 0x4f9b40: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x4f9b40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4f9b44: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x4f9b44u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x4f9b48: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x4F9B48u;
    {
        const bool branch_taken_0x4f9b48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F9B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F9B48u;
        // 0x4f9b4c: 0x24020055  addiu       $v0, $zero, 0x55 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f9b48) {
            ctx->pc = 0x4F9B80u;
            goto label_4f9b80;
        }
    }
    ctx->pc = 0x4F9B50u;
    // 0x4f9b50: 0x12420016  beq         $s2, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x4F9B50u;
    {
        const bool branch_taken_0x4f9b50 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x4F9B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F9B50u;
        // 0x4f9b54: 0x24020056  addiu       $v0, $zero, 0x56 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 86));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f9b50) {
            ctx->pc = 0x4F9BACu;
            goto label_4f9bac;
        }
    }
    ctx->pc = 0x4F9B58u;
    // 0x4f9b58: 0x12420003  beq         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4F9B58u;
    {
        const bool branch_taken_0x4f9b58 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x4F9B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F9B58u;
        // 0x4f9b5c: 0x24020022  addiu       $v0, $zero, 0x22 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f9b58) {
            ctx->pc = 0x4F9B68u;
            goto label_4f9b68;
        }
    }
    ctx->pc = 0x4F9B60u;
    // 0x4f9b60: 0x16420022  bne         $s2, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x4F9B60u;
    {
        const bool branch_taken_0x4f9b60 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x4F9B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F9B60u;
        // 0x4f9b64: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f9b60) {
            ctx->pc = 0x4F9BECu;
            goto label_4f9bec;
        }
    }
    ctx->pc = 0x4F9B68u;
label_4f9b68:
    // 0x4f9b68: 0x8e260010  lw          $a2, 0x10($s1)
    ctx->pc = 0x4f9b68u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x4f9b6c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4f9b6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f9b70: 0xc13a75c  jal         func_4E9D70
    ctx->pc = 0x4F9B70u;
    SET_GPR_U32(ctx, 31, 0x4F9B78u);
    ctx->pc = 0x4F9B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F9B70u;
    // 0x4f9b74: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E9D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E9D70u, 0x4F9B70u, 0x4F9B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9B78u;
label_4f9b78:
    // 0x4f9b78: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x4F9B78u;
    {
        const bool branch_taken_0x4f9b78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F9B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F9B78u;
        // 0x4f9b7c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f9b78) {
            ctx->pc = 0x4F9BECu;
            goto label_4f9bec;
        }
    }
    ctx->pc = 0x4F9B80u;
label_4f9b80:
    // 0x4f9b80: 0x2662fffb  addiu       $v0, $s3, -0x5
    ctx->pc = 0x4f9b80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967291));
    // 0x4f9b84: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x4f9b84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4f9b88: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x4f9b88u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x4f9b8c: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x4F9B8Cu;
    {
        const bool branch_taken_0x4f9b8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F9B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F9B8Cu;
        // 0x4f9b90: 0x24020055  addiu       $v0, $zero, 0x55 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f9b8c) {
            ctx->pc = 0x4F9BE8u;
            goto label_4f9be8;
        }
    }
    ctx->pc = 0x4F9B94u;
    // 0x4f9b94: 0x1642000b  bne         $s2, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x4F9B94u;
    {
        const bool branch_taken_0x4f9b94 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x4F9B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F9B94u;
        // 0x4f9b98: 0x24020056  addiu       $v0, $zero, 0x56 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 86));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f9b94) {
            ctx->pc = 0x4F9BC4u;
            goto label_4f9bc4;
        }
    }
    ctx->pc = 0x4F9B9Cu;
    // 0x4f9b9c: 0x92030b30  lbu         $v1, 0xB30($s0)
    ctx->pc = 0x4f9b9cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
    // 0x4f9ba0: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x4f9ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x4f9ba4: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4F9BA4u;
    {
        const bool branch_taken_0x4f9ba4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4F9BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F9BA4u;
        // 0x4f9ba8: 0x24020056  addiu       $v0, $zero, 0x56 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 86));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f9ba4) {
            ctx->pc = 0x4F9BC4u;
            goto label_4f9bc4;
        }
    }
    ctx->pc = 0x4F9BACu;
label_4f9bac:
    // 0x4f9bac: 0x8e260010  lw          $a2, 0x10($s1)
    ctx->pc = 0x4f9bacu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x4f9bb0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4f9bb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f9bb4: 0xc13a75c  jal         func_4E9D70
    ctx->pc = 0x4F9BB4u;
    SET_GPR_U32(ctx, 31, 0x4F9BBCu);
    ctx->pc = 0x4F9BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F9BB4u;
    // 0x4f9bb8: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E9D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E9D70u, 0x4F9BB4u, 0x4F9BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9BBCu;
label_4f9bbc:
    // 0x4f9bbc: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x4F9BBCu;
    {
        const bool branch_taken_0x4f9bbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F9BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F9BBCu;
        // 0x4f9bc0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f9bbc) {
            ctx->pc = 0x4F9BECu;
            goto label_4f9bec;
        }
    }
    ctx->pc = 0x4F9BC4u;
label_4f9bc4:
    // 0x4f9bc4: 0x16420009  bne         $s2, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4F9BC4u;
    {
        const bool branch_taken_0x4f9bc4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x4F9BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F9BC4u;
        // 0x4f9bc8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f9bc4) {
            ctx->pc = 0x4F9BECu;
            goto label_4f9bec;
        }
    }
    ctx->pc = 0x4F9BCCu;
    // 0x4f9bcc: 0x92030b30  lbu         $v1, 0xB30($s0)
    ctx->pc = 0x4f9bccu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
    // 0x4f9bd0: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x4f9bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x4f9bd4: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4F9BD4u;
    {
        const bool branch_taken_0x4f9bd4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4F9BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F9BD4u;
        // 0x4f9bd8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f9bd4) {
            ctx->pc = 0x4F9BE8u;
            goto label_4f9be8;
        }
    }
    ctx->pc = 0x4F9BDCu;
    // 0x4f9bdc: 0x8e260010  lw          $a2, 0x10($s1)
    ctx->pc = 0x4f9bdcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x4f9be0: 0xc13a75c  jal         func_4E9D70
    ctx->pc = 0x4F9BE0u;
    SET_GPR_U32(ctx, 31, 0x4F9BE8u);
    ctx->pc = 0x4F9BE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F9BE0u;
    // 0x4f9be4: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E9D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E9D70u, 0x4F9BE0u, 0x4F9BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9BE8u;
label_4f9be8:
    // 0x4f9be8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4f9be8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4f9bec:
    // 0x4f9bec: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x4f9becu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x4f9bf0: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x4f9bf0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x4f9bf4: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x4f9bf4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x4f9bf8: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x4f9bf8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4f9bfc: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x4f9bfcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4f9c00: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x4f9c00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4f9c04: 0xc7b400e0  lwc1        $f20, 0xE0($sp)
    ctx->pc = 0x4f9c04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4f9c08: 0x3e00008  jr          $ra
    ctx->pc = 0x4F9C08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4F9C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F9C08u;
        // 0x4f9c0c: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4F9C08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4F9C10u;
}
