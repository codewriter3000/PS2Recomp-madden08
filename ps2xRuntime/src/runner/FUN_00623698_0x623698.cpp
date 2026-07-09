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

// Function: FUN_00623698
// Address: 0x623698 - 0x623ac8
void FUN_00623698_0x623698(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00623698_0x623698");
#endif

    switch (ctx->pc) {
        case 0x6236d8u: goto label_6236d8;
        case 0x6236e0u: goto label_6236e0;
        case 0x623728u: goto label_623728;
        case 0x623788u: goto label_623788;
        case 0x6237a0u: goto label_6237a0;
        case 0x6237c4u: goto label_6237c4;
        case 0x6237d8u: goto label_6237d8;
        case 0x6237f0u: goto label_6237f0;
        case 0x623800u: goto label_623800;
        case 0x623818u: goto label_623818;
        case 0x623828u: goto label_623828;
        case 0x62383cu: goto label_62383c;
        case 0x623854u: goto label_623854;
        case 0x623864u: goto label_623864;
        case 0x62387cu: goto label_62387c;
        case 0x623888u: goto label_623888;
        case 0x6238bcu: goto label_6238bc;
        case 0x6238f8u: goto label_6238f8;
        case 0x623918u: goto label_623918;
        case 0x623940u: goto label_623940;
        case 0x623954u: goto label_623954;
        case 0x62396cu: goto label_62396c;
        case 0x62397cu: goto label_62397c;
        case 0x623994u: goto label_623994;
        case 0x6239a4u: goto label_6239a4;
        case 0x6239b8u: goto label_6239b8;
        case 0x6239d0u: goto label_6239d0;
        case 0x6239e0u: goto label_6239e0;
        case 0x6239f8u: goto label_6239f8;
        case 0x623a04u: goto label_623a04;
        case 0x623a38u: goto label_623a38;
        case 0x623a70u: goto label_623a70;
        default: break;
    }

    ctx->pc = 0x623698u;

    // 0x623698: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x623698u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x62369c: 0x7fbe0070  sq          $fp, 0x70($sp)
    ctx->pc = 0x62369cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 30));
    // 0x6236a0: 0x7fb300c0  sq          $s3, 0xC0($sp)
    ctx->pc = 0x6236a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 19));
    // 0x6236a4: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x6236a4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6236a8: 0xafa50050  sw          $a1, 0x50($sp)
    ctx->pc = 0x6236a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 5));
    // 0x6236ac: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x6236acu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6236b0: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x6236b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
    // 0x6236b4: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x6236b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
    // 0x6236b8: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x6236b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
    // 0x6236bc: 0x7fb400b0  sq          $s4, 0xB0($sp)
    ctx->pc = 0x6236bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 20));
    // 0x6236c0: 0x7fb500a0  sq          $s5, 0xA0($sp)
    ctx->pc = 0x6236c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 21));
    // 0x6236c4: 0x7fb60090  sq          $s6, 0x90($sp)
    ctx->pc = 0x6236c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 22));
    // 0x6236c8: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x6236c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x6236cc: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x6236ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x6236d0: 0xc16dc0c  jal         func_5B7030
    ctx->pc = 0x6236D0u;
    SET_GPR_U32(ctx, 31, 0x6236D8u);
    ctx->pc = 0x6236D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6236D0u;
    // 0x6236d4: 0xe7b40100  swc1        $f20, 0x100($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 256), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7030u, 0x6236D0u, 0x6236D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6236D8u;
label_6236d8:
    // 0x6236d8: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x6236D8u;
    SET_GPR_U32(ctx, 31, 0x6236E0u);
    ctx->pc = 0x6236DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6236D8u;
    // 0x6236dc: 0xafa20054  sw          $v0, 0x54($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x6236D8u, 0x6236E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6236E0u;
label_6236e0:
    // 0x6236e0: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x6236e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x6236e4: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x6236e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x6236e8: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x6236e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x6236ec: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x6236ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x6236f0: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x6236f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x6236f4: 0x6ba20027  ldl         $v0, 0x27($sp)
    ctx->pc = 0x6236f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6236f8: 0x6fa20020  ldr         $v0, 0x20($sp)
    ctx->pc = 0x6236f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6236fc: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x6236fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x623700: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x623700u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x623704: 0x8fa70050  lw          $a3, 0x50($sp)
    ctx->pc = 0x623704u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x623708: 0x10e000e2  beqz        $a3, . + 4 + (0xE2 << 2)
    ctx->pc = 0x623708u;
    {
        const bool branch_taken_0x623708 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x62370Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x623708u;
        // 0x62370c: 0x8fa80054  lw          $t0, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x623708) {
            ctx->pc = 0x623A94u;
            goto label_623a94;
        }
    }
    ctx->pc = 0x623710u;
    // 0x623710: 0x3c1200ff  lui         $s2, 0xFF
    ctx->pc = 0x623710u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)255 << 16));
    // 0x623714: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x623714u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x623718: 0x25080160  addiu       $t0, $t0, 0x160
    ctx->pc = 0x623718u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 352));
    // 0x62371c: 0xafa80058  sw          $t0, 0x58($sp)
    ctx->pc = 0x62371cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 8));
    // 0x623720: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x623720u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x623724: 0x0  nop
    ctx->pc = 0x623724u;
    // NOP
label_623728:
    // 0x623728: 0x2621818  mult        $v1, $s3, $v0
    ctx->pc = 0x623728u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x62372c: 0x7e1021  addu        $v0, $v1, $fp
    ctx->pc = 0x62372cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 30)));
    // 0x623730: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x623730u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x623734: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x623734u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x623738: 0x8fa40058  lw          $a0, 0x58($sp)
    ctx->pc = 0x623738u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x62373c: 0x721824  and         $v1, $v1, $s2
    ctx->pc = 0x62373cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 18));
    // 0x623740: 0x3ac02  srl         $s5, $v1, 16
    ctx->pc = 0x623740u;
    SET_GPR_S32(ctx, 21, (int32_t)SRL32(GPR_U32(ctx, 3), 16));
    // 0x623744: 0x958021  addu        $s0, $a0, $s5
    ctx->pc = 0x623744u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 21)));
    // 0x623748: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x623748u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x62374c: 0x106000cb  beqz        $v1, . + 4 + (0xCB << 2)
    ctx->pc = 0x62374Cu;
    {
        const bool branch_taken_0x62374c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x623750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62374Cu;
        // 0x623750: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62374c) {
            ctx->pc = 0x623A7Cu;
            goto label_623a7c;
        }
    }
    ctx->pc = 0x623754u;
    // 0x623754: 0x240200fe  addiu       $v0, $zero, 0xFE
    ctx->pc = 0x623754u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    // 0x623758: 0x106200c8  beq         $v1, $v0, . + 4 + (0xC8 << 2)
    ctx->pc = 0x623758u;
    {
        const bool branch_taken_0x623758 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x62375Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x623758u;
        // 0x62375c: 0x240200fd  addiu       $v0, $zero, 0xFD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 253));
        ctx->in_delay_slot = false;
        if (branch_taken_0x623758) {
            ctx->pc = 0x623A7Cu;
            goto label_623a7c;
        }
    }
    ctx->pc = 0x623760u;
    // 0x623760: 0x106200c6  beq         $v1, $v0, . + 4 + (0xC6 << 2)
    ctx->pc = 0x623760u;
    {
        const bool branch_taken_0x623760 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x623764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x623760u;
        // 0x623764: 0x240400ff  addiu       $a0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x623760) {
            ctx->pc = 0x623A7Cu;
            goto label_623a7c;
        }
    }
    ctx->pc = 0x623768u;
    // 0x623768: 0x106400c4  beq         $v1, $a0, . + 4 + (0xC4 << 2)
    ctx->pc = 0x623768u;
    {
        const bool branch_taken_0x623768 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x62376Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x623768u;
        // 0x62376c: 0x8fa50054  lw          $a1, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x623768) {
            ctx->pc = 0x623A7Cu;
            goto label_623a7c;
        }
    }
    ctx->pc = 0x623770u;
    // 0x623770: 0xb51021  addu        $v0, $a1, $s5
    ctx->pc = 0x623770u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 21)));
    // 0x623774: 0x90430140  lbu         $v1, 0x140($v0)
    ctx->pc = 0x623774u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 320)));
    // 0x623778: 0x146400c1  bne         $v1, $a0, . + 4 + (0xC1 << 2)
    ctx->pc = 0x623778u;
    {
        const bool branch_taken_0x623778 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x62377Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x623778u;
        // 0x62377c: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x623778) {
            ctx->pc = 0x623A80u;
            goto label_623a80;
        }
    }
    ctx->pc = 0x623780u;
    // 0x623780: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x623780u;
    SET_GPR_U32(ctx, 31, 0x623788u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x623780u, 0x623788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x623788u;
label_623788:
    // 0x623788: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x623788u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x62378c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x62378cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x623790: 0x8fa70054  lw          $a3, 0x54($sp)
    ctx->pc = 0x623790u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x623794: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x623794u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x623798: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x623798u;
    SET_GPR_U32(ctx, 31, 0x6237A0u);
    ctx->pc = 0x62379Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x623798u;
    // 0x62379c: 0x9065012f  lbu         $a1, 0x12F($v1) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 303)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x623798u, 0x6237A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6237A0u;
label_6237a0:
    // 0x6237a0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6237a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6237a4: 0x122000b5  beqz        $s1, . + 4 + (0xB5 << 2)
    ctx->pc = 0x6237A4u;
    {
        const bool branch_taken_0x6237a4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x6237A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6237A4u;
        // 0x6237a8: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6237a4) {
            ctx->pc = 0x623A7Cu;
            goto label_623a7c;
        }
    }
    ctx->pc = 0x6237ACu;
    // 0x6237ac: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x6237acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x6237b0: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x6237b0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6237b4: 0x54640042  bnel        $v1, $a0, . + 4 + (0x42 << 2)
    ctx->pc = 0x6237B4u;
    {
        const bool branch_taken_0x6237b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x6237b4) {
            ctx->pc = 0x6237B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6237B4u;
            // 0x6237b8: 0xc63401b0  lwc1        $f20, 0x1B0($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x6238C0u;
            goto label_6238c0;
        }
    }
    ctx->pc = 0x6237BCu;
    // 0x6237bc: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x6237BCu;
    SET_GPR_U32(ctx, 31, 0x6237C4u);
    ctx->pc = 0x6237C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6237BCu;
    // 0x6237c0: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x6237BCu, 0x6237C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6237C4u;
label_6237c4:
    // 0x6237c4: 0x9043156b  lbu         $v1, 0x156B($v0)
    ctx->pc = 0x6237c4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5483)));
    // 0x6237c8: 0x1477000b  bne         $v1, $s7, . + 4 + (0xB << 2)
    ctx->pc = 0x6237C8u;
    {
        const bool branch_taken_0x6237c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 23));
        if (branch_taken_0x6237c8) {
            ctx->pc = 0x6237F8u;
            goto label_6237f8;
        }
    }
    ctx->pc = 0x6237D0u;
    // 0x6237d0: 0xc16a4a0  jal         func_5A9280
    ctx->pc = 0x6237D0u;
    SET_GPR_U32(ctx, 31, 0x6237D8u);
    ctx->pc = 0x6237D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6237D0u;
    // 0x6237d4: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9280u, 0x6237D0u, 0x6237D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6237D8u;
label_6237d8:
    // 0x6237d8: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x6237d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6237dc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6237dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6237e0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6237e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6237e4: 0xb22824  and         $a1, $a1, $s2
    ctx->pc = 0x6237e4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 18));
    // 0x6237e8: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x6237E8u;
    SET_GPR_U32(ctx, 31, 0x6237F0u);
    ctx->pc = 0x6237ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6237E8u;
    // 0x6237ec: 0x52c02  srl         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x6237E8u, 0x6237F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6237F0u;
label_6237f0:
    // 0x6237f0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x6237F0u;
    {
        const bool branch_taken_0x6237f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6237F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6237F0u;
        // 0x6237f4: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6237f0) {
            ctx->pc = 0x623818u;
            goto label_623818;
        }
    }
    ctx->pc = 0x6237F8u;
label_6237f8:
    // 0x6237f8: 0xc16a4a0  jal         func_5A9280
    ctx->pc = 0x6237F8u;
    SET_GPR_U32(ctx, 31, 0x623800u);
    ctx->pc = 0x6237FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6237F8u;
    // 0x6237fc: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9280u, 0x6237F8u, 0x623800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x623800u;
label_623800:
    // 0x623800: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x623800u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x623804: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x623804u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x623808: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x623808u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62380c: 0xb22824  and         $a1, $a1, $s2
    ctx->pc = 0x62380cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 18));
    // 0x623810: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x623810u;
    SET_GPR_U32(ctx, 31, 0x623818u);
    ctx->pc = 0x623814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x623810u;
    // 0x623814: 0x52c02  srl         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x623810u, 0x623818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x623818u;
label_623818:
    // 0x623818: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x623818u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x62381c: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x62381cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x623820: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x623820u;
    SET_GPR_U32(ctx, 31, 0x623828u);
    ctx->pc = 0x623824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x623820u;
    // 0x623824: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x623820u, 0x623828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x623828u;
label_623828:
    // 0x623828: 0x9043156b  lbu         $v1, 0x156B($v0)
    ctx->pc = 0x623828u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5483)));
    // 0x62382c: 0x1477000b  bne         $v1, $s7, . + 4 + (0xB << 2)
    ctx->pc = 0x62382Cu;
    {
        const bool branch_taken_0x62382c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 23));
        if (branch_taken_0x62382c) {
            ctx->pc = 0x62385Cu;
            goto label_62385c;
        }
    }
    ctx->pc = 0x623834u;
    // 0x623834: 0xc16a4a0  jal         func_5A9280
    ctx->pc = 0x623834u;
    SET_GPR_U32(ctx, 31, 0x62383Cu);
    ctx->pc = 0x623838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x623834u;
    // 0x623838: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9280u, 0x623834u, 0x62383Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62383Cu;
label_62383c:
    // 0x62383c: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x62383cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x623840: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x623840u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x623844: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x623844u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x623848: 0xb22824  and         $a1, $a1, $s2
    ctx->pc = 0x623848u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 18));
    // 0x62384c: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x62384Cu;
    SET_GPR_U32(ctx, 31, 0x623854u);
    ctx->pc = 0x623850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62384Cu;
    // 0x623850: 0x52c02  srl         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x62384Cu, 0x623854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x623854u;
label_623854:
    // 0x623854: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x623854u;
    {
        const bool branch_taken_0x623854 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x623858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x623854u;
        // 0x623858: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x623854) {
            ctx->pc = 0x62387Cu;
            goto label_62387c;
        }
    }
    ctx->pc = 0x62385Cu;
label_62385c:
    // 0x62385c: 0xc16a4a0  jal         func_5A9280
    ctx->pc = 0x62385Cu;
    SET_GPR_U32(ctx, 31, 0x623864u);
    ctx->pc = 0x623860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62385Cu;
    // 0x623860: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9280u, 0x62385Cu, 0x623864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x623864u;
label_623864:
    // 0x623864: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x623864u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x623868: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x623868u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62386c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x62386cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x623870: 0xb22824  and         $a1, $a1, $s2
    ctx->pc = 0x623870u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 18));
    // 0x623874: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x623874u;
    SET_GPR_U32(ctx, 31, 0x62387Cu);
    ctx->pc = 0x623878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x623874u;
    // 0x623878: 0x52c02  srl         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x623874u, 0x62387Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62387Cu;
label_62387c:
    // 0x62387c: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x62387cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x623880: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x623880u;
    SET_GPR_U32(ctx, 31, 0x623888u);
    ctx->pc = 0x623884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x623880u;
    // 0x623884: 0xe7a00014  swc1        $f0, 0x14($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x623880u, 0x623888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x623888u;
label_623888:
    // 0x623888: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x623888u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x62388c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x62388cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x623890: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x623890u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x623894: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x623894u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x623898: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x623898u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
    // 0x62389c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x62389cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6238a0: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x6238a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    // 0x6238a4: 0x6ba80047  ldl         $t0, 0x47($sp)
    ctx->pc = 0x6238a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x6238a8: 0x6fa80040  ldr         $t0, 0x40($sp)
    ctx->pc = 0x6238a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x6238ac: 0xb3a80037  sdl         $t0, 0x37($sp)
    ctx->pc = 0x6238acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6238b0: 0xb7a80030  sdr         $t0, 0x30($sp)
    ctx->pc = 0x6238b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6238b4: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x6238B4u;
    SET_GPR_U32(ctx, 31, 0x6238BCu);
    ctx->pc = 0x6238B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6238B4u;
    // 0x6238b8: 0x27a60030  addiu       $a2, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x6238B4u, 0x6238BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6238BCu;
label_6238bc:
    // 0x6238bc: 0xc7b40010  lwc1        $f20, 0x10($sp)
    ctx->pc = 0x6238bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_6238c0:
    // 0x6238c0: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x6238c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x6238c4: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x6238c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x6238c8: 0x2621818  mult        $v1, $s3, $v0
    ctx->pc = 0x6238c8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x6238cc: 0x7e1021  addu        $v0, $v1, $fp
    ctx->pc = 0x6238ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 30)));
    // 0x6238d0: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x6238d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6238d4: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x6238d4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6238d8: 0x0  nop
    ctx->pc = 0x6238d8u;
    // NOP
    // 0x6238dc: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x6238DCu;
    {
        const bool branch_taken_0x6238dc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6238E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6238DCu;
        // 0x6238e0: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6238dc) {
            ctx->pc = 0x6238E8u;
            goto label_6238e8;
        }
    }
    ctx->pc = 0x6238E4u;
    // 0x6238e4: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x6238e4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6238e8:
    // 0x6238e8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6238e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6238ec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6238ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6238f0: 0xc188356  jal         func_620D58
    ctx->pc = 0x6238F0u;
    SET_GPR_U32(ctx, 31, 0x6238F8u);
    ctx->pc = 0x6238F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6238F0u;
    // 0x6238f4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x620D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x620D58u, 0x6238F0u, 0x6238F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6238F8u;
label_6238f8:
    // 0x6238f8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6238f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6238fc: 0x12000058  beqz        $s0, . + 4 + (0x58 << 2)
    ctx->pc = 0x6238FCu;
    {
        const bool branch_taken_0x6238fc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x623900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6238FCu;
        // 0x623900: 0x8fa60050  lw          $a2, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6238fc) {
            ctx->pc = 0x623A60u;
            goto label_623a60;
        }
    }
    ctx->pc = 0x623904u;
    // 0x623904: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x623904u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x623908: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x623908u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62390c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x62390cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x623910: 0xc18820a  jal         func_620828
    ctx->pc = 0x623910u;
    SET_GPR_U32(ctx, 31, 0x623918u);
    ctx->pc = 0x623914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x623910u;
    // 0x623914: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x620828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x620828u, 0x623910u, 0x623918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x623918u;
label_623918:
    // 0x623918: 0x10400051  beqz        $v0, . + 4 + (0x51 << 2)
    ctx->pc = 0x623918u;
    {
        const bool branch_taken_0x623918 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x623918) {
            ctx->pc = 0x623A60u;
            goto label_623a60;
        }
    }
    ctx->pc = 0x623920u;
    // 0x623920: 0x1220004f  beqz        $s1, . + 4 + (0x4F << 2)
    ctx->pc = 0x623920u;
    {
        const bool branch_taken_0x623920 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x623924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x623920u;
        // 0x623924: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x623920) {
            ctx->pc = 0x623A60u;
            goto label_623a60;
        }
    }
    ctx->pc = 0x623928u;
    // 0x623928: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x623928u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x62392c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x62392cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x623930: 0x54640042  bnel        $v1, $a0, . + 4 + (0x42 << 2)
    ctx->pc = 0x623930u;
    {
        const bool branch_taken_0x623930 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x623930) {
            ctx->pc = 0x623934u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x623930u;
            // 0x623934: 0xc60001b0  lwc1        $f0, 0x1B0($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x623A3Cu;
            goto label_623a3c;
        }
    }
    ctx->pc = 0x623938u;
    // 0x623938: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x623938u;
    SET_GPR_U32(ctx, 31, 0x623940u);
    ctx->pc = 0x62393Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x623938u;
    // 0x62393c: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x623938u, 0x623940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x623940u;
label_623940:
    // 0x623940: 0x9043156b  lbu         $v1, 0x156B($v0)
    ctx->pc = 0x623940u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5483)));
    // 0x623944: 0x1477000b  bne         $v1, $s7, . + 4 + (0xB << 2)
    ctx->pc = 0x623944u;
    {
        const bool branch_taken_0x623944 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 23));
        if (branch_taken_0x623944) {
            ctx->pc = 0x623974u;
            goto label_623974;
        }
    }
    ctx->pc = 0x62394Cu;
    // 0x62394c: 0xc16a4a0  jal         func_5A9280
    ctx->pc = 0x62394Cu;
    SET_GPR_U32(ctx, 31, 0x623954u);
    ctx->pc = 0x623950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62394Cu;
    // 0x623950: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9280u, 0x62394Cu, 0x623954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x623954u;
label_623954:
    // 0x623954: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x623954u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x623958: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x623958u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62395c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x62395cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x623960: 0xb22824  and         $a1, $a1, $s2
    ctx->pc = 0x623960u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 18));
    // 0x623964: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x623964u;
    SET_GPR_U32(ctx, 31, 0x62396Cu);
    ctx->pc = 0x623968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x623964u;
    // 0x623968: 0x52c02  srl         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x623964u, 0x62396Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62396Cu;
label_62396c:
    // 0x62396c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x62396Cu;
    {
        const bool branch_taken_0x62396c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x623970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62396Cu;
        // 0x623970: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62396c) {
            ctx->pc = 0x623994u;
            goto label_623994;
        }
    }
    ctx->pc = 0x623974u;
label_623974:
    // 0x623974: 0xc16a4a0  jal         func_5A9280
    ctx->pc = 0x623974u;
    SET_GPR_U32(ctx, 31, 0x62397Cu);
    ctx->pc = 0x623978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x623974u;
    // 0x623978: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9280u, 0x623974u, 0x62397Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62397Cu;
label_62397c:
    // 0x62397c: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x62397cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x623980: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x623980u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x623984: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x623984u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x623988: 0xb22824  and         $a1, $a1, $s2
    ctx->pc = 0x623988u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 18));
    // 0x62398c: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x62398Cu;
    SET_GPR_U32(ctx, 31, 0x623994u);
    ctx->pc = 0x623990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62398Cu;
    // 0x623990: 0x52c02  srl         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x62398Cu, 0x623994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x623994u;
label_623994:
    // 0x623994: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x623994u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x623998: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x623998u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x62399c: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x62399Cu;
    SET_GPR_U32(ctx, 31, 0x6239A4u);
    ctx->pc = 0x6239A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62399Cu;
    // 0x6239a0: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x62399Cu, 0x6239A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6239A4u;
label_6239a4:
    // 0x6239a4: 0x9043156b  lbu         $v1, 0x156B($v0)
    ctx->pc = 0x6239a4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5483)));
    // 0x6239a8: 0x1477000b  bne         $v1, $s7, . + 4 + (0xB << 2)
    ctx->pc = 0x6239A8u;
    {
        const bool branch_taken_0x6239a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 23));
        if (branch_taken_0x6239a8) {
            ctx->pc = 0x6239D8u;
            goto label_6239d8;
        }
    }
    ctx->pc = 0x6239B0u;
    // 0x6239b0: 0xc16a4a0  jal         func_5A9280
    ctx->pc = 0x6239B0u;
    SET_GPR_U32(ctx, 31, 0x6239B8u);
    ctx->pc = 0x6239B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6239B0u;
    // 0x6239b4: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9280u, 0x6239B0u, 0x6239B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6239B8u;
label_6239b8:
    // 0x6239b8: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x6239b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6239bc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6239bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6239c0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6239c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6239c4: 0xb22824  and         $a1, $a1, $s2
    ctx->pc = 0x6239c4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 18));
    // 0x6239c8: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x6239C8u;
    SET_GPR_U32(ctx, 31, 0x6239D0u);
    ctx->pc = 0x6239CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6239C8u;
    // 0x6239cc: 0x52c02  srl         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x6239C8u, 0x6239D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6239D0u;
label_6239d0:
    // 0x6239d0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x6239D0u;
    {
        const bool branch_taken_0x6239d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6239D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6239D0u;
        // 0x6239d4: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6239d0) {
            ctx->pc = 0x6239F8u;
            goto label_6239f8;
        }
    }
    ctx->pc = 0x6239D8u;
label_6239d8:
    // 0x6239d8: 0xc16a4a0  jal         func_5A9280
    ctx->pc = 0x6239D8u;
    SET_GPR_U32(ctx, 31, 0x6239E0u);
    ctx->pc = 0x6239DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6239D8u;
    // 0x6239dc: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9280u, 0x6239D8u, 0x6239E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6239E0u;
label_6239e0:
    // 0x6239e0: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x6239e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6239e4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6239e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6239e8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6239e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6239ec: 0xb22824  and         $a1, $a1, $s2
    ctx->pc = 0x6239ecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 18));
    // 0x6239f0: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x6239F0u;
    SET_GPR_U32(ctx, 31, 0x6239F8u);
    ctx->pc = 0x6239F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6239F0u;
    // 0x6239f4: 0x52c02  srl         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x6239F0u, 0x6239F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6239F8u;
label_6239f8:
    // 0x6239f8: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x6239f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6239fc: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x6239FCu;
    SET_GPR_U32(ctx, 31, 0x623A04u);
    ctx->pc = 0x623A00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6239FCu;
    // 0x623a00: 0xe7a00014  swc1        $f0, 0x14($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x6239FCu, 0x623A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x623A04u;
label_623a04:
    // 0x623a04: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x623a04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x623a08: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x623a08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x623a0c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x623a0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x623a10: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x623a10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x623a14: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x623a14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x623a18: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x623a18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x623a1c: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x623a1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x623a20: 0x6ba70037  ldl         $a3, 0x37($sp)
    ctx->pc = 0x623a20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x623a24: 0x6fa70030  ldr         $a3, 0x30($sp)
    ctx->pc = 0x623a24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x623a28: 0xb3a70027  sdl         $a3, 0x27($sp)
    ctx->pc = 0x623a28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x623a2c: 0xb7a70020  sdr         $a3, 0x20($sp)
    ctx->pc = 0x623a2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x623a30: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x623A30u;
    SET_GPR_U32(ctx, 31, 0x623A38u);
    ctx->pc = 0x623A34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x623A30u;
    // 0x623a34: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x623A30u, 0x623A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x623A38u;
label_623a38:
    // 0x623a38: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x623a38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_623a3c:
    // 0x623a3c: 0x12800004  beqz        $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x623A3Cu;
    {
        const bool branch_taken_0x623a3c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x623a3c) {
            ctx->pc = 0x623A50u;
            goto label_623a50;
        }
    }
    ctx->pc = 0x623A44u;
    // 0x623a44: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x623a44u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x623a48: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x623A48u;
    {
        const bool branch_taken_0x623a48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x623a48) {
            ctx->pc = 0x623A54u;
            goto label_623a54;
        }
    }
    ctx->pc = 0x623A50u;
label_623a50:
    // 0x623a50: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x623a50u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_623a54:
    // 0x623a54: 0x0  nop
    ctx->pc = 0x623a54u;
    // NOP
    // 0x623a58: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x623A58u;
    {
        const bool branch_taken_0x623a58 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x623a58) {
            ctx->pc = 0x623A5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x623A58u;
            // 0x623a5c: 0x200b02d  daddu       $s6, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x623A60u;
            goto label_623a60;
        }
    }
    ctx->pc = 0x623A60u;
label_623a60:
    // 0x623a60: 0x12c00007  beqz        $s6, . + 4 + (0x7 << 2)
    ctx->pc = 0x623A60u;
    {
        const bool branch_taken_0x623a60 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x623A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x623A60u;
        // 0x623a64: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x623a60) {
            ctx->pc = 0x623A80u;
            goto label_623a80;
        }
    }
    ctx->pc = 0x623A68u;
    // 0x623a68: 0xc189a64  jal         func_626990
    ctx->pc = 0x623A68u;
    SET_GPR_U32(ctx, 31, 0x623A70u);
    ctx->pc = 0x623A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x623A68u;
    // 0x623a6c: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x626990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x626990u, 0x623A68u, 0x623A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x623A70u;
label_623a70:
    // 0x623a70: 0x8fa40058  lw          $a0, 0x58($sp)
    ctx->pc = 0x623a70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x623a74: 0x951821  addu        $v1, $a0, $s5
    ctx->pc = 0x623a74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 21)));
    // 0x623a78: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x623a78u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
label_623a7c:
    // 0x623a7c: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x623a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_623a80:
    // 0x623a80: 0x8fa50050  lw          $a1, 0x50($sp)
    ctx->pc = 0x623a80u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x623a84: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x623a84u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x623a88: 0x265182b  sltu        $v1, $s3, $a1
    ctx->pc = 0x623a88u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x623a8c: 0x1460ff26  bnez        $v1, . + 4 + (-0xDA << 2)
    ctx->pc = 0x623A8Cu;
    {
        const bool branch_taken_0x623a8c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x623A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x623A8Cu;
        // 0x623a90: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x623a8c) {
            ctx->pc = 0x623728u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_623728;
        }
    }
    ctx->pc = 0x623A94u;
label_623a94:
    // 0x623a94: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x623a94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x623a98: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x623a98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x623a9c: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x623a9cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x623aa0: 0x7bb300c0  lq          $s3, 0xC0($sp)
    ctx->pc = 0x623aa0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x623aa4: 0x7bb400b0  lq          $s4, 0xB0($sp)
    ctx->pc = 0x623aa4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x623aa8: 0x7bb500a0  lq          $s5, 0xA0($sp)
    ctx->pc = 0x623aa8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x623aac: 0x7bb60090  lq          $s6, 0x90($sp)
    ctx->pc = 0x623aacu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x623ab0: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x623ab0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x623ab4: 0x7bbe0070  lq          $fp, 0x70($sp)
    ctx->pc = 0x623ab4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x623ab8: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x623ab8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x623abc: 0xc7b40100  lwc1        $f20, 0x100($sp)
    ctx->pc = 0x623abcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x623ac0: 0x3e00008  jr          $ra
    ctx->pc = 0x623AC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x623AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x623AC0u;
        // 0x623ac4: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x623AC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x623AC8u;
}
