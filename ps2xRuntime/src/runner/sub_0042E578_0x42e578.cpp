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

// Function: sub_0042E578
// Address: 0x42e578 - 0x42e9b8
void sub_0042E578_0x42e578(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0042E578_0x42e578");
#endif

    switch (ctx->pc) {
        case 0x42e5b8u: goto label_42e5b8;
        case 0x42e5c0u: goto label_42e5c0;
        case 0x42e5c8u: goto label_42e5c8;
        case 0x42e5d0u: goto label_42e5d0;
        case 0x42e5d8u: goto label_42e5d8;
        case 0x42e5e4u: goto label_42e5e4;
        case 0x42e5ecu: goto label_42e5ec;
        case 0x42e618u: goto label_42e618;
        case 0x42e620u: goto label_42e620;
        case 0x42e62cu: goto label_42e62c;
        case 0x42e640u: goto label_42e640;
        case 0x42e64cu: goto label_42e64c;
        case 0x42e6c0u: goto label_42e6c0;
        case 0x42e6c8u: goto label_42e6c8;
        case 0x42e6e8u: goto label_42e6e8;
        case 0x42e6fcu: goto label_42e6fc;
        case 0x42e744u: goto label_42e744;
        case 0x42e784u: goto label_42e784;
        case 0x42e794u: goto label_42e794;
        case 0x42e7acu: goto label_42e7ac;
        case 0x42e7c4u: goto label_42e7c4;
        case 0x42e7ccu: goto label_42e7cc;
        case 0x42e7f8u: goto label_42e7f8;
        case 0x42e800u: goto label_42e800;
        case 0x42e850u: goto label_42e850;
        case 0x42e864u: goto label_42e864;
        case 0x42e870u: goto label_42e870;
        case 0x42e8d4u: goto label_42e8d4;
        case 0x42e8dcu: goto label_42e8dc;
        case 0x42e8fcu: goto label_42e8fc;
        case 0x42e910u: goto label_42e910;
        case 0x42e950u: goto label_42e950;
        case 0x42e984u: goto label_42e984;
        default: break;
    }

    ctx->pc = 0x42e578u;

    // 0x42e578: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x42e578u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x42e57c: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x42e57cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x42e580: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x42e580u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x42e584: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x42e584u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x42e588: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x42e588u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x42e58c: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x42e58cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x42e590: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x42e590u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
    // 0x42e594: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x42e594u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42e598: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x42e598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x42e59c: 0x2416002c  addiu       $s6, $zero, 0x2C
    ctx->pc = 0x42e59cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x42e5a0: 0x7fbe0060  sq          $fp, 0x60($sp)
    ctx->pc = 0x42e5a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 30));
    // 0x42e5a4: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x42e5a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x42e5a8: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x42e5a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x42e5ac: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x42e5acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x42e5b0: 0xc10b896  jal         func_42E258
    ctx->pc = 0x42E5B0u;
    SET_GPR_U32(ctx, 31, 0x42E5B8u);
    ctx->pc = 0x42E5B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42E5B0u;
    // 0x42e5b4: 0x3c1e00ff  lui         $fp, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)255 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x42E258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x42E258u, 0x42E5B0u, 0x42E5B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42E5B8u;
label_42e5b8:
    // 0x42e5b8: 0xc14fdfe  jal         func_53F7F8
    ctx->pc = 0x42E5B8u;
    SET_GPR_U32(ctx, 31, 0x42E5C0u);
    ctx->pc = 0x53F7F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F7F8u, 0x42E5B8u, 0x42E5C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42E5C0u;
label_42e5c0:
    // 0x42e5c0: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x42E5C0u;
    SET_GPR_U32(ctx, 31, 0x42E5C8u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x42E5C0u, 0x42E5C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42E5C8u;
label_42e5c8:
    // 0x42e5c8: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x42E5C8u;
    SET_GPR_U32(ctx, 31, 0x42E5D0u);
    ctx->pc = 0x42E5CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42E5C8u;
    // 0x42e5cc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x42E5C8u, 0x42E5D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42E5D0u;
label_42e5d0:
    // 0x42e5d0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x42E5D0u;
    SET_GPR_U32(ctx, 31, 0x42E5D8u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x42E5D0u, 0x42E5D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42E5D8u;
label_42e5d8:
    // 0x42e5d8: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x42e5d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x42e5dc: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x42E5DCu;
    SET_GPR_U32(ctx, 31, 0x42E5E4u);
    ctx->pc = 0x42E5E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42E5DCu;
    // 0x42e5e0: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x42E5DCu, 0x42E5E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42E5E4u;
label_42e5e4:
    // 0x42e5e4: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x42E5E4u;
    SET_GPR_U32(ctx, 31, 0x42E5ECu);
    ctx->pc = 0x42E5E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42E5E4u;
    // 0x42e5e8: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x42E5E4u, 0x42E5ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42E5ECu;
label_42e5ec:
    // 0x42e5ec: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x42e5ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x42e5f0: 0x27b70040  addiu       $s7, $sp, 0x40
    ctx->pc = 0x42e5f0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x42e5f4: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x42e5f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x42e5f8: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x42e5f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x42e5fc: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x42e5fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x42e600: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x42e600u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x42e604: 0x6ba20037  ldl         $v0, 0x37($sp)
    ctx->pc = 0x42e604u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x42e608: 0x6fa20030  ldr         $v0, 0x30($sp)
    ctx->pc = 0x42e608u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x42e60c: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x42e60cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x42e610: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x42e610u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x42e614: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x42e614u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_42e618:
    // 0x42e618: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x42E618u;
    SET_GPR_U32(ctx, 31, 0x42E620u);
    ctx->pc = 0x42E61Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42E618u;
    // 0x42e61c: 0x32a5ffff  andi        $a1, $s5, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x42E618u, 0x42E620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42E620u;
label_42e620:
    // 0x42e620: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x42e620u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42e624: 0xc10b942  jal         func_42E508
    ctx->pc = 0x42E624u;
    SET_GPR_U32(ctx, 31, 0x42E62Cu);
    ctx->pc = 0x42E628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42E624u;
    // 0x42e628: 0x92640b30  lbu         $a0, 0xB30($s3) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2864)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x42E508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x42E508u, 0x42E624u, 0x42E62Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42E62Cu;
label_42e62c:
    // 0x42e62c: 0x10400057  beqz        $v0, . + 4 + (0x57 << 2)
    ctx->pc = 0x42E62Cu;
    {
        const bool branch_taken_0x42e62c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x42e62c) {
            ctx->pc = 0x42E78Cu;
            goto label_42e78c;
        }
    }
    ctx->pc = 0x42E634u;
    // 0x42e634: 0x8e65031c  lw          $a1, 0x31C($s3)
    ctx->pc = 0x42e634u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 796)));
    // 0x42e638: 0xc12e0a6  jal         func_4B8298
    ctx->pc = 0x42E638u;
    SET_GPR_U32(ctx, 31, 0x42E640u);
    ctx->pc = 0x42E63Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42E638u;
    // 0x42e63c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8298u, 0x42E638u, 0x42E640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42E640u;
label_42e640:
    // 0x42e640: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x42e640u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42e644: 0xc15003c  jal         func_5400F0
    ctx->pc = 0x42E644u;
    SET_GPR_U32(ctx, 31, 0x42E64Cu);
    ctx->pc = 0x42E648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42E644u;
    // 0x42e648: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5400F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5400F0u, 0x42E644u, 0x42E64Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42E64Cu;
label_42e64c:
    // 0x42e64c: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x42e64cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x42e650: 0x32a500ff  andi        $a1, $s5, 0xFF
    ctx->pc = 0x42e650u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
    // 0x42e654: 0x9286156b  lbu         $a2, 0x156B($s4)
    ctx->pc = 0x42e654u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 5483)));
    // 0x42e658: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x42e658u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42e65c: 0x7e1824  and         $v1, $v1, $fp
    ctx->pc = 0x42e65cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 30));
    // 0x42e660: 0x3c0142b4  lui         $at, 0x42B4
    ctx->pc = 0x42e660u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17076 << 16));
    // 0x42e664: 0x44817000  mtc1        $at, $f14
    ctx->pc = 0x42e664u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x42e668: 0x31c02  srl         $v1, $v1, 16
    ctx->pc = 0x42e668u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 16));
    // 0x42e66c: 0x38c60001  xori        $a2, $a2, 0x1
    ctx->pc = 0x42e66cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) ^ (uint64_t)(uint16_t)1);
    // 0x42e670: 0x761818  mult        $v1, $v1, $s6
    ctx->pc = 0x42e670u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 22); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x42e674: 0x24630084  addiu       $v1, $v1, 0x84
    ctx->pc = 0x42e674u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 132));
    // 0x42e678: 0x2838021  addu        $s0, $s4, $v1
    ctx->pc = 0x42e678u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x42e67c: 0x26020008  addiu       $v0, $s0, 0x8
    ctx->pc = 0x42e67cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x42e680: 0x206100b  movn        $v0, $s0, $a2
    ctx->pc = 0x42e680u;
    if (GPR_U64(ctx, 6) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 16));
    // 0x42e684: 0x68460007  ldl         $a2, 0x7($v0)
    ctx->pc = 0x42e684u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x42e688: 0x6c460000  ldr         $a2, 0x0($v0)
    ctx->pc = 0x42e688u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x42e68c: 0xb3a60027  sdl         $a2, 0x27($sp)
    ctx->pc = 0x42e68cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x42e690: 0xb7a60020  sdr         $a2, 0x20($sp)
    ctx->pc = 0x42e690u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x42e694: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x42e694u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x42e698: 0xc7a30024  lwc1        $f3, 0x24($sp)
    ctx->pc = 0x42e698u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x42e69c: 0xc7a10010  lwc1        $f1, 0x10($sp)
    ctx->pc = 0x42e69cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x42e6a0: 0xc7a20014  lwc1        $f2, 0x14($sp)
    ctx->pc = 0x42e6a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x42e6a4: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x42e6a4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x42e6a8: 0x460218c0  add.s       $f3, $f3, $f2
    ctx->pc = 0x42e6a8u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[2]);
    // 0x42e6ac: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x42e6acu;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x42e6b0: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x42e6b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x42e6b4: 0x46001b46  mov.s       $f13, $f3
    ctx->pc = 0x42e6b4u;
    ctx->f[13] = FPU_MOV_S(ctx->f[3]);
    // 0x42e6b8: 0xc105b96  jal         func_416E58
    ctx->pc = 0x42E6B8u;
    SET_GPR_U32(ctx, 31, 0x42E6C0u);
    ctx->pc = 0x42E6BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42E6B8u;
    // 0x42e6bc: 0xe7a30024  swc1        $f3, 0x24($sp) (Delay Slot)
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x416E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416E58u, 0x42E6B8u, 0x42E6C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42E6C0u;
label_42e6c0:
    // 0x42e6c0: 0xc14df66  jal         func_537D98
    ctx->pc = 0x42E6C0u;
    SET_GPR_U32(ctx, 31, 0x42E6C8u);
    ctx->pc = 0x42E6C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42E6C0u;
    // 0x42e6c4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x42E6C0u, 0x42E6C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42E6C8u;
label_42e6c8:
    // 0x42e6c8: 0x8e640324  lw          $a0, 0x324($s3)
    ctx->pc = 0x42e6c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 804)));
    // 0x42e6cc: 0x2407004a  addiu       $a3, $zero, 0x4A
    ctx->pc = 0x42e6ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x42e6d0: 0x8e650328  lw          $a1, 0x328($s3)
    ctx->pc = 0x42e6d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 808)));
    // 0x42e6d4: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x42e6d4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42e6d8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x42e6d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x42e6dc: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x42e6dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x42e6e0: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x42E6E0u;
    SET_GPR_U32(ctx, 31, 0x42E6E8u);
    ctx->pc = 0x42E6E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42E6E0u;
    // 0x42e6e4: 0x8e66032c  lw          $a2, 0x32C($s3) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x42E6E0u, 0x42E6E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42E6E8u;
label_42e6e8:
    // 0x42e6e8: 0x8e640324  lw          $a0, 0x324($s3)
    ctx->pc = 0x42e6e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 804)));
    // 0x42e6ec: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x42e6ecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42e6f0: 0x8e650328  lw          $a1, 0x328($s3)
    ctx->pc = 0x42e6f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 808)));
    // 0x42e6f4: 0xc1ea99e  jal         func_7AA678
    ctx->pc = 0x42E6F4u;
    SET_GPR_U32(ctx, 31, 0x42E6FCu);
    ctx->pc = 0x42E6F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42E6F4u;
    // 0x42e6f8: 0x8e66032c  lw          $a2, 0x32C($s3) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA678u, 0x42E6F4u, 0x42E6FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42E6FCu;
label_42e6fc:
    // 0x42e6fc: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x42e6fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x42e700: 0x9283156b  lbu         $v1, 0x156B($s4)
    ctx->pc = 0x42e700u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 5483)));
    // 0x42e704: 0x5e1024  and         $v0, $v0, $fp
    ctx->pc = 0x42e704u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 30));
    // 0x42e708: 0x21402  srl         $v0, $v0, 16
    ctx->pc = 0x42e708u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
    // 0x42e70c: 0x561018  mult        $v0, $v0, $s6
    ctx->pc = 0x42e70cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 22); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x42e710: 0x24420084  addiu       $v0, $v0, 0x84
    ctx->pc = 0x42e710u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 132));
    // 0x42e714: 0x14720003  bne         $v1, $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x42E714u;
    {
        const bool branch_taken_0x42e714 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 18));
        ctx->pc = 0x42E718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42E714u;
        // 0x42e718: 0x2828021  addu        $s0, $s4, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42e714) {
            ctx->pc = 0x42E724u;
            goto label_42e724;
        }
    }
    ctx->pc = 0x42E71Cu;
    // 0x42e71c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x42E71Cu;
    {
        const bool branch_taken_0x42e71c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x42E720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42E71Cu;
        // 0x42e720: 0x8e030014  lw          $v1, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42e71c) {
            ctx->pc = 0x42E728u;
            goto label_42e728;
        }
    }
    ctx->pc = 0x42E724u;
label_42e724:
    // 0x42e724: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x42e724u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_42e728:
    // 0x42e728: 0x8e620328  lw          $v0, 0x328($s3)
    ctx->pc = 0x42e728u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 808)));
    // 0x42e72c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x42e72cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42e730: 0xae6301c8  sw          $v1, 0x1C8($s3)
    ctx->pc = 0x42e730u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 456), GPR_U32(ctx, 3));
    // 0x42e734: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x42e734u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42e738: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x42e738u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
    // 0x42e73c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x42E73Cu;
    SET_GPR_U32(ctx, 31, 0x42E744u);
    ctx->pc = 0x42E740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42E73Cu;
    // 0x42e740: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x42E73Cu, 0x42E744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42E744u;
label_42e744:
    // 0x42e744: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x42e744u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x42e748: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x42e748u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x42e74c: 0x9282156b  lbu         $v0, 0x156B($s4)
    ctx->pc = 0x42e74cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 5483)));
    // 0x42e750: 0x54520002  bnel        $v0, $s2, . + 4 + (0x2 << 2)
    ctx->pc = 0x42E750u;
    {
        const bool branch_taken_0x42e750 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x42e750) {
            ctx->pc = 0x42E754u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x42E750u;
            // 0x42e754: 0x92040025  lbu         $a0, 0x25($s0) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 37)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x42E75Cu;
            goto label_42e75c;
        }
    }
    ctx->pc = 0x42E758u;
    // 0x42e758: 0x92040026  lbu         $a0, 0x26($s0)
    ctx->pc = 0x42e758u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 38)));
label_42e75c:
    // 0x42e75c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x42e75cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x42e760: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x42e760u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x42e764: 0xa3a40001  sb          $a0, 0x1($sp)
    ctx->pc = 0x42e764u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x42e768: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x42e768u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42e76c: 0xa3a20002  sb          $v0, 0x2($sp)
    ctx->pc = 0x42e76cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x42e770: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x42e770u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42e774: 0xa3a30003  sb          $v1, 0x3($sp)
    ctx->pc = 0x42e774u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 3));
    // 0x42e778: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x42e778u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42e77c: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x42E77Cu;
    SET_GPR_U32(ctx, 31, 0x42E784u);
    ctx->pc = 0x42E780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42E77Cu;
    // 0x42e780: 0x8e65031c  lw          $a1, 0x31C($s3) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x42E77Cu, 0x42E784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42E784u;
label_42e784:
    // 0x42e784: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x42E784u;
    {
        const bool branch_taken_0x42e784 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x42E788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42E784u;
        // 0x42e788: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42e784) {
            ctx->pc = 0x42E798u;
            goto label_42e798;
        }
    }
    ctx->pc = 0x42E78Cu;
label_42e78c:
    // 0x42e78c: 0xc105aec  jal         func_416BB0
    ctx->pc = 0x42E78Cu;
    SET_GPR_U32(ctx, 31, 0x42E794u);
    ctx->pc = 0x42E790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42E78Cu;
    // 0x42e790: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416BB0u, 0x42E78Cu, 0x42E794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42E794u;
label_42e794:
    // 0x42e794: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x42e794u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
label_42e798:
    // 0x42e798: 0x2ea2000b  sltiu       $v0, $s5, 0xB
    ctx->pc = 0x42e798u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x42e79c: 0x1440ff9e  bnez        $v0, . + 4 + (-0x62 << 2)
    ctx->pc = 0x42E79Cu;
    {
        const bool branch_taken_0x42e79c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x42E7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42E79Cu;
        // 0x42e7a0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42e79c) {
            ctx->pc = 0x42E618u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_42e618;
        }
    }
    ctx->pc = 0x42E7A4u;
    // 0x42e7a4: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x42E7A4u;
    SET_GPR_U32(ctx, 31, 0x42E7ACu);
    ctx->pc = 0x42E7A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42E7A4u;
    // 0x42e7a8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x42E7A4u, 0x42E7ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42E7ACu;
label_42e7ac:
    // 0x42e7ac: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x42e7acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42e7b0: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x42e7b0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42e7b4: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x42e7b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x42e7b8: 0x24120005  addiu       $s2, $zero, 0x5
    ctx->pc = 0x42e7b8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x42e7bc: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x42E7BCu;
    SET_GPR_U32(ctx, 31, 0x42E7C4u);
    ctx->pc = 0x42E7C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42E7BCu;
    // 0x42e7c0: 0x80b02d  daddu       $s6, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x42E7BCu, 0x42E7C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42E7C4u;
label_42e7c4:
    // 0x42e7c4: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x42E7C4u;
    SET_GPR_U32(ctx, 31, 0x42E7CCu);
    ctx->pc = 0x42E7C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42E7C4u;
    // 0x42e7c8: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x42E7C4u, 0x42E7CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42E7CCu;
label_42e7cc:
    // 0x42e7cc: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x42e7ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x42e7d0: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x42e7d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x42e7d4: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x42e7d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x42e7d8: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x42e7d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x42e7dc: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x42e7dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x42e7e0: 0x6ba40037  ldl         $a0, 0x37($sp)
    ctx->pc = 0x42e7e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x42e7e4: 0x6fa40030  ldr         $a0, 0x30($sp)
    ctx->pc = 0x42e7e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x42e7e8: 0xb3a40017  sdl         $a0, 0x17($sp)
    ctx->pc = 0x42e7e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x42e7ec: 0xb7a40010  sdr         $a0, 0x10($sp)
    ctx->pc = 0x42e7ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x42e7f0: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x42e7f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x42e7f4: 0x0  nop
    ctx->pc = 0x42e7f4u;
    // NOP
label_42e7f8:
    // 0x42e7f8: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x42E7F8u;
    SET_GPR_U32(ctx, 31, 0x42E800u);
    ctx->pc = 0x42E7FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42E7F8u;
    // 0x42e7fc: 0x32a5ffff  andi        $a1, $s5, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x42E7F8u, 0x42E800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42E800u;
label_42e800:
    // 0x42e800: 0x56b20008  bnel        $s5, $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x42E800u;
    {
        const bool branch_taken_0x42e800 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 18));
        if (branch_taken_0x42e800) {
            ctx->pc = 0x42E804u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x42E800u;
            // 0x42e804: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x42E824u;
            goto label_42e824;
        }
    }
    ctx->pc = 0x42E808u;
    // 0x42e808: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x42e808u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42e80c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x42e80cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x42e810: 0x2e31821  addu        $v1, $s7, $v1
    ctx->pc = 0x42e810u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 3)));
    // 0x42e814: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x42e814u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x42e818: 0xac750000  sw          $s5, 0x0($v1)
    ctx->pc = 0x42e818u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 21));
    // 0x42e81c: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x42e81cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x42e820: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x42e820u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
label_42e824:
    // 0x42e824: 0x2ea2000b  sltiu       $v0, $s5, 0xB
    ctx->pc = 0x42e824u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x42e828: 0x5440fff3  bnel        $v0, $zero, . + 4 + (-0xD << 2)
    ctx->pc = 0x42E828u;
    {
        const bool branch_taken_0x42e828 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x42e828) {
            ctx->pc = 0x42E82Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x42E828u;
            // 0x42e82c: 0x322400ff  andi        $a0, $s1, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x42E7F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_42e7f8;
        }
    }
    ctx->pc = 0x42E830u;
    // 0x42e830: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x42e830u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x42e834: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x42e834u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42e838: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x42e838u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x42e83c: 0x2411002c  addiu       $s1, $zero, 0x2C
    ctx->pc = 0x42e83cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x42e840: 0x2f08021  addu        $s0, $s7, $s0
    ctx->pc = 0x42e840u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 16)));
    // 0x42e844: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x42e844u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x42e848: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x42E848u;
    SET_GPR_U32(ctx, 31, 0x42E850u);
    ctx->pc = 0x42E84Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42E848u;
    // 0x42e84c: 0x96050000  lhu         $a1, 0x0($s0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x42E848u, 0x42E850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42E850u;
label_42e850:
    // 0x42e850: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x42e850u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42e854: 0x8e150000  lw          $s5, 0x0($s0)
    ctx->pc = 0x42e854u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x42e858: 0x8e65031c  lw          $a1, 0x31C($s3)
    ctx->pc = 0x42e858u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 796)));
    // 0x42e85c: 0xc12e0a6  jal         func_4B8298
    ctx->pc = 0x42E85Cu;
    SET_GPR_U32(ctx, 31, 0x42E864u);
    ctx->pc = 0x42E860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42E85Cu;
    // 0x42e860: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8298u, 0x42E85Cu, 0x42E864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42E864u;
label_42e864:
    // 0x42e864: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x42e864u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42e868: 0xc15003c  jal         func_5400F0
    ctx->pc = 0x42E868u;
    SET_GPR_U32(ctx, 31, 0x42E870u);
    ctx->pc = 0x42E86Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42E868u;
    // 0x42e86c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5400F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5400F0u, 0x42E868u, 0x42E870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42E870u;
label_42e870:
    // 0x42e870: 0x92630002  lbu         $v1, 0x2($s3)
    ctx->pc = 0x42e870u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x42e874: 0x32a500ff  andi        $a1, $s5, 0xFF
    ctx->pc = 0x42e874u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
    // 0x42e878: 0x9286156b  lbu         $a2, 0x156B($s4)
    ctx->pc = 0x42e878u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 5483)));
    // 0x42e87c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x42e87cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42e880: 0x711818  mult        $v1, $v1, $s1
    ctx->pc = 0x42e880u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x42e884: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x42e884u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x42e888: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x42e888u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x42e88c: 0x38c60001  xori        $a2, $a2, 0x1
    ctx->pc = 0x42e88cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) ^ (uint64_t)(uint16_t)1);
    // 0x42e890: 0x3c0142b4  lui         $at, 0x42B4
    ctx->pc = 0x42e890u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17076 << 16));
    // 0x42e894: 0x44817000  mtc1        $at, $f14
    ctx->pc = 0x42e894u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x42e898: 0x24630084  addiu       $v1, $v1, 0x84
    ctx->pc = 0x42e898u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 132));
    // 0x42e89c: 0x2838021  addu        $s0, $s4, $v1
    ctx->pc = 0x42e89cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x42e8a0: 0x26020008  addiu       $v0, $s0, 0x8
    ctx->pc = 0x42e8a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x42e8a4: 0x206100b  movn        $v0, $s0, $a2
    ctx->pc = 0x42e8a4u;
    if (GPR_U64(ctx, 6) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 16));
    // 0x42e8a8: 0x68480007  ldl         $t0, 0x7($v0)
    ctx->pc = 0x42e8a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x42e8ac: 0x6c480000  ldr         $t0, 0x0($v0)
    ctx->pc = 0x42e8acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x42e8b0: 0xb3a80027  sdl         $t0, 0x27($sp)
    ctx->pc = 0x42e8b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x42e8b4: 0xb7a80020  sdr         $t0, 0x20($sp)
    ctx->pc = 0x42e8b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x42e8b8: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x42e8b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x42e8bc: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x42e8bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x42e8c0: 0xc7ac0020  lwc1        $f12, 0x20($sp)
    ctx->pc = 0x42e8c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x42e8c4: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x42e8c4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x42e8c8: 0x46000346  mov.s       $f13, $f0
    ctx->pc = 0x42e8c8u;
    ctx->f[13] = FPU_MOV_S(ctx->f[0]);
    // 0x42e8cc: 0xc105b96  jal         func_416E58
    ctx->pc = 0x42E8CCu;
    SET_GPR_U32(ctx, 31, 0x42E8D4u);
    ctx->pc = 0x42E8D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42E8CCu;
    // 0x42e8d0: 0xe7a00024  swc1        $f0, 0x24($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x416E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416E58u, 0x42E8CCu, 0x42E8D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42E8D4u;
label_42e8d4:
    // 0x42e8d4: 0xc14df66  jal         func_537D98
    ctx->pc = 0x42E8D4u;
    SET_GPR_U32(ctx, 31, 0x42E8DCu);
    ctx->pc = 0x42E8D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42E8D4u;
    // 0x42e8d8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x42E8D4u, 0x42E8DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42E8DCu;
label_42e8dc:
    // 0x42e8dc: 0x8e640324  lw          $a0, 0x324($s3)
    ctx->pc = 0x42e8dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 804)));
    // 0x42e8e0: 0x2407004a  addiu       $a3, $zero, 0x4A
    ctx->pc = 0x42e8e0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x42e8e4: 0x8e650328  lw          $a1, 0x328($s3)
    ctx->pc = 0x42e8e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 808)));
    // 0x42e8e8: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x42e8e8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42e8ec: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x42e8ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x42e8f0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x42e8f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x42e8f4: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x42E8F4u;
    SET_GPR_U32(ctx, 31, 0x42E8FCu);
    ctx->pc = 0x42E8F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42E8F4u;
    // 0x42e8f8: 0x8e66032c  lw          $a2, 0x32C($s3) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x42E8F4u, 0x42E8FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42E8FCu;
label_42e8fc:
    // 0x42e8fc: 0x8e640324  lw          $a0, 0x324($s3)
    ctx->pc = 0x42e8fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 804)));
    // 0x42e900: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x42e900u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42e904: 0x8e650328  lw          $a1, 0x328($s3)
    ctx->pc = 0x42e904u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 808)));
    // 0x42e908: 0xc1ea99e  jal         func_7AA678
    ctx->pc = 0x42E908u;
    SET_GPR_U32(ctx, 31, 0x42E910u);
    ctx->pc = 0x42E90Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42E908u;
    // 0x42e90c: 0x8e66032c  lw          $a2, 0x32C($s3) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA678u, 0x42E908u, 0x42E910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42E910u;
label_42e910:
    // 0x42e910: 0x92620002  lbu         $v0, 0x2($s3)
    ctx->pc = 0x42e910u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x42e914: 0x9283156b  lbu         $v1, 0x156B($s4)
    ctx->pc = 0x42e914u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 5483)));
    // 0x42e918: 0x511018  mult        $v0, $v0, $s1
    ctx->pc = 0x42e918u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x42e91c: 0x24420084  addiu       $v0, $v0, 0x84
    ctx->pc = 0x42e91cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 132));
    // 0x42e920: 0x14720003  bne         $v1, $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x42E920u;
    {
        const bool branch_taken_0x42e920 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 18));
        ctx->pc = 0x42E924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42E920u;
        // 0x42e924: 0x2828021  addu        $s0, $s4, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42e920) {
            ctx->pc = 0x42E930u;
            goto label_42e930;
        }
    }
    ctx->pc = 0x42E928u;
    // 0x42e928: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x42E928u;
    {
        const bool branch_taken_0x42e928 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x42E92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42E928u;
        // 0x42e92c: 0x8e030014  lw          $v1, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42e928) {
            ctx->pc = 0x42E934u;
            goto label_42e934;
        }
    }
    ctx->pc = 0x42E930u;
label_42e930:
    // 0x42e930: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x42e930u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_42e934:
    // 0x42e934: 0x8e620328  lw          $v0, 0x328($s3)
    ctx->pc = 0x42e934u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 808)));
    // 0x42e938: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x42e938u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42e93c: 0xae6301c8  sw          $v1, 0x1C8($s3)
    ctx->pc = 0x42e93cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 456), GPR_U32(ctx, 3));
    // 0x42e940: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x42e940u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42e944: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x42e944u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
    // 0x42e948: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x42E948u;
    SET_GPR_U32(ctx, 31, 0x42E950u);
    ctx->pc = 0x42E94Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42E948u;
    // 0x42e94c: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x42E948u, 0x42E950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42E950u;
label_42e950:
    // 0x42e950: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x42e950u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x42e954: 0x24020056  addiu       $v0, $zero, 0x56
    ctx->pc = 0x42e954u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 86));
    // 0x42e958: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x42e958u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x42e95c: 0x240800ff  addiu       $t0, $zero, 0xFF
    ctx->pc = 0x42e95cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x42e960: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x42e960u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x42e964: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x42e964u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42e968: 0xa3a20001  sb          $v0, 0x1($sp)
    ctx->pc = 0x42e968u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x42e96c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x42e96cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42e970: 0xa3a50002  sb          $a1, 0x2($sp)
    ctx->pc = 0x42e970u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 5));
    // 0x42e974: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x42e974u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42e978: 0xa3a80003  sb          $t0, 0x3($sp)
    ctx->pc = 0x42e978u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 8));
    // 0x42e97c: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x42E97Cu;
    SET_GPR_U32(ctx, 31, 0x42E984u);
    ctx->pc = 0x42E980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42E97Cu;
    // 0x42e980: 0x8e65031c  lw          $a1, 0x31C($s3) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x42E97Cu, 0x42E984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42E984u;
label_42e984:
    // 0x42e984: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x42e984u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x42e988: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x42e988u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x42e98c: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x42e98cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x42e990: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x42e990u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x42e994: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x42e994u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x42e998: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x42e998u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x42e99c: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x42e99cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x42e9a0: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x42e9a0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x42e9a4: 0x7bbe0060  lq          $fp, 0x60($sp)
    ctx->pc = 0x42e9a4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x42e9a8: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x42e9a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x42e9ac: 0x3e00008  jr          $ra
    ctx->pc = 0x42E9ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42E9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42E9ACu;
        // 0x42e9b0: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42E9ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42E9B4u;
    // 0x42e9b4: 0x0  nop
    ctx->pc = 0x42e9b4u;
    // NOP
}
