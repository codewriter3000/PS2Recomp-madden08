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

// Function: FUN_0053b428
// Address: 0x53b428 - 0x53b650
void FUN_0053b428_0x53b428(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0053b428_0x53b428");
#endif

    switch (ctx->pc) {
        case 0x53b470u: goto label_53b470;
        case 0x53b4b4u: goto label_53b4b4;
        case 0x53b4c8u: goto label_53b4c8;
        case 0x53b4d8u: goto label_53b4d8;
        case 0x53b4e4u: goto label_53b4e4;
        case 0x53b518u: goto label_53b518;
        case 0x53b520u: goto label_53b520;
        case 0x53b530u: goto label_53b530;
        case 0x53b540u: goto label_53b540;
        case 0x53b56cu: goto label_53b56c;
        case 0x53b58cu: goto label_53b58c;
        case 0x53b5a0u: goto label_53b5a0;
        case 0x53b5b0u: goto label_53b5b0;
        case 0x53b5c0u: goto label_53b5c0;
        case 0x53b5dcu: goto label_53b5dc;
        case 0x53b604u: goto label_53b604;
        case 0x53b61cu: goto label_53b61c;
        default: break;
    }

    ctx->pc = 0x53b428u;

    // 0x53b428: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x53b428u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x53b42c: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x53b42cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x53b430: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x53b430u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x53b434: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x53b434u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53b438: 0xe7b400b0  swc1        $f20, 0xB0($sp)
    ctx->pc = 0x53b438u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x53b43c: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x53b43cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x53b440: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x53b440u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x53b444: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x53b444u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x53b448: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x53b448u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x53b44c: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x53b44cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x53b450: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x53b450u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x53b454: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x53b454u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x53b458: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x53b458u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x53b45c: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x53b45cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x53b460: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x53b460u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x53b464: 0x8e640324  lw          $a0, 0x324($s3)
    ctx->pc = 0x53b464u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 804)));
    // 0x53b468: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x53B468u;
    SET_GPR_U32(ctx, 31, 0x53B470u);
    ctx->pc = 0x53B46Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53B468u;
    // 0x53b46c: 0x8e740004  lw          $s4, 0x4($s3) (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x53B468u, 0x53B470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53B470u;
label_53b470:
    // 0x53b470: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x53b470u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x53b474: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x53b474u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x53b478: 0x8e820014  lw          $v0, 0x14($s4)
    ctx->pc = 0x53b478u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x53b47c: 0x92630318  lbu         $v1, 0x318($s3)
    ctx->pc = 0x53b47cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 792)));
    // 0x53b480: 0x2113a  dsrl        $v0, $v0, 4
    ctx->pc = 0x53b480u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 4);
    // 0x53b484: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x53b484u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x53b488: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x53B488u;
    {
        const bool branch_taken_0x53b488 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x53B48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53B488u;
        // 0x53b48c: 0xae830020  sw          $v1, 0x20($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 32), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53b488) {
            ctx->pc = 0x53B4E4u;
            goto label_53b4e4;
        }
    }
    ctx->pc = 0x53B490u;
    // 0x53b490: 0x26700790  addiu       $s0, $s3, 0x790
    ctx->pc = 0x53b490u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 1936));
    // 0x53b494: 0x2671079c  addiu       $s1, $s3, 0x79C
    ctx->pc = 0x53b494u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 1948));
    // 0x53b498: 0x2672098c  addiu       $s2, $s3, 0x98C
    ctx->pc = 0x53b498u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 2444));
    // 0x53b49c: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x53b49cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53b4a0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x53b4a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53b4a4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x53b4a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53b4a8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x53b4a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53b4ac: 0xc1ea8f4  jal         func_7AA3D0
    ctx->pc = 0x53B4ACu;
    SET_GPR_U32(ctx, 31, 0x53B4B4u);
    ctx->pc = 0x53B4B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53B4ACu;
    // 0x53b4b0: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA3D0u, 0x53B4ACu, 0x53B4B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53B4B4u;
label_53b4b4:
    // 0x53b4b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x53b4b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53b4b8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x53b4b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53b4bc: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x53b4bcu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x53b4c0: 0xc1e95d2  jal         func_7A5748
    ctx->pc = 0x53B4C0u;
    SET_GPR_U32(ctx, 31, 0x53B4C8u);
    ctx->pc = 0x53B4C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53B4C0u;
    // 0x53b4c4: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5748u, 0x53B4C0u, 0x53B4C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53B4C8u;
label_53b4c8:
    // 0x53b4c8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x53b4c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53b4cc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x53b4ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53b4d0: 0xc1ea174  jal         func_7A85D0
    ctx->pc = 0x53B4D0u;
    SET_GPR_U32(ctx, 31, 0x53B4D8u);
    ctx->pc = 0x53B4D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53B4D0u;
    // 0x53b4d4: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A85D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A85D0u, 0x53B4D0u, 0x53B4D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53B4D8u;
label_53b4d8:
    // 0x53b4d8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x53b4d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53b4dc: 0xc160746  jal         func_581D18
    ctx->pc = 0x53B4DCu;
    SET_GPR_U32(ctx, 31, 0x53B4E4u);
    ctx->pc = 0x53B4E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53B4DCu;
    // 0x53b4e0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581D18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581D18u, 0x53B4DCu, 0x53B4E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53B4E4u;
label_53b4e4:
    // 0x53b4e4: 0x8e820014  lw          $v0, 0x14($s4)
    ctx->pc = 0x53b4e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x53b4e8: 0x26630230  addiu       $v1, $s3, 0x230
    ctx->pc = 0x53b4e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 560));
    // 0x53b4ec: 0x267605fc  addiu       $s6, $s3, 0x5FC
    ctx->pc = 0x53b4ecu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 19), 1532));
    // 0x53b4f0: 0x26720400  addiu       $s2, $s3, 0x400
    ctx->pc = 0x53b4f0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 1024));
    // 0x53b4f4: 0x2117a  dsrl        $v0, $v0, 5
    ctx->pc = 0x53b4f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 5);
    // 0x53b4f8: 0x2675040c  addiu       $s5, $s3, 0x40C
    ctx->pc = 0x53b4f8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 19), 1036));
    // 0x53b4fc: 0x267e022c  addiu       $fp, $s3, 0x22C
    ctx->pc = 0x53b4fcu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 19), 556));
    // 0x53b500: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x53b500u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x53b504: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x53B504u;
    {
        const bool branch_taken_0x53b504 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x53B508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53B504u;
        // 0x53b508: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53b504) {
            ctx->pc = 0x53B554u;
            goto label_53b554;
        }
    }
    ctx->pc = 0x53B50Cu;
    // 0x53b50c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x53b50cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53b510: 0x2691006c  addiu       $s1, $s4, 0x6C
    ctx->pc = 0x53b510u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 108));
    // 0x53b514: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x53b514u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_53b518:
    // 0x53b518: 0xc12c88a  jal         func_4B2228
    ctx->pc = 0x53B518u;
    SET_GPR_U32(ctx, 31, 0x53B520u);
    ctx->pc = 0x53B51Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53B518u;
    // 0x53b51c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B2228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B2228u, 0x53B518u, 0x53B520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53B520u;
label_53b520:
    // 0x53b520: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x53B520u;
    {
        const bool branch_taken_0x53b520 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x53B524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53B520u;
        // 0x53b524: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53b520) {
            ctx->pc = 0x53B540u;
            goto label_53b540;
        }
    }
    ctx->pc = 0x53B528u;
    // 0x53b528: 0xc12c916  jal         func_4B2458
    ctx->pc = 0x53B528u;
    SET_GPR_U32(ctx, 31, 0x53B530u);
    ctx->pc = 0x53B52Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53B528u;
    // 0x53b52c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B2458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B2458u, 0x53B528u, 0x53B530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53B530u;
label_53b530:
    // 0x53b530: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x53b530u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53b534: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x53b534u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53b538: 0xc16073e  jal         func_581CF8
    ctx->pc = 0x53B538u;
    SET_GPR_U32(ctx, 31, 0x53B540u);
    ctx->pc = 0x53B53Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53B538u;
    // 0x53b53c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581CF8u, 0x53B538u, 0x53B540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53B540u;
label_53b540:
    // 0x53b540: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x53b540u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x53b544: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x53b544u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x53b548: 0x2e030002  sltiu       $v1, $s0, 0x2
    ctx->pc = 0x53b548u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x53b54c: 0x1460fff2  bnez        $v1, . + 4 + (-0xE << 2)
    ctx->pc = 0x53B54Cu;
    {
        const bool branch_taken_0x53b54c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x53B550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53B54Cu;
        // 0x53b550: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53b54c) {
            ctx->pc = 0x53B518u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_53b518;
        }
    }
    ctx->pc = 0x53B554u;
label_53b554:
    // 0x53b554: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x53b554u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x53b558: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x53b558u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x53b55c: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x53B55Cu;
    {
        const bool branch_taken_0x53b55c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x53b55c) {
            ctx->pc = 0x53B570u;
            goto label_53b570;
        }
    }
    ctx->pc = 0x53B564u;
    // 0x53b564: 0xc12df10  jal         func_4B7C40
    ctx->pc = 0x53B564u;
    SET_GPR_U32(ctx, 31, 0x53B56Cu);
    ctx->pc = 0x53B568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53B564u;
    // 0x53b568: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B7C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B7C40u, 0x53B564u, 0x53B56Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53B56Cu;
label_53b56c:
    // 0x53b56c: 0x2b80b  movn        $s7, $zero, $v0
    ctx->pc = 0x53b56cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 23, GPR_VEC(ctx, 0));
label_53b570:
    // 0x53b570: 0x12e0000b  beqz        $s7, . + 4 + (0xB << 2)
    ctx->pc = 0x53B570u;
    {
        const bool branch_taken_0x53b570 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x53B574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53B570u;
        // 0x53b574: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53b570) {
            ctx->pc = 0x53B5A0u;
            goto label_53b5a0;
        }
    }
    ctx->pc = 0x53B578u;
    // 0x53b578: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x53b578u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53b57c: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x53b57cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53b580: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x53b580u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x53b584: 0xc1ea8f4  jal         func_7AA3D0
    ctx->pc = 0x53B584u;
    SET_GPR_U32(ctx, 31, 0x53B58Cu);
    ctx->pc = 0x53B588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53B584u;
    // 0x53b588: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA3D0u, 0x53B584u, 0x53B58Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53B58Cu;
label_53b58c:
    // 0x53b58c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x53b58cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x53b590: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x53b590u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53b594: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x53b594u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53b598: 0xc1e95d2  jal         func_7A5748
    ctx->pc = 0x53B598u;
    SET_GPR_U32(ctx, 31, 0x53B5A0u);
    ctx->pc = 0x53B59Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53B598u;
    // 0x53b59c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5748u, 0x53B598u, 0x53B5A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53B5A0u;
label_53b5a0:
    // 0x53b5a0: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x53b5a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53b5a4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x53b5a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53b5a8: 0xc1ea174  jal         func_7A85D0
    ctx->pc = 0x53B5A8u;
    SET_GPR_U32(ctx, 31, 0x53B5B0u);
    ctx->pc = 0x53B5ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53B5A8u;
    // 0x53b5ac: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A85D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A85D0u, 0x53B5A8u, 0x53B5B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53B5B0u;
label_53b5b0:
    // 0x53b5b0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x53b5b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53b5b4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x53b5b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53b5b8: 0xc16072e  jal         func_581CB8
    ctx->pc = 0x53B5B8u;
    SET_GPR_U32(ctx, 31, 0x53B5C0u);
    ctx->pc = 0x53B5BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53B5B8u;
    // 0x53b5bc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581CB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581CB8u, 0x53B5B8u, 0x53B5C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53B5C0u;
label_53b5c0:
    // 0x53b5c0: 0x3c0382d  daddu       $a3, $fp, $zero
    ctx->pc = 0x53b5c0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53b5c4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x53b5c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53b5c8: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x53b5c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53b5cc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x53b5ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53b5d0: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x53b5d0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x53b5d4: 0xc1ea24c  jal         func_7A8930
    ctx->pc = 0x53B5D4u;
    SET_GPR_U32(ctx, 31, 0x53B5DCu);
    ctx->pc = 0x53B5D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53B5D4u;
    // 0x53b5d8: 0x3408ffff  ori         $t0, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A8930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A8930u, 0x53B5D4u, 0x53B5DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53B5DCu;
label_53b5dc:
    // 0x53b5dc: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x53b5dcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x53b5e0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x53b5e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53b5e4: 0x8e69000c  lw          $t1, 0xC($s3)
    ctx->pc = 0x53b5e4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x53b5e8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x53b5e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53b5ec: 0xa2620228  sb          $v0, 0x228($s3)
    ctx->pc = 0x53b5ecu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 552), (uint8_t)GPR_U32(ctx, 2));
    // 0x53b5f0: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x53b5f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53b5f4: 0x31290200  andi        $t1, $t1, 0x200
    ctx->pc = 0x53b5f4u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)512);
    // 0x53b5f8: 0x8fa80000  lw          $t0, 0x0($sp)
    ctx->pc = 0x53b5f8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x53b5fc: 0xc1ea2e4  jal         func_7A8B90
    ctx->pc = 0x53B5FCu;
    SET_GPR_U32(ctx, 31, 0x53B604u);
    ctx->pc = 0x53B600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53B5FCu;
    // 0x53b600: 0x2d290001  sltiu       $t1, $t1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 9, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A8B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A8B90u, 0x53B5FCu, 0x53B604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53B604u;
label_53b604:
    // 0x53b604: 0x96660404  lhu         $a2, 0x404($s3)
    ctx->pc = 0x53b604u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 1028)));
    // 0x53b608: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x53b608u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53b60c: 0xa2620229  sb          $v0, 0x229($s3)
    ctx->pc = 0x53b60cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 553), (uint8_t)GPR_U32(ctx, 2));
    // 0x53b610: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x53b610u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53b614: 0xc160736  jal         func_581CD8
    ctx->pc = 0x53B614u;
    SET_GPR_U32(ctx, 31, 0x53B61Cu);
    ctx->pc = 0x53B618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53B614u;
    // 0x53b618: 0x2c0382d  daddu       $a3, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581CD8u, 0x53B614u, 0x53B61Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53B61Cu;
label_53b61c:
    // 0x53b61c: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x53b61cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x53b620: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x53b620u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x53b624: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x53b624u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x53b628: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x53b628u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x53b62c: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x53b62cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x53b630: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x53b630u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x53b634: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x53b634u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x53b638: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x53b638u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x53b63c: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x53b63cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x53b640: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x53b640u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x53b644: 0xc7b400b0  lwc1        $f20, 0xB0($sp)
    ctx->pc = 0x53b644u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x53b648: 0x3e00008  jr          $ra
    ctx->pc = 0x53B648u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53B64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53B648u;
        // 0x53b64c: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53B648u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53B650u;
}
