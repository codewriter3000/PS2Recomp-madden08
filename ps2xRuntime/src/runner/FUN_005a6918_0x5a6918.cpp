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

// Function: FUN_005a6918
// Address: 0x5a6918 - 0x5a6b48
void FUN_005a6918_0x5a6918(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005a6918_0x5a6918");
#endif

    switch (ctx->pc) {
        case 0x5a698cu: goto label_5a698c;
        case 0x5a6994u: goto label_5a6994;
        case 0x5a69a0u: goto label_5a69a0;
        case 0x5a69b0u: goto label_5a69b0;
        case 0x5a69e0u: goto label_5a69e0;
        case 0x5a6a1cu: goto label_5a6a1c;
        case 0x5a6a40u: goto label_5a6a40;
        case 0x5a6a48u: goto label_5a6a48;
        case 0x5a6a5cu: goto label_5a6a5c;
        case 0x5a6a68u: goto label_5a6a68;
        case 0x5a6a70u: goto label_5a6a70;
        case 0x5a6a78u: goto label_5a6a78;
        case 0x5a6a90u: goto label_5a6a90;
        case 0x5a6abcu: goto label_5a6abc;
        case 0x5a6ac8u: goto label_5a6ac8;
        case 0x5a6ae4u: goto label_5a6ae4;
        case 0x5a6af4u: goto label_5a6af4;
        case 0x5a6b10u: goto label_5a6b10;
        case 0x5a6b18u: goto label_5a6b18;
        default: break;
    }

    ctx->pc = 0x5a6918u;

    // 0x5a6918: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x5a6918u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x5a691c: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x5a691cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x5a6920: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x5a6920u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x5a6924: 0x34422044  ori         $v0, $v0, 0x2044
    ctx->pc = 0x5a6924u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8260);
    // 0x5a6928: 0x30b700ff  andi        $s7, $a1, 0xFF
    ctx->pc = 0x5a6928u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x5a692c: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x5a692cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x5a6930: 0x2e21018  mult        $v0, $s7, $v0
    ctx->pc = 0x5a6930u;
    { int64_t result = (int64_t)GPR_S32(ctx, 23) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5a6934: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5a6934u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5a6938: 0x8c632828  lw          $v1, 0x2828($v1)
    ctx->pc = 0x5a6938u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912828u));
    // 0x5a693c: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x5a693cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x5a6940: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x5a6940u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x5a6944: 0xafa60010  sw          $a2, 0x10($sp)
    ctx->pc = 0x5a6944u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 6));
    // 0x5a6948: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x5a6948u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a694c: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x5a694cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x5a6950: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5a6950u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a6954: 0x24500004  addiu       $s0, $v0, 0x4
    ctx->pc = 0x5a6954u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x5a6958: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x5a6958u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x5a695c: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x5a695cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x5a6960: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x5a6960u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x5a6964: 0x24644808  addiu       $a0, $v1, 0x4808
    ctx->pc = 0x5a6964u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 18440));
    // 0x5a6968: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x5a6968u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x5a696c: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x5a696cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x5a6970: 0x240677c4  addiu       $a2, $zero, 0x77C4
    ctx->pc = 0x5a6970u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 30660));
    // 0x5a6974: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x5a6974u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x5a6978: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x5a6978u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a697c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x5a697cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x5a6980: 0xafa70014  sw          $a3, 0x14($sp)
    ctx->pc = 0x5a6980u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 7));
    // 0x5a6984: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5A6984u;
    SET_GPR_U32(ctx, 31, 0x5A698Cu);
    ctx->pc = 0x5A6988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A6984u;
    // 0x5a6988: 0xafa80018  sw          $t0, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5A6984u, 0x5A698Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A698Cu;
label_5a698c:
    // 0x5a698c: 0xc16a7b2  jal         func_5A9EC8
    ctx->pc = 0x5A698Cu;
    SET_GPR_U32(ctx, 31, 0x5A6994u);
    ctx->pc = 0x5A9EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9EC8u, 0x5A698Cu, 0x5A6994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A6994u;
label_5a6994:
    // 0x5a6994: 0xafa2001c  sw          $v0, 0x1C($sp)
    ctx->pc = 0x5a6994u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
    // 0x5a6998: 0xc16a7b6  jal         func_5A9ED8
    ctx->pc = 0x5A6998u;
    SET_GPR_U32(ctx, 31, 0x5A69A0u);
    ctx->pc = 0x5A699Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A6998u;
    // 0x5a699c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9ED8u, 0x5A6998u, 0x5A69A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A69A0u;
label_5a69a0:
    // 0x5a69a0: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x5a69a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x5a69a4: 0x10400058  beqz        $v0, . + 4 + (0x58 << 2)
    ctx->pc = 0x5A69A4u;
    {
        const bool branch_taken_0x5a69a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A69A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A69A4u;
        // 0x5a69a8: 0x200f02d  daddu       $fp, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a69a4) {
            ctx->pc = 0x5A6B08u;
            goto label_5a6b08;
        }
    }
    ctx->pc = 0x5A69ACu;
    // 0x5a69ac: 0x241017f4  addiu       $s0, $zero, 0x17F4
    ctx->pc = 0x5a69acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 6132));
label_5a69b0:
    // 0x5a69b0: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x5a69b0u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
    // 0x5a69b4: 0x8e312828  lw          $s1, 0x2828($s1)
    ctx->pc = 0x5a69b4u;
    SET_GPR_S32(ctx, 17, (int32_t)FAST_READ32(0x912828u));
    // 0x5a69b8: 0x2708018  mult        $s0, $s3, $s0
    ctx->pc = 0x5a69b8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x5a69bc: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x5a69bcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5a69c0: 0x23e8821  addu        $s1, $s1, $fp
    ctx->pc = 0x5a69c0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 30)));
    // 0x5a69c4: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x5a69c4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a69c8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x5a69c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a69cc: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x5a69ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a69d0: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x5a69d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a69d4: 0x26104808  addiu       $s0, $s0, 0x4808
    ctx->pc = 0x5a69d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 18440));
    // 0x5a69d8: 0xc16ae5c  jal         func_5AB970
    ctx->pc = 0x5A69D8u;
    SET_GPR_U32(ctx, 31, 0x5A69E0u);
    ctx->pc = 0x5A69DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A69D8u;
    // 0x5a69dc: 0x2308021  addu        $s0, $s1, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AB970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AB970u, 0x5A69D8u, 0x5A69E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A69E0u;
label_5a69e0:
    // 0x5a69e0: 0x26120010  addiu       $s2, $s0, 0x10
    ctx->pc = 0x5a69e0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x5a69e4: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x5a69e4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5a69e8: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x5a69e8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a69ec: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x5a69ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a69f0: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x5a69f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a69f4: 0xae070000  sw          $a3, 0x0($s0)
    ctx->pc = 0x5a69f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 7));
    // 0x5a69f8: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x5a69f8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a69fc: 0x261515d8  addiu       $s5, $s0, 0x15D8
    ctx->pc = 0x5a69fcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 16), 5592));
    // 0x5a6a00: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x5a6a00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x5a6a04: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x5a6a04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5a6a08: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x5a6a08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x5a6a0c: 0x306600ff  andi        $a2, $v1, 0xFF
    ctx->pc = 0x5a6a0cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x5a6a10: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x5a6a10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x5a6a14: 0xc169c2e  jal         func_5A70B8
    ctx->pc = 0x5A6A14u;
    SET_GPR_U32(ctx, 31, 0x5A6A1Cu);
    ctx->pc = 0x5A6A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A6A14u;
    // 0x5a6a18: 0xae030008  sw          $v1, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A70B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A70B8u, 0x5A6A14u, 0x5A6A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A6A1Cu;
label_5a6a1c:
    // 0x5a6a1c: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x5a6a1cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
    // 0x5a6a20: 0x8ce72828  lw          $a3, 0x2828($a3)
    ctx->pc = 0x5a6a20u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x912828u));
    // 0x5a6a24: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x5a6a24u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a6a28: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x5a6a28u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x5a6a2c: 0x2e0482d  daddu       $t1, $s7, $zero
    ctx->pc = 0x5a6a2cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a6a30: 0x8e451588  lw          $a1, 0x1588($s2)
    ctx->pc = 0x5a6a30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 5512)));
    // 0x5a6a34: 0xfe3821  addu        $a3, $a3, $fp
    ctx->pc = 0x5a6a34u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 30)));
    // 0x5a6a38: 0xc169c38  jal         func_5A70E0
    ctx->pc = 0x5A6A38u;
    SET_GPR_U32(ctx, 31, 0x5A6A40u);
    ctx->pc = 0x5A6A3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A6A38u;
    // 0x5a6a3c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A70E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A70E0u, 0x5A6A38u, 0x5A6A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A6A40u;
label_5a6a40:
    // 0x5a6a40: 0xc16a7b6  jal         func_5A9ED8
    ctx->pc = 0x5A6A40u;
    SET_GPR_U32(ctx, 31, 0x5A6A48u);
    ctx->pc = 0x5A6A44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A6A40u;
    // 0x5a6a44: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9ED8u, 0x5A6A40u, 0x5A6A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A6A48u;
label_5a6a48:
    // 0x5a6a48: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x5a6a48u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x5a6a4c: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x5a6a4cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a6a50: 0x8e451550  lw          $a1, 0x1550($s2)
    ctx->pc = 0x5a6a50u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 5456)));
    // 0x5a6a54: 0xc169c58  jal         func_5A7160
    ctx->pc = 0x5A6A54u;
    SET_GPR_U32(ctx, 31, 0x5A6A5Cu);
    ctx->pc = 0x5A6A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A6A54u;
    // 0x5a6a58: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A7160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A7160u, 0x5A6A54u, 0x5A6A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A6A5Cu;
label_5a6a5c:
    // 0x5a6a5c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5a6a5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a6a60: 0xc16a7bc  jal         func_5A9EF0
    ctx->pc = 0x5A6A60u;
    SET_GPR_U32(ctx, 31, 0x5A6A68u);
    ctx->pc = 0x5A6A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A6A60u;
    // 0x5a6a64: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9EF0u, 0x5A6A60u, 0x5A6A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A6A68u;
label_5a6a68:
    // 0x5a6a68: 0xc16b41e  jal         func_5AD078
    ctx->pc = 0x5A6A68u;
    SET_GPR_U32(ctx, 31, 0x5A6A70u);
    ctx->pc = 0x5A6A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A6A68u;
    // 0x5a6a6c: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AD078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AD078u, 0x5A6A68u, 0x5A6A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A6A70u;
label_5a6a70:
    // 0x5a6a70: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x5A6A70u;
    SET_GPR_U32(ctx, 31, 0x5A6A78u);
    ctx->pc = 0x5A6A74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A6A70u;
    // 0x5a6a74: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x5A6A70u, 0x5A6A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A6A78u;
label_5a6a78:
    // 0x5a6a78: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x5a6a78u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a6a7c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x5a6a7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a6a80: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x5a6a80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a6a84: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5a6a84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a6a88: 0xc1bcc54  jal         func_6F3150
    ctx->pc = 0x5A6A88u;
    SET_GPR_U32(ctx, 31, 0x5A6A90u);
    ctx->pc = 0x5A6A8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A6A88u;
    // 0x5a6a8c: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F3150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F3150u, 0x5A6A88u, 0x5A6A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A6A90u;
label_5a6a90:
    // 0x5a6a90: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5a6a90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5a6a94: 0x52c20001  beql        $s6, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x5A6A94u;
    {
        const bool branch_taken_0x5a6a94 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 2));
        if (branch_taken_0x5a6a94) {
            ctx->pc = 0x5A6A98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5A6A94u;
            // 0x5a6a98: 0xa256156b  sb          $s6, 0x156B($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 5483), (uint8_t)GPR_U32(ctx, 22));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5A6A9Cu;
            goto label_5a6a9c;
        }
    }
    ctx->pc = 0x5A6A9Cu;
label_5a6a9c:
    // 0x5a6a9c: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x5a6a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x5a6aa0: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x5A6AA0u;
    {
        const bool branch_taken_0x5a6aa0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A6AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A6AA0u;
        // 0x5a6aa4: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a6aa0) {
            ctx->pc = 0x5A6AF4u;
            goto label_5a6af4;
        }
    }
    ctx->pc = 0x5A6AA8u;
    // 0x5a6aa8: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x5a6aa8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5a6aac: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x5a6aacu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a6ab0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x5a6ab0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a6ab4: 0xc169382  jal         func_5A4E08
    ctx->pc = 0x5A6AB4u;
    SET_GPR_U32(ctx, 31, 0x5A6ABCu);
    ctx->pc = 0x5A6AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A6AB4u;
    // 0x5a6ab8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A4E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A4E08u, 0x5A6AB4u, 0x5A6ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A6ABCu;
label_5a6abc:
    // 0x5a6abc: 0x8ea501e4  lw          $a1, 0x1E4($s5)
    ctx->pc = 0x5a6abcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 484)));
    // 0x5a6ac0: 0xc1693a8  jal         func_5A4EA0
    ctx->pc = 0x5A6AC0u;
    SET_GPR_U32(ctx, 31, 0x5A6AC8u);
    ctx->pc = 0x5A6AC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A6AC0u;
    // 0x5a6ac4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A4EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A4EA0u, 0x5A6AC0u, 0x5A6AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A6AC8u;
label_5a6ac8:
    // 0x5a6ac8: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x5a6ac8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a6acc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x5a6accu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a6ad0: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x5a6ad0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5a6ad4: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x5a6ad4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a6ad8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x5a6ad8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a6adc: 0xc1693b0  jal         func_5A4EC0
    ctx->pc = 0x5A6ADCu;
    SET_GPR_U32(ctx, 31, 0x5A6AE4u);
    ctx->pc = 0x5A6AE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A6ADCu;
    // 0x5a6ae0: 0x2409000b  addiu       $t1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A4EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A4EC0u, 0x5A6ADCu, 0x5A6AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A6AE4u;
label_5a6ae4:
    // 0x5a6ae4: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x5a6ae4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a6ae8: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x5a6ae8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5a6aec: 0xc169518  jal         func_5A5460
    ctx->pc = 0x5A6AECu;
    SET_GPR_U32(ctx, 31, 0x5A6AF4u);
    ctx->pc = 0x5A6AF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A6AECu;
    // 0x5a6af0: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A5460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A5460u, 0x5A6AECu, 0x5A6AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A6AF4u;
label_5a6af4:
    // 0x5a6af4: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x5a6af4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x5a6af8: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x5a6af8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x5a6afc: 0x263102b  sltu        $v0, $s3, $v1
    ctx->pc = 0x5a6afcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x5a6b00: 0x1440ffab  bnez        $v0, . + 4 + (-0x55 << 2)
    ctx->pc = 0x5A6B00u;
    {
        const bool branch_taken_0x5a6b00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5A6B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A6B00u;
        // 0x5a6b04: 0x241017f4  addiu       $s0, $zero, 0x17F4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 6132));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a6b00) {
            ctx->pc = 0x5A69B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5a69b0;
        }
    }
    ctx->pc = 0x5A6B08u;
label_5a6b08:
    // 0x5a6b08: 0xc16a7bc  jal         func_5A9EF0
    ctx->pc = 0x5A6B08u;
    SET_GPR_U32(ctx, 31, 0x5A6B10u);
    ctx->pc = 0x5A6B0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A6B08u;
    // 0x5a6b0c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9EF0u, 0x5A6B08u, 0x5A6B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A6B10u;
label_5a6b10:
    // 0x5a6b10: 0xc16a7b6  jal         func_5A9ED8
    ctx->pc = 0x5A6B10u;
    SET_GPR_U32(ctx, 31, 0x5A6B18u);
    ctx->pc = 0x5A6B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A6B10u;
    // 0x5a6b14: 0x8fa4001c  lw          $a0, 0x1C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9ED8u, 0x5A6B10u, 0x5A6B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A6B18u;
label_5a6b18:
    // 0x5a6b18: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x5a6b18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x5a6b1c: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x5a6b1cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x5a6b20: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x5a6b20u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5a6b24: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x5a6b24u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5a6b28: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x5a6b28u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5a6b2c: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x5a6b2cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5a6b30: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x5a6b30u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5a6b34: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x5a6b34u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5a6b38: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x5a6b38u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5a6b3c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x5a6b3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5a6b40: 0x3e00008  jr          $ra
    ctx->pc = 0x5A6B40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A6B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A6B40u;
        // 0x5a6b44: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A6B40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A6B48u;
}
