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

// Function: sub_00489F80
// Address: 0x489f80 - 0x48a810
void sub_00489F80_0x489f80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00489F80_0x489f80");
#endif

    switch (ctx->pc) {
        case 0x489facu: goto label_489fac;
        case 0x489fc8u: goto label_489fc8;
        case 0x489fe4u: goto label_489fe4;
        case 0x48a000u: goto label_48a000;
        case 0x48a01cu: goto label_48a01c;
        case 0x48a038u: goto label_48a038;
        case 0x48a054u: goto label_48a054;
        case 0x48a070u: goto label_48a070;
        case 0x48a08cu: goto label_48a08c;
        case 0x48a0a8u: goto label_48a0a8;
        case 0x48a0c4u: goto label_48a0c4;
        case 0x48a0e8u: goto label_48a0e8;
        case 0x48a104u: goto label_48a104;
        case 0x48a120u: goto label_48a120;
        case 0x48a13cu: goto label_48a13c;
        case 0x48a158u: goto label_48a158;
        case 0x48a174u: goto label_48a174;
        case 0x48a190u: goto label_48a190;
        case 0x48a1acu: goto label_48a1ac;
        case 0x48a1c8u: goto label_48a1c8;
        case 0x48a1e4u: goto label_48a1e4;
        case 0x48a200u: goto label_48a200;
        case 0x48a21cu: goto label_48a21c;
        case 0x48a23cu: goto label_48a23c;
        case 0x48a24cu: goto label_48a24c;
        case 0x48a25cu: goto label_48a25c;
        case 0x48a26cu: goto label_48a26c;
        case 0x48a27cu: goto label_48a27c;
        case 0x48a28cu: goto label_48a28c;
        case 0x48a29cu: goto label_48a29c;
        case 0x48a2acu: goto label_48a2ac;
        case 0x48a2bcu: goto label_48a2bc;
        case 0x48a2ccu: goto label_48a2cc;
        case 0x48a2dcu: goto label_48a2dc;
        case 0x48a2ecu: goto label_48a2ec;
        case 0x48a2fcu: goto label_48a2fc;
        case 0x48a30cu: goto label_48a30c;
        case 0x48a31cu: goto label_48a31c;
        case 0x48a32cu: goto label_48a32c;
        case 0x48a33cu: goto label_48a33c;
        case 0x48a34cu: goto label_48a34c;
        case 0x48a35cu: goto label_48a35c;
        case 0x48a36cu: goto label_48a36c;
        case 0x48a37cu: goto label_48a37c;
        case 0x48a38cu: goto label_48a38c;
        case 0x48a39cu: goto label_48a39c;
        case 0x48a3c0u: goto label_48a3c0;
        case 0x48a3e0u: goto label_48a3e0;
        case 0x48a400u: goto label_48a400;
        case 0x48a420u: goto label_48a420;
        case 0x48a440u: goto label_48a440;
        case 0x48a460u: goto label_48a460;
        case 0x48a480u: goto label_48a480;
        case 0x48a4a0u: goto label_48a4a0;
        case 0x48a4c0u: goto label_48a4c0;
        case 0x48a4e0u: goto label_48a4e0;
        case 0x48a500u: goto label_48a500;
        case 0x48a520u: goto label_48a520;
        case 0x48a540u: goto label_48a540;
        case 0x48a560u: goto label_48a560;
        case 0x48a580u: goto label_48a580;
        case 0x48a5a0u: goto label_48a5a0;
        case 0x48a5c0u: goto label_48a5c0;
        case 0x48a5e0u: goto label_48a5e0;
        case 0x48a600u: goto label_48a600;
        case 0x48a620u: goto label_48a620;
        case 0x48a640u: goto label_48a640;
        case 0x48a660u: goto label_48a660;
        case 0x48a680u: goto label_48a680;
        case 0x48a6a4u: goto label_48a6a4;
        case 0x48a6c4u: goto label_48a6c4;
        case 0x48a714u: goto label_48a714;
        case 0x48a738u: goto label_48a738;
        case 0x48a758u: goto label_48a758;
        case 0x48a7b0u: goto label_48a7b0;
        case 0x48a7d0u: goto label_48a7d0;
        case 0x48a7fcu: goto label_48a7fc;
        default: break;
    }

    ctx->pc = 0x489f80u;

label_489f80:
    // 0x489f80: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x489f80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x489f84: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x489f84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x489f88: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x489f88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x489f8c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x489f8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x489f90: 0x14a20102  bne         $a1, $v0, . + 4 + (0x102 << 2)
    ctx->pc = 0x489F90u;
    {
        const bool branch_taken_0x489f90 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x489F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489F90u;
        // 0x489f94: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x489f90) {
            ctx->pc = 0x48A39Cu;
            goto label_48a39c;
        }
    }
    ctx->pc = 0x489F98u;
    // 0x489f98: 0x108000a4  beqz        $a0, . + 4 + (0xA4 << 2)
    ctx->pc = 0x489F98u;
    {
        const bool branch_taken_0x489f98 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x489F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489F98u;
        // 0x489f9c: 0x3c100091  lui         $s0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x489f98) {
            ctx->pc = 0x48A22Cu;
            goto label_48a22c;
        }
    }
    ctx->pc = 0x489FA0u;
    // 0x489fa0: 0x261047f8  addiu       $s0, $s0, 0x47F8
    ctx->pc = 0x489fa0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 18424));
    // 0x489fa4: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x489FA4u;
    SET_GPR_U32(ctx, 31, 0x489FACu);
    ctx->pc = 0x489FA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x489FA4u;
    // 0x489fa8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x489FA4u, 0x489FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x489FACu;
label_489fac:
    // 0x489fac: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x489facu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x489fb0: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x489fb0u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
    // 0x489fb4: 0x26314808  addiu       $s1, $s1, 0x4808
    ctx->pc = 0x489fb4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 18440));
    // 0x489fb8: 0x2463c218  addiu       $v1, $v1, -0x3DE8
    ctx->pc = 0x489fb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294951448));
    // 0x489fbc: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x489fbcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x489fc0: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x489FC0u;
    SET_GPR_U32(ctx, 31, 0x489FC8u);
    ctx->pc = 0x489FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x489FC0u;
    // 0x489fc4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x489FC0u, 0x489FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x489FC8u;
label_489fc8:
    // 0x489fc8: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x489fc8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x489fcc: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x489fccu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x489fd0: 0x26104818  addiu       $s0, $s0, 0x4818
    ctx->pc = 0x489fd0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 18456));
    // 0x489fd4: 0x2463c1b0  addiu       $v1, $v1, -0x3E50
    ctx->pc = 0x489fd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294951344));
    // 0x489fd8: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x489fd8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x489fdc: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x489FDCu;
    SET_GPR_U32(ctx, 31, 0x489FE4u);
    ctx->pc = 0x489FE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x489FDCu;
    // 0x489fe0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x489FDCu, 0x489FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x489FE4u;
label_489fe4:
    // 0x489fe4: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x489fe4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x489fe8: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x489fe8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
    // 0x489fec: 0x26314828  addiu       $s1, $s1, 0x4828
    ctx->pc = 0x489fecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 18472));
    // 0x489ff0: 0x2463c148  addiu       $v1, $v1, -0x3EB8
    ctx->pc = 0x489ff0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294951240));
    // 0x489ff4: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x489ff4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x489ff8: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x489FF8u;
    SET_GPR_U32(ctx, 31, 0x48A000u);
    ctx->pc = 0x489FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x489FF8u;
    // 0x489ffc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x489FF8u, 0x48A000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48A000u;
label_48a000:
    // 0x48a000: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x48a000u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x48a004: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x48a004u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x48a008: 0x26104838  addiu       $s0, $s0, 0x4838
    ctx->pc = 0x48a008u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 18488));
    // 0x48a00c: 0x2463c0e0  addiu       $v1, $v1, -0x3F20
    ctx->pc = 0x48a00cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294951136));
    // 0x48a010: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x48a010u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x48a014: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x48A014u;
    SET_GPR_U32(ctx, 31, 0x48A01Cu);
    ctx->pc = 0x48A018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48A014u;
    // 0x48a018: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x48A014u, 0x48A01Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48A01Cu;
label_48a01c:
    // 0x48a01c: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x48a01cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x48a020: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x48a020u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
    // 0x48a024: 0x26314848  addiu       $s1, $s1, 0x4848
    ctx->pc = 0x48a024u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 18504));
    // 0x48a028: 0x2463c078  addiu       $v1, $v1, -0x3F88
    ctx->pc = 0x48a028u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294951032));
    // 0x48a02c: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x48a02cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x48a030: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x48A030u;
    SET_GPR_U32(ctx, 31, 0x48A038u);
    ctx->pc = 0x48A034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48A030u;
    // 0x48a034: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x48A030u, 0x48A038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48A038u;
label_48a038:
    // 0x48a038: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x48a038u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x48a03c: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x48a03cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x48a040: 0x26104858  addiu       $s0, $s0, 0x4858
    ctx->pc = 0x48a040u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 18520));
    // 0x48a044: 0x2463c010  addiu       $v1, $v1, -0x3FF0
    ctx->pc = 0x48a044u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294950928));
    // 0x48a048: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x48a048u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x48a04c: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x48A04Cu;
    SET_GPR_U32(ctx, 31, 0x48A054u);
    ctx->pc = 0x48A050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48A04Cu;
    // 0x48a050: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x48A04Cu, 0x48A054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48A054u;
label_48a054:
    // 0x48a054: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x48a054u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x48a058: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x48a058u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
    // 0x48a05c: 0x26314868  addiu       $s1, $s1, 0x4868
    ctx->pc = 0x48a05cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 18536));
    // 0x48a060: 0x2463bfa8  addiu       $v1, $v1, -0x4058
    ctx->pc = 0x48a060u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294950824));
    // 0x48a064: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x48a064u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x48a068: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x48A068u;
    SET_GPR_U32(ctx, 31, 0x48A070u);
    ctx->pc = 0x48A06Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48A068u;
    // 0x48a06c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x48A068u, 0x48A070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48A070u;
label_48a070:
    // 0x48a070: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x48a070u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x48a074: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x48a074u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x48a078: 0x26104878  addiu       $s0, $s0, 0x4878
    ctx->pc = 0x48a078u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 18552));
    // 0x48a07c: 0x2463bf40  addiu       $v1, $v1, -0x40C0
    ctx->pc = 0x48a07cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294950720));
    // 0x48a080: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x48a080u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x48a084: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x48A084u;
    SET_GPR_U32(ctx, 31, 0x48A08Cu);
    ctx->pc = 0x48A088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48A084u;
    // 0x48a088: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x48A084u, 0x48A08Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48A08Cu;
label_48a08c:
    // 0x48a08c: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x48a08cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x48a090: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x48a090u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
    // 0x48a094: 0x26314888  addiu       $s1, $s1, 0x4888
    ctx->pc = 0x48a094u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 18568));
    // 0x48a098: 0x2463bed8  addiu       $v1, $v1, -0x4128
    ctx->pc = 0x48a098u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294950616));
    // 0x48a09c: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x48a09cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x48a0a0: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x48A0A0u;
    SET_GPR_U32(ctx, 31, 0x48A0A8u);
    ctx->pc = 0x48A0A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48A0A0u;
    // 0x48a0a4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x48A0A0u, 0x48A0A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48A0A8u;
label_48a0a8:
    // 0x48a0a8: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x48a0a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x48a0ac: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x48a0acu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x48a0b0: 0x26104898  addiu       $s0, $s0, 0x4898
    ctx->pc = 0x48a0b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 18584));
    // 0x48a0b4: 0x2463be70  addiu       $v1, $v1, -0x4190
    ctx->pc = 0x48a0b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294950512));
    // 0x48a0b8: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x48a0b8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x48a0bc: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x48A0BCu;
    SET_GPR_U32(ctx, 31, 0x48A0C4u);
    ctx->pc = 0x48A0C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48A0BCu;
    // 0x48a0c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x48A0BCu, 0x48A0C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48A0C4u;
label_48a0c4:
    // 0x48a0c4: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x48a0c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x48a0c8: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x48a0c8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
    // 0x48a0cc: 0x2463be08  addiu       $v1, $v1, -0x41F8
    ctx->pc = 0x48a0ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294950408));
    // 0x48a0d0: 0x263148a8  addiu       $s1, $s1, 0x48A8
    ctx->pc = 0x48a0d0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 18600));
    // 0x48a0d4: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x48a0d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x48a0d8: 0x24020fc0  addiu       $v0, $zero, 0xFC0
    ctx->pc = 0x48a0d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4032));
    // 0x48a0dc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x48a0dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48a0e0: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x48A0E0u;
    SET_GPR_U32(ctx, 31, 0x48A0E8u);
    ctx->pc = 0x48A0E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48A0E0u;
    // 0x48a0e4: 0xaf824f40  sw          $v0, 0x4F40($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 20288), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x48A0E0u, 0x48A0E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48A0E8u;
label_48a0e8:
    // 0x48a0e8: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x48a0e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x48a0ec: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x48a0ecu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x48a0f0: 0x261048b8  addiu       $s0, $s0, 0x48B8
    ctx->pc = 0x48a0f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 18616));
    // 0x48a0f4: 0x2463bda0  addiu       $v1, $v1, -0x4260
    ctx->pc = 0x48a0f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294950304));
    // 0x48a0f8: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x48a0f8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x48a0fc: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x48A0FCu;
    SET_GPR_U32(ctx, 31, 0x48A104u);
    ctx->pc = 0x48A100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48A0FCu;
    // 0x48a100: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x48A0FCu, 0x48A104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48A104u;
label_48a104:
    // 0x48a104: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x48a104u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x48a108: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x48a108u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
    // 0x48a10c: 0x263148c8  addiu       $s1, $s1, 0x48C8
    ctx->pc = 0x48a10cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 18632));
    // 0x48a110: 0x2463bd38  addiu       $v1, $v1, -0x42C8
    ctx->pc = 0x48a110u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294950200));
    // 0x48a114: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x48a114u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x48a118: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x48A118u;
    SET_GPR_U32(ctx, 31, 0x48A120u);
    ctx->pc = 0x48A11Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48A118u;
    // 0x48a11c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x48A118u, 0x48A120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48A120u;
label_48a120:
    // 0x48a120: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x48a120u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x48a124: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x48a124u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x48a128: 0x261048d8  addiu       $s0, $s0, 0x48D8
    ctx->pc = 0x48a128u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 18648));
    // 0x48a12c: 0x2463bcd0  addiu       $v1, $v1, -0x4330
    ctx->pc = 0x48a12cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294950096));
    // 0x48a130: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x48a130u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x48a134: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x48A134u;
    SET_GPR_U32(ctx, 31, 0x48A13Cu);
    ctx->pc = 0x48A138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48A134u;
    // 0x48a138: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x48A134u, 0x48A13Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48A13Cu;
label_48a13c:
    // 0x48a13c: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x48a13cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x48a140: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x48a140u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
    // 0x48a144: 0x263148e8  addiu       $s1, $s1, 0x48E8
    ctx->pc = 0x48a144u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 18664));
    // 0x48a148: 0x2463bc68  addiu       $v1, $v1, -0x4398
    ctx->pc = 0x48a148u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294949992));
    // 0x48a14c: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x48a14cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x48a150: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x48A150u;
    SET_GPR_U32(ctx, 31, 0x48A158u);
    ctx->pc = 0x48A154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48A150u;
    // 0x48a154: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x48A150u, 0x48A158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48A158u;
label_48a158:
    // 0x48a158: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x48a158u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x48a15c: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x48a15cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x48a160: 0x261048f8  addiu       $s0, $s0, 0x48F8
    ctx->pc = 0x48a160u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 18680));
    // 0x48a164: 0x2463bc00  addiu       $v1, $v1, -0x4400
    ctx->pc = 0x48a164u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294949888));
    // 0x48a168: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x48a168u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x48a16c: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x48A16Cu;
    SET_GPR_U32(ctx, 31, 0x48A174u);
    ctx->pc = 0x48A170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48A16Cu;
    // 0x48a170: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x48A16Cu, 0x48A174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48A174u;
label_48a174:
    // 0x48a174: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x48a174u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x48a178: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x48a178u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
    // 0x48a17c: 0x26314908  addiu       $s1, $s1, 0x4908
    ctx->pc = 0x48a17cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 18696));
    // 0x48a180: 0x2463bb98  addiu       $v1, $v1, -0x4468
    ctx->pc = 0x48a180u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294949784));
    // 0x48a184: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x48a184u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x48a188: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x48A188u;
    SET_GPR_U32(ctx, 31, 0x48A190u);
    ctx->pc = 0x48A18Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48A188u;
    // 0x48a18c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x48A188u, 0x48A190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48A190u;
label_48a190:
    // 0x48a190: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x48a190u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x48a194: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x48a194u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x48a198: 0x26104918  addiu       $s0, $s0, 0x4918
    ctx->pc = 0x48a198u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 18712));
    // 0x48a19c: 0x2463bb30  addiu       $v1, $v1, -0x44D0
    ctx->pc = 0x48a19cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294949680));
    // 0x48a1a0: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x48a1a0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x48a1a4: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x48A1A4u;
    SET_GPR_U32(ctx, 31, 0x48A1ACu);
    ctx->pc = 0x48A1A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48A1A4u;
    // 0x48a1a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x48A1A4u, 0x48A1ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48A1ACu;
label_48a1ac:
    // 0x48a1ac: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x48a1acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x48a1b0: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x48a1b0u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
    // 0x48a1b4: 0x26314928  addiu       $s1, $s1, 0x4928
    ctx->pc = 0x48a1b4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 18728));
    // 0x48a1b8: 0x2463bac8  addiu       $v1, $v1, -0x4538
    ctx->pc = 0x48a1b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294949576));
    // 0x48a1bc: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x48a1bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x48a1c0: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x48A1C0u;
    SET_GPR_U32(ctx, 31, 0x48A1C8u);
    ctx->pc = 0x48A1C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48A1C0u;
    // 0x48a1c4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x48A1C0u, 0x48A1C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48A1C8u;
label_48a1c8:
    // 0x48a1c8: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x48a1c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x48a1cc: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x48a1ccu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x48a1d0: 0x26104938  addiu       $s0, $s0, 0x4938
    ctx->pc = 0x48a1d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 18744));
    // 0x48a1d4: 0x2463ba60  addiu       $v1, $v1, -0x45A0
    ctx->pc = 0x48a1d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294949472));
    // 0x48a1d8: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x48a1d8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x48a1dc: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x48A1DCu;
    SET_GPR_U32(ctx, 31, 0x48A1E4u);
    ctx->pc = 0x48A1E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48A1DCu;
    // 0x48a1e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x48A1DCu, 0x48A1E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48A1E4u;
label_48a1e4:
    // 0x48a1e4: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x48a1e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x48a1e8: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x48a1e8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
    // 0x48a1ec: 0x26314948  addiu       $s1, $s1, 0x4948
    ctx->pc = 0x48a1ecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 18760));
    // 0x48a1f0: 0x2463b9f8  addiu       $v1, $v1, -0x4608
    ctx->pc = 0x48a1f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294949368));
    // 0x48a1f4: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x48a1f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x48a1f8: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x48A1F8u;
    SET_GPR_U32(ctx, 31, 0x48A200u);
    ctx->pc = 0x48A1FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48A1F8u;
    // 0x48a1fc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x48A1F8u, 0x48A200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48A200u;
label_48a200:
    // 0x48a200: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x48a200u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x48a204: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x48a204u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x48a208: 0x26104958  addiu       $s0, $s0, 0x4958
    ctx->pc = 0x48a208u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 18776));
    // 0x48a20c: 0x2463b990  addiu       $v1, $v1, -0x4670
    ctx->pc = 0x48a20cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294949264));
    // 0x48a210: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x48a210u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x48a214: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x48A214u;
    SET_GPR_U32(ctx, 31, 0x48A21Cu);
    ctx->pc = 0x48A218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48A214u;
    // 0x48a218: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x48A214u, 0x48A21Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48A21Cu;
label_48a21c:
    // 0x48a21c: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x48a21cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x48a220: 0x2463b928  addiu       $v1, $v1, -0x46D8
    ctx->pc = 0x48a220u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294949160));
    // 0x48a224: 0x1000005d  b           . + 4 + (0x5D << 2)
    ctx->pc = 0x48A224u;
    {
        const bool branch_taken_0x48a224 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x48A228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48A224u;
        // 0x48a228: 0xae03000c  sw          $v1, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48a224) {
            ctx->pc = 0x48A39Cu;
            goto label_48a39c;
        }
    }
    ctx->pc = 0x48A22Cu;
label_48a22c:
    // 0x48a22c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x48a22cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x48a230: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x48a230u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x48a234: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x48A234u;
    SET_GPR_U32(ctx, 31, 0x48A23Cu);
    ctx->pc = 0x48A238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48A234u;
    // 0x48a238: 0x24844958  addiu       $a0, $a0, 0x4958 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18776));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x48A234u, 0x48A23Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48A23Cu;
label_48a23c:
    // 0x48a23c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x48a23cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x48a240: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x48a240u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x48a244: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x48A244u;
    SET_GPR_U32(ctx, 31, 0x48A24Cu);
    ctx->pc = 0x48A248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48A244u;
    // 0x48a248: 0x24844948  addiu       $a0, $a0, 0x4948 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18760));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x48A244u, 0x48A24Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48A24Cu;
label_48a24c:
    // 0x48a24c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x48a24cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x48a250: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x48a250u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x48a254: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x48A254u;
    SET_GPR_U32(ctx, 31, 0x48A25Cu);
    ctx->pc = 0x48A258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48A254u;
    // 0x48a258: 0x24844938  addiu       $a0, $a0, 0x4938 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18744));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x48A254u, 0x48A25Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48A25Cu;
label_48a25c:
    // 0x48a25c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x48a25cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x48a260: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x48a260u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x48a264: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x48A264u;
    SET_GPR_U32(ctx, 31, 0x48A26Cu);
    ctx->pc = 0x48A268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48A264u;
    // 0x48a268: 0x24844928  addiu       $a0, $a0, 0x4928 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18728));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x48A264u, 0x48A26Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48A26Cu;
label_48a26c:
    // 0x48a26c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x48a26cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x48a270: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x48a270u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x48a274: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x48A274u;
    SET_GPR_U32(ctx, 31, 0x48A27Cu);
    ctx->pc = 0x48A278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48A274u;
    // 0x48a278: 0x24844918  addiu       $a0, $a0, 0x4918 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18712));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x48A274u, 0x48A27Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48A27Cu;
label_48a27c:
    // 0x48a27c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x48a27cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x48a280: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x48a280u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x48a284: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x48A284u;
    SET_GPR_U32(ctx, 31, 0x48A28Cu);
    ctx->pc = 0x48A288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48A284u;
    // 0x48a288: 0x24844908  addiu       $a0, $a0, 0x4908 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18696));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x48A284u, 0x48A28Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48A28Cu;
label_48a28c:
    // 0x48a28c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x48a28cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x48a290: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x48a290u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x48a294: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x48A294u;
    SET_GPR_U32(ctx, 31, 0x48A29Cu);
    ctx->pc = 0x48A298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48A294u;
    // 0x48a298: 0x248448f8  addiu       $a0, $a0, 0x48F8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18680));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x48A294u, 0x48A29Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48A29Cu;
label_48a29c:
    // 0x48a29c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x48a29cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x48a2a0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x48a2a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x48a2a4: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x48A2A4u;
    SET_GPR_U32(ctx, 31, 0x48A2ACu);
    ctx->pc = 0x48A2A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48A2A4u;
    // 0x48a2a8: 0x248448e8  addiu       $a0, $a0, 0x48E8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18664));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x48A2A4u, 0x48A2ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48A2ACu;
label_48a2ac:
    // 0x48a2ac: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x48a2acu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x48a2b0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x48a2b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x48a2b4: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x48A2B4u;
    SET_GPR_U32(ctx, 31, 0x48A2BCu);
    ctx->pc = 0x48A2B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48A2B4u;
    // 0x48a2b8: 0x248448d8  addiu       $a0, $a0, 0x48D8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18648));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x48A2B4u, 0x48A2BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48A2BCu;
label_48a2bc:
    // 0x48a2bc: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x48a2bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x48a2c0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x48a2c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x48a2c4: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x48A2C4u;
    SET_GPR_U32(ctx, 31, 0x48A2CCu);
    ctx->pc = 0x48A2C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48A2C4u;
    // 0x48a2c8: 0x248448c8  addiu       $a0, $a0, 0x48C8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18632));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x48A2C4u, 0x48A2CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48A2CCu;
label_48a2cc:
    // 0x48a2cc: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x48a2ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x48a2d0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x48a2d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x48a2d4: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x48A2D4u;
    SET_GPR_U32(ctx, 31, 0x48A2DCu);
    ctx->pc = 0x48A2D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48A2D4u;
    // 0x48a2d8: 0x248448b8  addiu       $a0, $a0, 0x48B8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18616));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x48A2D4u, 0x48A2DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48A2DCu;
label_48a2dc:
    // 0x48a2dc: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x48a2dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x48a2e0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x48a2e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x48a2e4: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x48A2E4u;
    SET_GPR_U32(ctx, 31, 0x48A2ECu);
    ctx->pc = 0x48A2E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48A2E4u;
    // 0x48a2e8: 0x248448a8  addiu       $a0, $a0, 0x48A8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18600));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x48A2E4u, 0x48A2ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48A2ECu;
label_48a2ec:
    // 0x48a2ec: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x48a2ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x48a2f0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x48a2f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x48a2f4: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x48A2F4u;
    SET_GPR_U32(ctx, 31, 0x48A2FCu);
    ctx->pc = 0x48A2F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48A2F4u;
    // 0x48a2f8: 0x24844898  addiu       $a0, $a0, 0x4898 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18584));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x48A2F4u, 0x48A2FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48A2FCu;
label_48a2fc:
    // 0x48a2fc: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x48a2fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x48a300: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x48a300u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x48a304: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x48A304u;
    SET_GPR_U32(ctx, 31, 0x48A30Cu);
    ctx->pc = 0x48A308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48A304u;
    // 0x48a308: 0x24844888  addiu       $a0, $a0, 0x4888 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18568));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x48A304u, 0x48A30Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48A30Cu;
label_48a30c:
    // 0x48a30c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x48a30cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x48a310: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x48a310u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x48a314: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x48A314u;
    SET_GPR_U32(ctx, 31, 0x48A31Cu);
    ctx->pc = 0x48A318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48A314u;
    // 0x48a318: 0x24844878  addiu       $a0, $a0, 0x4878 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18552));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x48A314u, 0x48A31Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48A31Cu;
label_48a31c:
    // 0x48a31c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x48a31cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x48a320: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x48a320u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x48a324: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x48A324u;
    SET_GPR_U32(ctx, 31, 0x48A32Cu);
    ctx->pc = 0x48A328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48A324u;
    // 0x48a328: 0x24844868  addiu       $a0, $a0, 0x4868 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18536));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x48A324u, 0x48A32Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48A32Cu;
label_48a32c:
    // 0x48a32c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x48a32cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x48a330: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x48a330u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x48a334: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x48A334u;
    SET_GPR_U32(ctx, 31, 0x48A33Cu);
    ctx->pc = 0x48A338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48A334u;
    // 0x48a338: 0x24844858  addiu       $a0, $a0, 0x4858 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18520));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x48A334u, 0x48A33Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48A33Cu;
label_48a33c:
    // 0x48a33c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x48a33cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x48a340: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x48a340u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x48a344: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x48A344u;
    SET_GPR_U32(ctx, 31, 0x48A34Cu);
    ctx->pc = 0x48A348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48A344u;
    // 0x48a348: 0x24844848  addiu       $a0, $a0, 0x4848 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18504));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x48A344u, 0x48A34Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48A34Cu;
label_48a34c:
    // 0x48a34c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x48a34cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x48a350: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x48a350u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x48a354: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x48A354u;
    SET_GPR_U32(ctx, 31, 0x48A35Cu);
    ctx->pc = 0x48A358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48A354u;
    // 0x48a358: 0x24844838  addiu       $a0, $a0, 0x4838 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18488));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x48A354u, 0x48A35Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48A35Cu;
label_48a35c:
    // 0x48a35c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x48a35cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x48a360: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x48a360u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x48a364: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x48A364u;
    SET_GPR_U32(ctx, 31, 0x48A36Cu);
    ctx->pc = 0x48A368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48A364u;
    // 0x48a368: 0x24844828  addiu       $a0, $a0, 0x4828 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18472));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x48A364u, 0x48A36Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48A36Cu;
label_48a36c:
    // 0x48a36c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x48a36cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x48a370: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x48a370u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x48a374: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x48A374u;
    SET_GPR_U32(ctx, 31, 0x48A37Cu);
    ctx->pc = 0x48A378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48A374u;
    // 0x48a378: 0x24844818  addiu       $a0, $a0, 0x4818 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18456));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x48A374u, 0x48A37Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48A37Cu;
label_48a37c:
    // 0x48a37c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x48a37cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x48a380: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x48a380u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x48a384: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x48A384u;
    SET_GPR_U32(ctx, 31, 0x48A38Cu);
    ctx->pc = 0x48A388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48A384u;
    // 0x48a388: 0x24844808  addiu       $a0, $a0, 0x4808 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18440));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x48A384u, 0x48A38Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48A38Cu;
label_48a38c:
    // 0x48a38c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x48a38cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x48a390: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x48a390u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x48a394: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x48A394u;
    SET_GPR_U32(ctx, 31, 0x48A39Cu);
    ctx->pc = 0x48A398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48A394u;
    // 0x48a398: 0x248447f8  addiu       $a0, $a0, 0x47F8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18424));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x48A394u, 0x48A39Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48A39Cu;
label_48a39c:
    // 0x48a39c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x48a39cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x48a3a0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x48a3a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x48a3a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48a3a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48a3a8: 0x3e00008  jr          $ra
    ctx->pc = 0x48A3A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48A3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48A3A8u;
        // 0x48a3ac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48A3A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48A3B0u;
    // 0x48a3b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48a3b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48a3b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48a3b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48a3b8: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x48A3B8u;
    SET_GPR_U32(ctx, 31, 0x48A3C0u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x48A3B8u, 0x48A3C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48A3C0u;
label_48a3c0:
    // 0x48a3c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48a3c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48a3c4: 0x3e00008  jr          $ra
    ctx->pc = 0x48A3C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48A3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48A3C4u;
        // 0x48a3c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48A3C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48A3CCu;
    // 0x48a3cc: 0x0  nop
    ctx->pc = 0x48a3ccu;
    // NOP
    // 0x48a3d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48a3d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48a3d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48a3d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48a3d8: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x48A3D8u;
    SET_GPR_U32(ctx, 31, 0x48A3E0u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x48A3D8u, 0x48A3E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48A3E0u;
label_48a3e0:
    // 0x48a3e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48a3e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48a3e4: 0x3e00008  jr          $ra
    ctx->pc = 0x48A3E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48A3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48A3E4u;
        // 0x48a3e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48A3E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48A3ECu;
    // 0x48a3ec: 0x0  nop
    ctx->pc = 0x48a3ecu;
    // NOP
    // 0x48a3f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48a3f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48a3f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48a3f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48a3f8: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x48A3F8u;
    SET_GPR_U32(ctx, 31, 0x48A400u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x48A3F8u, 0x48A400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48A400u;
label_48a400:
    // 0x48a400: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48a400u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48a404: 0x3e00008  jr          $ra
    ctx->pc = 0x48A404u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48A408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48A404u;
        // 0x48a408: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48A404u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48A40Cu;
    // 0x48a40c: 0x0  nop
    ctx->pc = 0x48a40cu;
    // NOP
    // 0x48a410: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48a410u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48a414: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48a414u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48a418: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x48A418u;
    SET_GPR_U32(ctx, 31, 0x48A420u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x48A418u, 0x48A420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48A420u;
label_48a420:
    // 0x48a420: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48a420u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48a424: 0x3e00008  jr          $ra
    ctx->pc = 0x48A424u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48A428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48A424u;
        // 0x48a428: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48A424u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48A42Cu;
    // 0x48a42c: 0x0  nop
    ctx->pc = 0x48a42cu;
    // NOP
    // 0x48a430: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48a430u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48a434: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48a434u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48a438: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x48A438u;
    SET_GPR_U32(ctx, 31, 0x48A440u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x48A438u, 0x48A440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48A440u;
label_48a440:
    // 0x48a440: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48a440u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48a444: 0x3e00008  jr          $ra
    ctx->pc = 0x48A444u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48A448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48A444u;
        // 0x48a448: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48A444u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48A44Cu;
    // 0x48a44c: 0x0  nop
    ctx->pc = 0x48a44cu;
    // NOP
    // 0x48a450: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48a450u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48a454: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48a454u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48a458: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x48A458u;
    SET_GPR_U32(ctx, 31, 0x48A460u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x48A458u, 0x48A460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48A460u;
label_48a460:
    // 0x48a460: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48a460u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48a464: 0x3e00008  jr          $ra
    ctx->pc = 0x48A464u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48A468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48A464u;
        // 0x48a468: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48A464u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48A46Cu;
    // 0x48a46c: 0x0  nop
    ctx->pc = 0x48a46cu;
    // NOP
    // 0x48a470: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48a470u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48a474: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48a474u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48a478: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x48A478u;
    SET_GPR_U32(ctx, 31, 0x48A480u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x48A478u, 0x48A480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48A480u;
label_48a480:
    // 0x48a480: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48a480u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48a484: 0x3e00008  jr          $ra
    ctx->pc = 0x48A484u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48A488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48A484u;
        // 0x48a488: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48A484u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48A48Cu;
    // 0x48a48c: 0x0  nop
    ctx->pc = 0x48a48cu;
    // NOP
    // 0x48a490: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48a490u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48a494: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48a494u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48a498: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x48A498u;
    SET_GPR_U32(ctx, 31, 0x48A4A0u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x48A498u, 0x48A4A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48A4A0u;
label_48a4a0:
    // 0x48a4a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48a4a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48a4a4: 0x3e00008  jr          $ra
    ctx->pc = 0x48A4A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48A4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48A4A4u;
        // 0x48a4a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48A4A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48A4ACu;
    // 0x48a4ac: 0x0  nop
    ctx->pc = 0x48a4acu;
    // NOP
    // 0x48a4b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48a4b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48a4b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48a4b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48a4b8: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x48A4B8u;
    SET_GPR_U32(ctx, 31, 0x48A4C0u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x48A4B8u, 0x48A4C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48A4C0u;
label_48a4c0:
    // 0x48a4c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48a4c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48a4c4: 0x3e00008  jr          $ra
    ctx->pc = 0x48A4C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48A4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48A4C4u;
        // 0x48a4c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48A4C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48A4CCu;
    // 0x48a4cc: 0x0  nop
    ctx->pc = 0x48a4ccu;
    // NOP
    // 0x48a4d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48a4d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48a4d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48a4d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48a4d8: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x48A4D8u;
    SET_GPR_U32(ctx, 31, 0x48A4E0u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x48A4D8u, 0x48A4E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48A4E0u;
label_48a4e0:
    // 0x48a4e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48a4e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48a4e4: 0x3e00008  jr          $ra
    ctx->pc = 0x48A4E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48A4E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48A4E4u;
        // 0x48a4e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48A4E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48A4ECu;
    // 0x48a4ec: 0x0  nop
    ctx->pc = 0x48a4ecu;
    // NOP
    // 0x48a4f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48a4f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48a4f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48a4f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48a4f8: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x48A4F8u;
    SET_GPR_U32(ctx, 31, 0x48A500u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x48A4F8u, 0x48A500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48A500u;
label_48a500:
    // 0x48a500: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48a500u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48a504: 0x3e00008  jr          $ra
    ctx->pc = 0x48A504u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48A508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48A504u;
        // 0x48a508: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48A504u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48A50Cu;
    // 0x48a50c: 0x0  nop
    ctx->pc = 0x48a50cu;
    // NOP
    // 0x48a510: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48a510u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48a514: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48a514u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48a518: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x48A518u;
    SET_GPR_U32(ctx, 31, 0x48A520u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x48A518u, 0x48A520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48A520u;
label_48a520:
    // 0x48a520: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48a520u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48a524: 0x3e00008  jr          $ra
    ctx->pc = 0x48A524u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48A528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48A524u;
        // 0x48a528: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48A524u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48A52Cu;
    // 0x48a52c: 0x0  nop
    ctx->pc = 0x48a52cu;
    // NOP
    // 0x48a530: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48a530u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48a534: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48a534u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48a538: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x48A538u;
    SET_GPR_U32(ctx, 31, 0x48A540u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x48A538u, 0x48A540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48A540u;
label_48a540:
    // 0x48a540: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48a540u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48a544: 0x3e00008  jr          $ra
    ctx->pc = 0x48A544u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48A548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48A544u;
        // 0x48a548: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48A544u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48A54Cu;
    // 0x48a54c: 0x0  nop
    ctx->pc = 0x48a54cu;
    // NOP
    // 0x48a550: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48a550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48a554: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48a554u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48a558: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x48A558u;
    SET_GPR_U32(ctx, 31, 0x48A560u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x48A558u, 0x48A560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48A560u;
label_48a560:
    // 0x48a560: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48a560u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48a564: 0x3e00008  jr          $ra
    ctx->pc = 0x48A564u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48A568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48A564u;
        // 0x48a568: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48A564u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48A56Cu;
    // 0x48a56c: 0x0  nop
    ctx->pc = 0x48a56cu;
    // NOP
    // 0x48a570: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48a570u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48a574: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48a574u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48a578: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x48A578u;
    SET_GPR_U32(ctx, 31, 0x48A580u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x48A578u, 0x48A580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48A580u;
label_48a580:
    // 0x48a580: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48a580u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48a584: 0x3e00008  jr          $ra
    ctx->pc = 0x48A584u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48A588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48A584u;
        // 0x48a588: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48A584u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48A58Cu;
    // 0x48a58c: 0x0  nop
    ctx->pc = 0x48a58cu;
    // NOP
    // 0x48a590: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48a590u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48a594: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48a594u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48a598: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x48A598u;
    SET_GPR_U32(ctx, 31, 0x48A5A0u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x48A598u, 0x48A5A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48A5A0u;
label_48a5a0:
    // 0x48a5a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48a5a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48a5a4: 0x3e00008  jr          $ra
    ctx->pc = 0x48A5A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48A5A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48A5A4u;
        // 0x48a5a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48A5A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48A5ACu;
    // 0x48a5ac: 0x0  nop
    ctx->pc = 0x48a5acu;
    // NOP
    // 0x48a5b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48a5b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48a5b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48a5b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48a5b8: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x48A5B8u;
    SET_GPR_U32(ctx, 31, 0x48A5C0u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x48A5B8u, 0x48A5C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48A5C0u;
label_48a5c0:
    // 0x48a5c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48a5c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48a5c4: 0x3e00008  jr          $ra
    ctx->pc = 0x48A5C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48A5C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48A5C4u;
        // 0x48a5c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48A5C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48A5CCu;
    // 0x48a5cc: 0x0  nop
    ctx->pc = 0x48a5ccu;
    // NOP
    // 0x48a5d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48a5d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48a5d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48a5d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48a5d8: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x48A5D8u;
    SET_GPR_U32(ctx, 31, 0x48A5E0u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x48A5D8u, 0x48A5E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48A5E0u;
label_48a5e0:
    // 0x48a5e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48a5e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48a5e4: 0x3e00008  jr          $ra
    ctx->pc = 0x48A5E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48A5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48A5E4u;
        // 0x48a5e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48A5E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48A5ECu;
    // 0x48a5ec: 0x0  nop
    ctx->pc = 0x48a5ecu;
    // NOP
    // 0x48a5f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48a5f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48a5f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48a5f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48a5f8: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x48A5F8u;
    SET_GPR_U32(ctx, 31, 0x48A600u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x48A5F8u, 0x48A600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48A600u;
label_48a600:
    // 0x48a600: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48a600u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48a604: 0x3e00008  jr          $ra
    ctx->pc = 0x48A604u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48A608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48A604u;
        // 0x48a608: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48A604u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48A60Cu;
    // 0x48a60c: 0x0  nop
    ctx->pc = 0x48a60cu;
    // NOP
    // 0x48a610: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48a610u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48a614: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48a614u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48a618: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x48A618u;
    SET_GPR_U32(ctx, 31, 0x48A620u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x48A618u, 0x48A620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48A620u;
label_48a620:
    // 0x48a620: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48a620u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48a624: 0x3e00008  jr          $ra
    ctx->pc = 0x48A624u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48A628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48A624u;
        // 0x48a628: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48A624u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48A62Cu;
    // 0x48a62c: 0x0  nop
    ctx->pc = 0x48a62cu;
    // NOP
    // 0x48a630: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48a630u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48a634: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48a634u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48a638: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x48A638u;
    SET_GPR_U32(ctx, 31, 0x48A640u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x48A638u, 0x48A640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48A640u;
label_48a640:
    // 0x48a640: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48a640u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48a644: 0x3e00008  jr          $ra
    ctx->pc = 0x48A644u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48A648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48A644u;
        // 0x48a648: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48A644u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48A64Cu;
    // 0x48a64c: 0x0  nop
    ctx->pc = 0x48a64cu;
    // NOP
    // 0x48a650: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48a650u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48a654: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48a654u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48a658: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x48A658u;
    SET_GPR_U32(ctx, 31, 0x48A660u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x48A658u, 0x48A660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48A660u;
label_48a660:
    // 0x48a660: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48a660u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48a664: 0x3e00008  jr          $ra
    ctx->pc = 0x48A664u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48A668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48A664u;
        // 0x48a668: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48A664u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48A66Cu;
    // 0x48a66c: 0x0  nop
    ctx->pc = 0x48a66cu;
    // NOP
    // 0x48a670: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48a670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48a674: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48a674u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48a678: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x48A678u;
    SET_GPR_U32(ctx, 31, 0x48A680u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x48A678u, 0x48A680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48A680u;
label_48a680:
    // 0x48a680: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48a680u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48a684: 0x3e00008  jr          $ra
    ctx->pc = 0x48A684u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48A688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48A684u;
        // 0x48a688: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48A684u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48A68Cu;
    // 0x48a68c: 0x0  nop
    ctx->pc = 0x48a68cu;
    // NOP
    // 0x48a690: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48a690u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48a694: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x48a694u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48a698: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48a698u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48a69c: 0xc1227e0  jal         func_489F80
    ctx->pc = 0x48A69Cu;
    SET_GPR_U32(ctx, 31, 0x48A6A4u);
    ctx->pc = 0x48A6A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48A69Cu;
    // 0x48a6a0: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x489F80u;
    goto label_489f80;
    ctx->pc = 0x48A6A4u;
label_48a6a4:
    // 0x48a6a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48a6a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48a6a8: 0x3e00008  jr          $ra
    ctx->pc = 0x48A6A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48A6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48A6A8u;
        // 0x48a6ac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48A6A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48A6B0u;
    // 0x48a6b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48a6b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48a6b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x48a6b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48a6b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48a6b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48a6bc: 0xc1227e0  jal         func_489F80
    ctx->pc = 0x48A6BCu;
    SET_GPR_U32(ctx, 31, 0x48A6C4u);
    ctx->pc = 0x48A6C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48A6BCu;
    // 0x48a6c0: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x489F80u;
    goto label_489f80;
    ctx->pc = 0x48A6C4u;
label_48a6c4:
    // 0x48a6c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48a6c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48a6c8: 0x3e00008  jr          $ra
    ctx->pc = 0x48A6C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48A6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48A6C8u;
        // 0x48a6cc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48A6C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48A6D0u;
    // 0x48a6d0: 0x27828848  addiu       $v0, $gp, -0x77B8
    ctx->pc = 0x48a6d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936648));
    // 0x48a6d4: 0x3e00008  jr          $ra
    ctx->pc = 0x48A6D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48A6D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48A6DCu;
    // 0x48a6dc: 0x0  nop
    ctx->pc = 0x48a6dcu;
    // NOP
    // 0x48a6e0: 0x3e00008  jr          $ra
    ctx->pc = 0x48A6E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48A6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48A6E0u;
        // 0x48a6e4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48A6E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48A6E8u;
    // 0x48a6e8: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x48a6e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x48a6ec: 0x3e00008  jr          $ra
    ctx->pc = 0x48A6ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48A6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48A6ECu;
        // 0x48a6f0: 0x2442c280  addiu       $v0, $v0, -0x3D80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951552));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48A6ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48A6F4u;
    // 0x48a6f4: 0x0  nop
    ctx->pc = 0x48a6f4u;
    // NOP
    // 0x48a6f8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x48a6f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48a6fc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48a6fcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48a700: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x48a700u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x48a704: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48a704u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48a708: 0x24a5c290  addiu       $a1, $a1, -0x3D70
    ctx->pc = 0x48a708u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951568));
    // 0x48a70c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x48A70Cu;
    SET_GPR_U32(ctx, 31, 0x48A714u);
    ctx->pc = 0x48A710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48A70Cu;
    // 0x48a710: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x48A70Cu, 0x48A714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48A714u;
label_48a714:
    // 0x48a714: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48a714u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48a718: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x48a718u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x48a71c: 0x3e00008  jr          $ra
    ctx->pc = 0x48A71Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48A720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48A71Cu;
        // 0x48a720: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48A71Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48A724u;
    // 0x48a724: 0x0  nop
    ctx->pc = 0x48a724u;
    // NOP
    // 0x48a728: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48a728u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48a72c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48a72cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48a730: 0xc1d25e8  jal         func_7497A0
    ctx->pc = 0x48A730u;
    SET_GPR_U32(ctx, 31, 0x48A738u);
    ctx->pc = 0x7497A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7497A0u, 0x48A730u, 0x48A738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48A738u;
label_48a738:
    // 0x48a738: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48a738u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48a73c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48a73cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48a740: 0x3e00008  jr          $ra
    ctx->pc = 0x48A740u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48A744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48A740u;
        // 0x48a744: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48A740u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48A748u;
    // 0x48a748: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48a748u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48a74c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48a74cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48a750: 0xc1d25f6  jal         func_7497D8
    ctx->pc = 0x48A750u;
    SET_GPR_U32(ctx, 31, 0x48A758u);
    ctx->pc = 0x7497D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7497D8u, 0x48A750u, 0x48A758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48A758u;
label_48a758:
    // 0x48a758: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48a758u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48a75c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48a75cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48a760: 0x3e00008  jr          $ra
    ctx->pc = 0x48A760u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48A764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48A760u;
        // 0x48a764: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48A760u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48A768u;
    // 0x48a768: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x48a768u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x48a76c: 0x3e00008  jr          $ra
    ctx->pc = 0x48A76Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48A770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48A76Cu;
        // 0x48a770: 0x24429910  addiu       $v0, $v0, -0x66F0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940944));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48A76Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48A774u;
    // 0x48a774: 0x0  nop
    ctx->pc = 0x48a774u;
    // NOP
    // 0x48a778: 0x3e00008  jr          $ra
    ctx->pc = 0x48A778u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48A77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48A778u;
        // 0x48a77c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48A778u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48A780u;
    // 0x48a780: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x48a780u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x48a784: 0x3e00008  jr          $ra
    ctx->pc = 0x48A784u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48A788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48A784u;
        // 0x48a788: 0x24425fc0  addiu       $v0, $v0, 0x5FC0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24512));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48A784u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48A78Cu;
    // 0x48a78c: 0x0  nop
    ctx->pc = 0x48a78cu;
    // NOP
    // 0x48a790: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48a790u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48a794: 0x3c060086  lui         $a2, 0x86
    ctx->pc = 0x48a794u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)134 << 16));
    // 0x48a798: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48a798u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48a79c: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x48a79cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x48a7a0: 0x24c6bda0  addiu       $a2, $a2, -0x4260
    ctx->pc = 0x48a7a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294950304));
    // 0x48a7a4: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x48a7a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x48a7a8: 0xc1ebbb6  jal         func_7AEED8
    ctx->pc = 0x48A7A8u;
    SET_GPR_U32(ctx, 31, 0x48A7B0u);
    ctx->pc = 0x48A7ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48A7A8u;
    // 0x48a7ac: 0x2407000a  addiu       $a3, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AEED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AEED8u, 0x48A7A8u, 0x48A7B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48A7B0u;
label_48a7b0:
    // 0x48a7b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48a7b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48a7b4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48a7b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48a7b8: 0x3e00008  jr          $ra
    ctx->pc = 0x48A7B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48A7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48A7B8u;
        // 0x48a7bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48A7B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48A7C0u;
    // 0x48a7c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48a7c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48a7c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48a7c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48a7c8: 0xc1ebbe4  jal         func_7AEF90
    ctx->pc = 0x48A7C8u;
    SET_GPR_U32(ctx, 31, 0x48A7D0u);
    ctx->pc = 0x7AEF90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AEF90u, 0x48A7C8u, 0x48A7D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48A7D0u;
label_48a7d0:
    // 0x48a7d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48a7d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48a7d4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48a7d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48a7d8: 0x3e00008  jr          $ra
    ctx->pc = 0x48A7D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48A7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48A7D8u;
        // 0x48a7dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48A7D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48A7E0u;
    // 0x48a7e0: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x48a7e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48a7e4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48a7e4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48a7e8: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x48a7e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x48a7ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48a7ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48a7f0: 0x24a55fc8  addiu       $a1, $a1, 0x5FC8
    ctx->pc = 0x48a7f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24520));
    // 0x48a7f4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x48A7F4u;
    SET_GPR_U32(ctx, 31, 0x48A7FCu);
    ctx->pc = 0x48A7F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48A7F4u;
    // 0x48a7f8: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x48A7F4u, 0x48A7FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48A7FCu;
label_48a7fc:
    // 0x48a7fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48a7fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48a800: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x48a800u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x48a804: 0x3e00008  jr          $ra
    ctx->pc = 0x48A804u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48A808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48A804u;
        // 0x48a808: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48A804u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48A80Cu;
    // 0x48a80c: 0x0  nop
    ctx->pc = 0x48a80cu;
    // NOP
}
