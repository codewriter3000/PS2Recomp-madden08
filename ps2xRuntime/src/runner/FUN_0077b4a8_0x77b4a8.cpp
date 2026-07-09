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

// Function: FUN_0077b4a8
// Address: 0x77b4a8 - 0x77b7d0
void FUN_0077b4a8_0x77b4a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0077b4a8_0x77b4a8");
#endif

    switch (ctx->pc) {
        case 0x77b528u: goto label_77b528;
        case 0x77b540u: goto label_77b540;
        case 0x77b548u: goto label_77b548;
        case 0x77b600u: goto label_77b600;
        case 0x77b660u: goto label_77b660;
        case 0x77b698u: goto label_77b698;
        case 0x77b6a4u: goto label_77b6a4;
        case 0x77b6acu: goto label_77b6ac;
        case 0x77b6b4u: goto label_77b6b4;
        case 0x77b6bcu: goto label_77b6bc;
        case 0x77b6d0u: goto label_77b6d0;
        case 0x77b6e8u: goto label_77b6e8;
        case 0x77b704u: goto label_77b704;
        case 0x77b71cu: goto label_77b71c;
        case 0x77b72cu: goto label_77b72c;
        case 0x77b734u: goto label_77b734;
        case 0x77b79cu: goto label_77b79c;
        default: break;
    }

    ctx->pc = 0x77b4a8u;

    // 0x77b4a8: 0x27bdfec0  addiu       $sp, $sp, -0x140
    ctx->pc = 0x77b4a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966976));
    // 0x77b4ac: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x77b4acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x77b4b0: 0x8c63a50c  lw          $v1, -0x5AF4($v1)
    ctx->pc = 0x77b4b0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x77b4b4: 0x7fb00120  sq          $s0, 0x120($sp)
    ctx->pc = 0x77b4b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 16));
    // 0x77b4b8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x77b4b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77b4bc: 0x7fb10110  sq          $s1, 0x110($sp)
    ctx->pc = 0x77b4bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 17));
    // 0x77b4c0: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x77b4c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77b4c4: 0x7fb20100  sq          $s2, 0x100($sp)
    ctx->pc = 0x77b4c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 18));
    // 0x77b4c8: 0x7fb300f0  sq          $s3, 0xF0($sp)
    ctx->pc = 0x77b4c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 19));
    // 0x77b4cc: 0x7fb400e0  sq          $s4, 0xE0($sp)
    ctx->pc = 0x77b4ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 20));
    // 0x77b4d0: 0x7fb500d0  sq          $s5, 0xD0($sp)
    ctx->pc = 0x77b4d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 21));
    // 0x77b4d4: 0x7fb600c0  sq          $s6, 0xC0($sp)
    ctx->pc = 0x77b4d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 22));
    // 0x77b4d8: 0x7fb700b0  sq          $s7, 0xB0($sp)
    ctx->pc = 0x77b4d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 23));
    // 0x77b4dc: 0x7fbe00a0  sq          $fp, 0xA0($sp)
    ctx->pc = 0x77b4dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 30));
    // 0x77b4e0: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x77b4e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x77b4e4: 0xe7b40130  swc1        $f20, 0x130($sp)
    ctx->pc = 0x77b4e4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 304), bits); }
    // 0x77b4e8: 0xafa40070  sw          $a0, 0x70($sp)
    ctx->pc = 0x77b4e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 4));
    // 0x77b4ec: 0xafa50074  sw          $a1, 0x74($sp)
    ctx->pc = 0x77b4ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 5));
    // 0x77b4f0: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x77B4F0u;
    {
        const bool branch_taken_0x77b4f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x77B4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77B4F0u;
        // 0x77b4f4: 0xafa70078  sw          $a3, 0x78($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77b4f0) {
            ctx->pc = 0x77B500u;
            goto label_77b500;
        }
    }
    ctx->pc = 0x77B4F8u;
    // 0x77b4f8: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x77b4f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x77b4fc: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x77b4fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_77b500:
    // 0x77b500: 0x3c070078  lui         $a3, 0x78
    ctx->pc = 0x77b500u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)120 << 16));
    // 0x77b504: 0x3c080078  lui         $t0, 0x78
    ctx->pc = 0x77b504u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)120 << 16));
    // 0x77b508: 0x2508b2c8  addiu       $t0, $t0, -0x4D38
    ctx->pc = 0x77b508u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294947528));
    // 0x77b50c: 0x24e7ad98  addiu       $a3, $a3, -0x5268
    ctx->pc = 0x77b50cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294946200));
    // 0x77b510: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x77b510u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x77b514: 0x24050780  addiu       $a1, $zero, 0x780
    ctx->pc = 0x77b514u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1920));
    // 0x77b518: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x77b518u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x77b51c: 0xa382d5a0  sb          $v0, -0x2A60($gp)
    ctx->pc = 0x77b51cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294956448), (uint8_t)GPR_U32(ctx, 2));
    // 0x77b520: 0xc1f34ac  jal         func_7CD2B0
    ctx->pc = 0x77B520u;
    SET_GPR_U32(ctx, 31, 0x77B528u);
    ctx->pc = 0x77B524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77B520u;
    // 0x77b524: 0xaf80d5a4  sw          $zero, -0x2A5C($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294956452), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD2B0u, 0x77B520u, 0x77B528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77B528u;
label_77b528:
    // 0x77b528: 0x8fa40078  lw          $a0, 0x78($sp)
    ctx->pc = 0x77b528u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x77b52c: 0x3c070078  lui         $a3, 0x78
    ctx->pc = 0x77b52cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)120 << 16));
    // 0x77b530: 0x24e7a9e8  addiu       $a3, $a3, -0x5618
    ctx->pc = 0x77b530u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294945256));
    // 0x77b534: 0x24050011  addiu       $a1, $zero, 0x11
    ctx->pc = 0x77b534u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x77b538: 0xc1f352a  jal         func_7CD4A8
    ctx->pc = 0x77B538u;
    SET_GPR_U32(ctx, 31, 0x77B540u);
    ctx->pc = 0x77B53Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77B538u;
    // 0x77b53c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD4A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD4A8u, 0x77B538u, 0x77B540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77B540u;
label_77b540:
    // 0x77b540: 0xc1decfa  jal         func_77B3E8
    ctx->pc = 0x77B540u;
    SET_GPR_U32(ctx, 31, 0x77B548u);
    ctx->pc = 0x77B544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77B540u;
    // 0x77b544: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x77B3E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x77B3E8u, 0x77B540u, 0x77B548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77B548u;
label_77b548:
    // 0x77b548: 0x8e0d0010  lw          $t5, 0x10($s0)
    ctx->pc = 0x77b548u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x77b54c: 0x260200ac  addiu       $v0, $s0, 0xAC
    ctx->pc = 0x77b54cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 172));
    // 0x77b550: 0x8e0c0014  lw          $t4, 0x14($s0)
    ctx->pc = 0x77b550u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x77b554: 0x240e003b  addiu       $t6, $zero, 0x3B
    ctx->pc = 0x77b554u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x77b558: 0xafa20080  sw          $v0, 0x80($sp)
    ctx->pc = 0x77b558u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 2));
    // 0x77b55c: 0x25a70009  addiu       $a3, $t5, 0x9
    ctx->pc = 0x77b55cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 13), 9));
    // 0x77b560: 0x8faf0070  lw          $t7, 0x70($sp)
    ctx->pc = 0x77b560u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x77b564: 0x261700eb  addiu       $s7, $s0, 0xEB
    ctx->pc = 0x77b564u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 16), 235));
    // 0x77b568: 0x8e030038  lw          $v1, 0x38($s0)
    ctx->pc = 0x77b568u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x77b56c: 0x26160054  addiu       $s6, $s0, 0x54
    ctx->pc = 0x77b56cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 16), 84));
    // 0x77b570: 0x8e0b0018  lw          $t3, 0x18($s0)
    ctx->pc = 0x77b570u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x77b574: 0x2614006c  addiu       $s4, $s0, 0x6C
    ctx->pc = 0x77b574u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), 108));
    // 0x77b578: 0x8e0a001c  lw          $t2, 0x1C($s0)
    ctx->pc = 0x77b578u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x77b57c: 0x26110064  addiu       $s1, $s0, 0x64
    ctx->pc = 0x77b57cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 100));
    // 0x77b580: 0x8e090020  lw          $t1, 0x20($s0)
    ctx->pc = 0x77b580u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x77b584: 0x2618005c  addiu       $t8, $s0, 0x5C
    ctx->pc = 0x77b584u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 16), 92));
    // 0x77b588: 0x8e080024  lw          $t0, 0x24($s0)
    ctx->pc = 0x77b588u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x77b58c: 0x27be0068  addiu       $fp, $sp, 0x68
    ctx->pc = 0x77b58cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x77b590: 0x8e050028  lw          $a1, 0x28($s0)
    ctx->pc = 0x77b590u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x77b594: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x77b594u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77b598: 0x8e060034  lw          $a2, 0x34($s0)
    ctx->pc = 0x77b598u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x77b59c: 0x27b50060  addiu       $s5, $sp, 0x60
    ctx->pc = 0x77b59cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x77b5a0: 0x8e04004c  lw          $a0, 0x4C($s0)
    ctx->pc = 0x77b5a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    // 0x77b5a4: 0x27b30058  addiu       $s3, $sp, 0x58
    ctx->pc = 0x77b5a4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x77b5a8: 0x8e020050  lw          $v0, 0x50($s0)
    ctx->pc = 0x77b5a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
    // 0x77b5ac: 0x27b90050  addiu       $t9, $sp, 0x50
    ctx->pc = 0x77b5acu;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x77b5b0: 0xafaf0000  sw          $t7, 0x0($sp)
    ctx->pc = 0x77b5b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
    // 0x77b5b4: 0x27b00048  addiu       $s0, $sp, 0x48
    ctx->pc = 0x77b5b4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x77b5b8: 0xafa30038  sw          $v1, 0x38($sp)
    ctx->pc = 0x77b5b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 3));
    // 0x77b5bc: 0x8faf0074  lw          $t7, 0x74($sp)
    ctx->pc = 0x77b5bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x77b5c0: 0x8fa30080  lw          $v1, 0x80($sp)
    ctx->pc = 0x77b5c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x77b5c4: 0xafaf0004  sw          $t7, 0x4($sp)
    ctx->pc = 0x77b5c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 15));
    // 0x77b5c8: 0xafa70014  sw          $a3, 0x14($sp)
    ctx->pc = 0x77b5c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 7));
    // 0x77b5cc: 0xafac0018  sw          $t4, 0x18($sp)
    ctx->pc = 0x77b5ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 12));
    // 0x77b5d0: 0xafab001c  sw          $t3, 0x1C($sp)
    ctx->pc = 0x77b5d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 11));
    // 0x77b5d4: 0xafaa0024  sw          $t2, 0x24($sp)
    ctx->pc = 0x77b5d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 10));
    // 0x77b5d8: 0xafa90028  sw          $t1, 0x28($sp)
    ctx->pc = 0x77b5d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 9));
    // 0x77b5dc: 0xafa8002c  sw          $t0, 0x2C($sp)
    ctx->pc = 0x77b5dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 8));
    // 0x77b5e0: 0xafa50030  sw          $a1, 0x30($sp)
    ctx->pc = 0x77b5e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 5));
    // 0x77b5e4: 0xafae0020  sw          $t6, 0x20($sp)
    ctx->pc = 0x77b5e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 14));
    // 0x77b5e8: 0xafa60034  sw          $a2, 0x34($sp)
    ctx->pc = 0x77b5e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 6));
    // 0x77b5ec: 0xafa3003c  sw          $v1, 0x3C($sp)
    ctx->pc = 0x77b5ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 3));
    // 0x77b5f0: 0xafa40040  sw          $a0, 0x40($sp)
    ctx->pc = 0x77b5f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 4));
    // 0x77b5f4: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x77b5f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    // 0x77b5f8: 0xafad0008  sw          $t5, 0x8($sp)
    ctx->pc = 0x77b5f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 13));
    // 0x77b5fc: 0x0  nop
    ctx->pc = 0x77b5fcu;
    // NOP
label_77b600:
    // 0x77b600: 0x8ec20000  lw          $v0, 0x0($s6)
    ctx->pc = 0x77b600u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x77b604: 0x2f22021  addu        $a0, $s7, $s2
    ctx->pc = 0x77b604u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 18)));
    // 0x77b608: 0x8f030000  lw          $v1, 0x0($t8)
    ctx->pc = 0x77b608u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 0)));
    // 0x77b60c: 0x3d22821  addu        $a1, $fp, $s2
    ctx->pc = 0x77b60cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 18)));
    // 0x77b610: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x77b610u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x77b614: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x77b614u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x77b618: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x77b618u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x77b61c: 0x27180004  addiu       $t8, $t8, 0x4
    ctx->pc = 0x77b61cu;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), 4));
    // 0x77b620: 0xaf230000  sw          $v1, 0x0($t9)
    ctx->pc = 0x77b620u;
    WRITE32(ADD32(GPR_U32(ctx, 25), 0), GPR_U32(ctx, 3));
    // 0x77b624: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x77b624u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x77b628: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x77b628u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x77b62c: 0x27390004  addiu       $t9, $t9, 0x4
    ctx->pc = 0x77b62cu;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), 4));
    // 0x77b630: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x77b630u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x77b634: 0x26730004  addiu       $s3, $s3, 0x4
    ctx->pc = 0x77b634u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x77b638: 0xaeb40000  sw          $s4, 0x0($s5)
    ctx->pc = 0x77b638u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 20));
    // 0x77b63c: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x77b63cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x77b640: 0xa0a20000  sb          $v0, 0x0($a1)
    ctx->pc = 0x77b640u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x77b644: 0x26b50004  addiu       $s5, $s5, 0x4
    ctx->pc = 0x77b644u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4));
    // 0x77b648: 0x26940020  addiu       $s4, $s4, 0x20
    ctx->pc = 0x77b648u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 32));
    // 0x77b64c: 0x2e420002  sltiu       $v0, $s2, 0x2
    ctx->pc = 0x77b64cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x77b650: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x77B650u;
    {
        const bool branch_taken_0x77b650 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x77B654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77B650u;
        // 0x77b654: 0x26d60004  addiu       $s6, $s6, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77b650) {
            ctx->pc = 0x77B600u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_77b600;
        }
    }
    ctx->pc = 0x77B658u;
    // 0x77b658: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x77B658u;
    SET_GPR_U32(ctx, 31, 0x77B660u);
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x77B658u, 0x77B660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77B660u;
label_77b660:
    // 0x77b660: 0x8c430048  lw          $v1, 0x48($v0)
    ctx->pc = 0x77b660u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 72)));
    // 0x77b664: 0x3c013ecc  lui         $at, 0x3ECC
    ctx->pc = 0x77b664u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16076 << 16));
    // 0x77b668: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x77b668u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x77b66c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x77b66cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x77b670: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x77B670u;
    {
        const bool branch_taken_0x77b670 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x77B674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77B670u;
        // 0x77b674: 0x8fa40078  lw          $a0, 0x78($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77b670) {
            ctx->pc = 0x77B684u;
            goto label_77b684;
        }
    }
    ctx->pc = 0x77B678u;
    // 0x77b678: 0x3c013f19  lui         $at, 0x3F19
    ctx->pc = 0x77b678u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16153 << 16));
    // 0x77b67c: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x77b67cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x77b680: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x77b680u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_77b684:
    // 0x77b684: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x77b684u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77b688: 0xe780d5a8  swc1        $f0, -0x2A58($gp)
    ctx->pc = 0x77b688u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 4294956456), bits); }
    // 0x77b68c: 0x24050011  addiu       $a1, $zero, 0x11
    ctx->pc = 0x77b68cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x77b690: 0xc1f35b4  jal         func_7CD6D0
    ctx->pc = 0x77B690u;
    SET_GPR_U32(ctx, 31, 0x77B698u);
    ctx->pc = 0x77B694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77B690u;
    // 0x77b694: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD6D0u, 0x77B690u, 0x77B698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77B698u;
label_77b698:
    // 0x77b698: 0xaf82d58c  sw          $v0, -0x2A74($gp)
    ctx->pc = 0x77b698u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294956428), GPR_U32(ctx, 2));
    // 0x77b69c: 0xc1fda9a  jal         func_7F6A68
    ctx->pc = 0x77B69Cu;
    SET_GPR_U32(ctx, 31, 0x77B6A4u);
    ctx->pc = 0x77B6A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77B69Cu;
    // 0x77b6a0: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F6A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F6A68u, 0x77B69Cu, 0x77B6A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77B6A4u;
label_77b6a4:
    // 0x77b6a4: 0xc1fdaf8  jal         func_7F6BE0
    ctx->pc = 0x77B6A4u;
    SET_GPR_U32(ctx, 31, 0x77B6ACu);
    ctx->pc = 0x77B6A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77B6A4u;
    // 0x77b6a8: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F6BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F6BE0u, 0x77B6A4u, 0x77B6ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77B6ACu;
label_77b6ac:
    // 0x77b6ac: 0xc1fda9a  jal         func_7F6A68
    ctx->pc = 0x77B6ACu;
    SET_GPR_U32(ctx, 31, 0x77B6B4u);
    ctx->pc = 0x77B6B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77B6ACu;
    // 0x77b6b0: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F6A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F6A68u, 0x77B6ACu, 0x77B6B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77B6B4u;
label_77b6b4:
    // 0x77b6b4: 0xc1fdaf8  jal         func_7F6BE0
    ctx->pc = 0x77B6B4u;
    SET_GPR_U32(ctx, 31, 0x77B6BCu);
    ctx->pc = 0x77B6B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77B6B4u;
    // 0x77b6b8: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F6BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F6BE0u, 0x77B6B4u, 0x77B6BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77B6BCu;
label_77b6bc:
    // 0x77b6bc: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x77b6bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x77b6c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x77b6c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77b6c4: 0x2786d60c  addiu       $a2, $gp, -0x29F4
    ctx->pc = 0x77b6c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294956556));
    // 0x77b6c8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x77B6C8u;
    SET_GPR_U32(ctx, 31, 0x77B6D0u);
    ctx->pc = 0x77B6CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77B6C8u;
    // 0x77b6cc: 0x24a5ed90  addiu       $a1, $a1, -0x1270 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962576));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x77B6C8u, 0x77B6D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77B6D0u;
label_77b6d0:
    // 0x77b6d0: 0x8f83d60c  lw          $v1, -0x29F4($gp)
    ctx->pc = 0x77b6d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956556)));
    // 0x77b6d4: 0x24020e10  addiu       $v0, $zero, 0xE10
    ctx->pc = 0x77b6d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3600));
    // 0x77b6d8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x77b6d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x77b6dc: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x77b6dcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x77b6e0: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x77B6E0u;
    SET_GPR_U32(ctx, 31, 0x77B6E8u);
    ctx->pc = 0x77B6E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77B6E0u;
    // 0x77b6e4: 0xaf83d60c  sw          $v1, -0x29F4($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294956556), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x77B6E0u, 0x77B6E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77B6E8u;
label_77b6e8:
    // 0x77b6e8: 0x80430055  lb          $v1, 0x55($v0)
    ctx->pc = 0x77b6e8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 85)));
    // 0x77b6ec: 0x28630021  slti        $v1, $v1, 0x21
    ctx->pc = 0x77b6ecu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)33) ? 1 : 0);
    // 0x77b6f0: 0x10600012  beqz        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x77B6F0u;
    {
        const bool branch_taken_0x77b6f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x77B6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77B6F0u;
        // 0x77b6f4: 0x8f82d60c  lw          $v0, -0x29F4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956556)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77b6f0) {
            ctx->pc = 0x77B73Cu;
            goto label_77b73c;
        }
    }
    ctx->pc = 0x77B6F8u;
    // 0x77b6f8: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x77b6f8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x77b6fc: 0xc184d56  jal         func_613558
    ctx->pc = 0x77B6FCu;
    SET_GPR_U32(ctx, 31, 0x77B704u);
    ctx->pc = 0x613558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x613558u, 0x77B6FCu, 0x77B704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77B704u;
label_77b704:
    // 0x77b704: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x77b704u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x77b708: 0x0  nop
    ctx->pc = 0x77b708u;
    // NOP
    // 0x77b70c: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x77B70Cu;
    {
        const bool branch_taken_0x77b70c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x77B710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77B70Cu;
        // 0x77b710: 0x8f82d60c  lw          $v0, -0x29F4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956556)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77b70c) {
            ctx->pc = 0x77B73Cu;
            goto label_77b73c;
        }
    }
    ctx->pc = 0x77B714u;
    // 0x77b714: 0xc11db18  jal         func_476C60
    ctx->pc = 0x77B714u;
    SET_GPR_U32(ctx, 31, 0x77B71Cu);
    ctx->pc = 0x77B718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77B714u;
    // 0x77b718: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x476C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476C60u, 0x77B714u, 0x77B71Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77B71Cu;
label_77b71c:
    // 0x77b71c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x77B71Cu;
    {
        const bool branch_taken_0x77b71c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x77B720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77B71Cu;
        // 0x77b720: 0x8f82d60c  lw          $v0, -0x29F4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956556)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77b71c) {
            ctx->pc = 0x77B73Cu;
            goto label_77b73c;
        }
    }
    ctx->pc = 0x77B724u;
    // 0x77b724: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x77B724u;
    SET_GPR_U32(ctx, 31, 0x77B72Cu);
    ctx->pc = 0x77B728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77B724u;
    // 0x77b728: 0xe794d608  swc1        $f20, -0x29F8($gp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 4294956552), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x77B724u, 0x77B72Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77B72Cu;
label_77b72c:
    // 0x77b72c: 0xc1ded14  jal         func_77B450
    ctx->pc = 0x77B72Cu;
    SET_GPR_U32(ctx, 31, 0x77B734u);
    ctx->pc = 0x77B730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77B72Cu;
    // 0x77b730: 0xc44c0030  lwc1        $f12, 0x30($v0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x77B450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x77B450u, 0x77B72Cu, 0x77B734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77B734u;
label_77b734:
    // 0x77b734: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x77B734u;
    {
        const bool branch_taken_0x77b734 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x77B738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77B734u;
        // 0x77b738: 0x7bb00120  lq          $s0, 0x120($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77b734) {
            ctx->pc = 0x77B7A0u;
            goto label_77b7a0;
        }
    }
    ctx->pc = 0x77B73Cu;
label_77b73c:
    // 0x77b73c: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x77B73Cu;
    {
        const bool branch_taken_0x77b73c = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x77B740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77B73Cu;
        // 0x77b740: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77b73c) {
            ctx->pc = 0x77B758u;
            goto label_77b758;
        }
    }
    ctx->pc = 0x77B744u;
    // 0x77b744: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x77b744u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x77b748: 0x0  nop
    ctx->pc = 0x77b748u;
    // NOP
    // 0x77b74c: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x77b74cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x77b750: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x77B750u;
    {
        const bool branch_taken_0x77b750 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x77b750) {
            ctx->pc = 0x77B770u;
            goto label_77b770;
        }
    }
    ctx->pc = 0x77B758u;
label_77b758:
    // 0x77b758: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x77b758u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x77b75c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x77b75cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x77b760: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x77b760u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x77b764: 0x0  nop
    ctx->pc = 0x77b764u;
    // NOP
    // 0x77b768: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x77b768u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x77b76c: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x77b76cu;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_77b770:
    // 0x77b770: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x77b770u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x77b774: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x77b774u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x77b778: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x77b778u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x77b77c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x77b77cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x77b780: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x77b780u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x77b784: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x77b784u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x77b788: 0x0  nop
    ctx->pc = 0x77b788u;
    // NOP
    // 0x77b78c: 0x0  nop
    ctx->pc = 0x77b78cu;
    // NOP
    // 0x77b790: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x77b790u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[0];
    // 0x77b794: 0xc1ded14  jal         func_77B450
    ctx->pc = 0x77B794u;
    SET_GPR_U32(ctx, 31, 0x77B79Cu);
    ctx->pc = 0x77B798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77B794u;
    // 0x77b798: 0xe781d608  swc1        $f1, -0x29F8($gp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 4294956552), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x77B450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x77B450u, 0x77B794u, 0x77B79Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77B79Cu;
label_77b79c:
    // 0x77b79c: 0x7bb00120  lq          $s0, 0x120($sp)
    ctx->pc = 0x77b79cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 288)));
label_77b7a0:
    // 0x77b7a0: 0x7bb10110  lq          $s1, 0x110($sp)
    ctx->pc = 0x77b7a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x77b7a4: 0x7bb20100  lq          $s2, 0x100($sp)
    ctx->pc = 0x77b7a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x77b7a8: 0x7bb300f0  lq          $s3, 0xF0($sp)
    ctx->pc = 0x77b7a8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x77b7ac: 0x7bb400e0  lq          $s4, 0xE0($sp)
    ctx->pc = 0x77b7acu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x77b7b0: 0x7bb500d0  lq          $s5, 0xD0($sp)
    ctx->pc = 0x77b7b0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x77b7b4: 0x7bb600c0  lq          $s6, 0xC0($sp)
    ctx->pc = 0x77b7b4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x77b7b8: 0x7bb700b0  lq          $s7, 0xB0($sp)
    ctx->pc = 0x77b7b8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x77b7bc: 0x7bbe00a0  lq          $fp, 0xA0($sp)
    ctx->pc = 0x77b7bcu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x77b7c0: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x77b7c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x77b7c4: 0xc7b40130  lwc1        $f20, 0x130($sp)
    ctx->pc = 0x77b7c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 304)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x77b7c8: 0x3e00008  jr          $ra
    ctx->pc = 0x77B7C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x77B7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77B7C8u;
        // 0x77b7cc: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x77B7C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x77B7D0u;
}
