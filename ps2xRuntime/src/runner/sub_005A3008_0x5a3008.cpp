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

// Function: sub_005A3008
// Address: 0x5a3008 - 0x5a32f0
void sub_005A3008_0x5a3008(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005A3008_0x5a3008");
#endif

    switch (ctx->pc) {
        case 0x5a3050u: goto label_5a3050;
        case 0x5a307cu: goto label_5a307c;
        case 0x5a3090u: goto label_5a3090;
        case 0x5a30a4u: goto label_5a30a4;
        case 0x5a30b8u: goto label_5a30b8;
        case 0x5a30ccu: goto label_5a30cc;
        case 0x5a30e0u: goto label_5a30e0;
        case 0x5a30f4u: goto label_5a30f4;
        case 0x5a3108u: goto label_5a3108;
        case 0x5a311cu: goto label_5a311c;
        case 0x5a3130u: goto label_5a3130;
        case 0x5a3144u: goto label_5a3144;
        case 0x5a31dcu: goto label_5a31dc;
        default: break;
    }

    ctx->pc = 0x5a3008u;

    // 0x5a3008: 0x27bdfe20  addiu       $sp, $sp, -0x1E0
    ctx->pc = 0x5a3008u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966816));
    // 0x5a300c: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x5a300cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x5a3010: 0x7fb001d0  sq          $s0, 0x1D0($sp)
    ctx->pc = 0x5a3010u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 16));
    // 0x5a3014: 0x30d000ff  andi        $s0, $a2, 0xFF
    ctx->pc = 0x5a3014u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x5a3018: 0x7fb101c0  sq          $s1, 0x1C0($sp)
    ctx->pc = 0x5a3018u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 17));
    // 0x5a301c: 0x7fb201b0  sq          $s2, 0x1B0($sp)
    ctx->pc = 0x5a301cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 18));
    // 0x5a3020: 0x207102b  sltu        $v0, $s0, $a3
    ctx->pc = 0x5a3020u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x5a3024: 0x7fb301a0  sq          $s3, 0x1A0($sp)
    ctx->pc = 0x5a3024u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 19));
    // 0x5a3028: 0x7fb40190  sq          $s4, 0x190($sp)
    ctx->pc = 0x5a3028u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 20));
    // 0x5a302c: 0x7fb50180  sq          $s5, 0x180($sp)
    ctx->pc = 0x5a302cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 21));
    // 0x5a3030: 0x7fb60170  sq          $s6, 0x170($sp)
    ctx->pc = 0x5a3030u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 22));
    // 0x5a3034: 0x7fb70160  sq          $s7, 0x160($sp)
    ctx->pc = 0x5a3034u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 23));
    // 0x5a3038: 0x7fbe0150  sq          $fp, 0x150($sp)
    ctx->pc = 0x5a3038u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 30));
    // 0x5a303c: 0xffbf0140  sd          $ra, 0x140($sp)
    ctx->pc = 0x5a303cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 320), GPR_U64(ctx, 31));
    // 0x5a3040: 0xafa7012c  sw          $a3, 0x12C($sp)
    ctx->pc = 0x5a3040u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 300), GPR_U32(ctx, 7));
    // 0x5a3044: 0xafa40124  sw          $a0, 0x124($sp)
    ctx->pc = 0x5a3044u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 292), GPR_U32(ctx, 4));
    // 0x5a3048: 0x1040009c  beqz        $v0, . + 4 + (0x9C << 2)
    ctx->pc = 0x5A3048u;
    {
        const bool branch_taken_0x5a3048 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A304Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A3048u;
        // 0x5a304c: 0xafa50128  sw          $a1, 0x128($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 296), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a3048) {
            ctx->pc = 0x5A32BCu;
            goto label_5a32bc;
        }
    }
    ctx->pc = 0x5A3050u;
label_5a3050:
    // 0x5a3050: 0x8fa30128  lw          $v1, 0x128($sp)
    ctx->pc = 0x5a3050u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 296)));
    // 0x5a3054: 0x101200  sll         $v0, $s0, 8
    ctx->pc = 0x5a3054u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x5a3058: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5a3058u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a305c: 0x240600f0  addiu       $a2, $zero, 0xF0
    ctx->pc = 0x5a305cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
    // 0x5a3060: 0x62f021  addu        $fp, $v1, $v0
    ctx->pc = 0x5a3060u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5a3064: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x5a3064u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x5a3068: 0x93c4000c  lbu         $a0, 0xC($fp)
    ctx->pc = 0x5a3068u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x5a306c: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x5a306cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a3070: 0xafa40130  sw          $a0, 0x130($sp)
    ctx->pc = 0x5a3070u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 4));
    // 0x5a3074: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5A3074u;
    SET_GPR_U32(ctx, 31, 0x5A307Cu);
    ctx->pc = 0x5A3078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A3074u;
    // 0x5a3078: 0x27c40010  addiu       $a0, $fp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5A3074u, 0x5A307Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A307Cu;
label_5a307c:
    // 0x5a307c: 0x8fa50130  lw          $a1, 0x130($sp)
    ctx->pc = 0x5a307cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x5a3080: 0x10a00084  beqz        $a1, . + 4 + (0x84 << 2)
    ctx->pc = 0x5A3080u;
    {
        const bool branch_taken_0x5a3080 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A3084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A3080u;
        // 0x5a3084: 0xafb00134  sw          $s0, 0x134($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 308), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a3080) {
            ctx->pc = 0x5A3294u;
            goto label_5a3294;
        }
    }
    ctx->pc = 0x5A3088u;
    // 0x5a3088: 0x3c060090  lui         $a2, 0x90
    ctx->pc = 0x5a3088u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)144 << 16));
    // 0x5a308c: 0x0  nop
    ctx->pc = 0x5a308cu;
    // NOP
label_5a3090:
    // 0x5a3090: 0x26b70001  addiu       $s7, $s5, 0x1
    ctx->pc = 0x5a3090u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x5a3094: 0x24c56f40  addiu       $a1, $a2, 0x6F40
    ctx->pc = 0x5a3094u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 28480));
    // 0x5a3098: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x5a3098u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x5a309c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x5A309Cu;
    SET_GPR_U32(ctx, 31, 0x5A30A4u);
    ctx->pc = 0x5A30A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A309Cu;
    // 0x5a30a0: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x5A309Cu, 0x5A30A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A30A4u;
label_5a30a4:
    // 0x5a30a4: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x5a30a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x5a30a8: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x5a30a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x5a30ac: 0x24456f48  addiu       $a1, $v0, 0x6F48
    ctx->pc = 0x5a30acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 28488));
    // 0x5a30b0: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x5A30B0u;
    SET_GPR_U32(ctx, 31, 0x5A30B8u);
    ctx->pc = 0x5A30B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A30B0u;
    // 0x5a30b4: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x5A30B0u, 0x5A30B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A30B8u;
label_5a30b8:
    // 0x5a30b8: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x5a30b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x5a30bc: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x5a30bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x5a30c0: 0x24656f50  addiu       $a1, $v1, 0x6F50
    ctx->pc = 0x5a30c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 28496));
    // 0x5a30c4: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x5A30C4u;
    SET_GPR_U32(ctx, 31, 0x5A30CCu);
    ctx->pc = 0x5A30C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A30C4u;
    // 0x5a30c8: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x5A30C4u, 0x5A30CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A30CCu;
label_5a30cc:
    // 0x5a30cc: 0x3c060090  lui         $a2, 0x90
    ctx->pc = 0x5a30ccu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)144 << 16));
    // 0x5a30d0: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x5a30d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x5a30d4: 0x24c56f58  addiu       $a1, $a2, 0x6F58
    ctx->pc = 0x5a30d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 28504));
    // 0x5a30d8: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x5A30D8u;
    SET_GPR_U32(ctx, 31, 0x5A30E0u);
    ctx->pc = 0x5A30DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A30D8u;
    // 0x5a30dc: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x5A30D8u, 0x5A30E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A30E0u;
label_5a30e0:
    // 0x5a30e0: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x5a30e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x5a30e4: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x5a30e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x5a30e8: 0x24456f60  addiu       $a1, $v0, 0x6F60
    ctx->pc = 0x5a30e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 28512));
    // 0x5a30ec: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x5A30ECu;
    SET_GPR_U32(ctx, 31, 0x5A30F4u);
    ctx->pc = 0x5A30F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A30ECu;
    // 0x5a30f0: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x5A30ECu, 0x5A30F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A30F4u;
label_5a30f4:
    // 0x5a30f4: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x5a30f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x5a30f8: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x5a30f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x5a30fc: 0x24656f68  addiu       $a1, $v1, 0x6F68
    ctx->pc = 0x5a30fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 28520));
    // 0x5a3100: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x5A3100u;
    SET_GPR_U32(ctx, 31, 0x5A3108u);
    ctx->pc = 0x5A3104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A3100u;
    // 0x5a3104: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x5A3100u, 0x5A3108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A3108u;
label_5a3108:
    // 0x5a3108: 0x3c060090  lui         $a2, 0x90
    ctx->pc = 0x5a3108u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)144 << 16));
    // 0x5a310c: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x5a310cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x5a3110: 0x24c56f70  addiu       $a1, $a2, 0x6F70
    ctx->pc = 0x5a3110u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 28528));
    // 0x5a3114: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x5A3114u;
    SET_GPR_U32(ctx, 31, 0x5A311Cu);
    ctx->pc = 0x5A3118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A3114u;
    // 0x5a3118: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x5A3114u, 0x5A311Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A311Cu;
label_5a311c:
    // 0x5a311c: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x5a311cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x5a3120: 0x27a400e0  addiu       $a0, $sp, 0xE0
    ctx->pc = 0x5a3120u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x5a3124: 0x24456f78  addiu       $a1, $v0, 0x6F78
    ctx->pc = 0x5a3124u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 28536));
    // 0x5a3128: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x5A3128u;
    SET_GPR_U32(ctx, 31, 0x5A3130u);
    ctx->pc = 0x5A312Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A3128u;
    // 0x5a312c: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x5A3128u, 0x5A3130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A3130u;
label_5a3130:
    // 0x5a3130: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x5a3130u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x5a3134: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x5a3134u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a3138: 0x24656f80  addiu       $a1, $v1, 0x6F80
    ctx->pc = 0x5a3138u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 28544));
    // 0x5a313c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x5A313Cu;
    SET_GPR_U32(ctx, 31, 0x5A3144u);
    ctx->pc = 0x5A3140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A313Cu;
    // 0x5a3140: 0x27a400f0  addiu       $a0, $sp, 0xF0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x5A313Cu, 0x5A3144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A3144u;
label_5a3144:
    // 0x5a3144: 0x8faa0090  lw          $t2, 0x90($sp)
    ctx->pc = 0x5a3144u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5a3148: 0x3c06008c  lui         $a2, 0x8C
    ctx->pc = 0x5a3148u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)140 << 16));
    // 0x5a314c: 0x8fd60000  lw          $s6, 0x0($fp)
    ctx->pc = 0x5a314cu;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x5a3150: 0x24c599b8  addiu       $a1, $a2, -0x6648
    ctx->pc = 0x5a3150u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 4294941112));
    // 0x5a3154: 0x8fb100a0  lw          $s1, 0xA0($sp)
    ctx->pc = 0x5a3154u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x5a3158: 0x27a20108  addiu       $v0, $sp, 0x108
    ctx->pc = 0x5a3158u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 264));
    // 0x5a315c: 0x8fb200d0  lw          $s2, 0xD0($sp)
    ctx->pc = 0x5a315cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x5a3160: 0x27a3010c  addiu       $v1, $sp, 0x10C
    ctx->pc = 0x5a3160u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 268));
    // 0x5a3164: 0x8fb300c0  lw          $s3, 0xC0($sp)
    ctx->pc = 0x5a3164u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x5a3168: 0x27ac0110  addiu       $t4, $sp, 0x110
    ctx->pc = 0x5a3168u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x5a316c: 0x8fb400e0  lw          $s4, 0xE0($sp)
    ctx->pc = 0x5a316cu;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x5a3170: 0x27ad0114  addiu       $t5, $sp, 0x114
    ctx->pc = 0x5a3170u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 276));
    // 0x5a3174: 0x8fb800f0  lw          $t8, 0xF0($sp)
    ctx->pc = 0x5a3174u;
    SET_GPR_S32(ctx, 24, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x5a3178: 0x27ae0118  addiu       $t6, $sp, 0x118
    ctx->pc = 0x5a3178u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 280));
    // 0x5a317c: 0x27af011c  addiu       $t7, $sp, 0x11C
    ctx->pc = 0x5a317cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 284));
    // 0x5a3180: 0x27b00120  addiu       $s0, $sp, 0x120
    ctx->pc = 0x5a3180u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x5a3184: 0xafaa0008  sw          $t2, 0x8($sp)
    ctx->pc = 0x5a3184u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 10));
    // 0x5a3188: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5a3188u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a318c: 0x8fa70070  lw          $a3, 0x70($sp)
    ctx->pc = 0x5a318cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5a3190: 0x27a80100  addiu       $t0, $sp, 0x100
    ctx->pc = 0x5a3190u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x5a3194: 0x8fa90080  lw          $t1, 0x80($sp)
    ctx->pc = 0x5a3194u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5a3198: 0x27aa0104  addiu       $t2, $sp, 0x104
    ctx->pc = 0x5a3198u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 260));
    // 0x5a319c: 0x8fab00b0  lw          $t3, 0xB0($sp)
    ctx->pc = 0x5a319cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x5a31a0: 0x8fa60124  lw          $a2, 0x124($sp)
    ctx->pc = 0x5a31a0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
    // 0x5a31a4: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x5a31a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x5a31a8: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x5a31a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x5a31ac: 0xafb10018  sw          $s1, 0x18($sp)
    ctx->pc = 0x5a31acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 17));
    // 0x5a31b0: 0xafac0020  sw          $t4, 0x20($sp)
    ctx->pc = 0x5a31b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 12));
    // 0x5a31b4: 0xafb20028  sw          $s2, 0x28($sp)
    ctx->pc = 0x5a31b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 18));
    // 0x5a31b8: 0xafad0030  sw          $t5, 0x30($sp)
    ctx->pc = 0x5a31b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 13));
    // 0x5a31bc: 0xafb30038  sw          $s3, 0x38($sp)
    ctx->pc = 0x5a31bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 19));
    // 0x5a31c0: 0xafae0040  sw          $t6, 0x40($sp)
    ctx->pc = 0x5a31c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 14));
    // 0x5a31c4: 0xafb40048  sw          $s4, 0x48($sp)
    ctx->pc = 0x5a31c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 20));
    // 0x5a31c8: 0xafaf0050  sw          $t7, 0x50($sp)
    ctx->pc = 0x5a31c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 15));
    // 0x5a31cc: 0xafb80058  sw          $t8, 0x58($sp)
    ctx->pc = 0x5a31ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 24));
    // 0x5a31d0: 0xafb00060  sw          $s0, 0x60($sp)
    ctx->pc = 0x5a31d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 16));
    // 0x5a31d4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x5A31D4u;
    SET_GPR_U32(ctx, 31, 0x5A31DCu);
    ctx->pc = 0x5A31D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A31D4u;
    // 0x5a31d8: 0xafb60068  sw          $s6, 0x68($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x5A31D4u, 0x5A31DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A31DCu;
label_5a31dc:
    // 0x5a31dc: 0x14400029  bnez        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x5A31DCu;
    {
        const bool branch_taken_0x5a31dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5A31E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A31DCu;
        // 0x5a31e0: 0x8fa30130  lw          $v1, 0x130($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a31dc) {
            ctx->pc = 0x5A3284u;
            goto label_5a3284;
        }
    }
    ctx->pc = 0x5A31E4u;
    // 0x5a31e4: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x5a31e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x5a31e8: 0xc7a00100  lwc1        $f0, 0x100($sp)
    ctx->pc = 0x5a31e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5a31ec: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5a31ecu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5a31f0: 0x2a21818  mult        $v1, $s5, $v0
    ctx->pc = 0x5a31f0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 21) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5a31f4: 0xc7a10104  lwc1        $f1, 0x104($sp)
    ctx->pc = 0x5a31f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 260)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5a31f8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x5a31f8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x5a31fc: 0x93a50108  lbu         $a1, 0x108($sp)
    ctx->pc = 0x5a31fcu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 264)));
    // 0x5a3200: 0xc7a2010c  lwc1        $f2, 0x10C($sp)
    ctx->pc = 0x5a3200u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 268)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5a3204: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x5a3204u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x5a3208: 0x93a80114  lbu         $t0, 0x114($sp)
    ctx->pc = 0x5a3208u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 276)));
    // 0x5a320c: 0xc7a30110  lwc1        $f3, 0x110($sp)
    ctx->pc = 0x5a320cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x5a3210: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x5a3210u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x5a3214: 0x93a90118  lbu         $t1, 0x118($sp)
    ctx->pc = 0x5a3214u;
    SET_GPR_U32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 280)));
    // 0x5a3218: 0x3c060fff  lui         $a2, 0xFFF
    ctx->pc = 0x5a3218u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)4095 << 16));
    // 0x5a321c: 0x3c31021  addu        $v0, $fp, $v1
    ctx->pc = 0x5a321cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 3)));
    // 0x5a3220: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x5a3220u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    // 0x5a3224: 0xe4400010  swc1        $f0, 0x10($v0)
    ctx->pc = 0x5a3224u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 16), bits); }
    // 0x5a3228: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5a3228u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a322c: 0xe4810014  swc1        $f1, 0x14($a0)
    ctx->pc = 0x5a322cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 20), bits); }
    // 0x5a3230: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x5a3230u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a3234: 0xa0e50020  sb          $a1, 0x20($a3)
    ctx->pc = 0x5a3234u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 32), (uint8_t)GPR_U32(ctx, 5));
    // 0x5a3238: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x5a3238u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a323c: 0xe4420018  swc1        $f2, 0x18($v0)
    ctx->pc = 0x5a323cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 24), bits); }
    // 0x5a3240: 0x3c05f0ff  lui         $a1, 0xF0FF
    ctx->pc = 0x5a3240u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)61695 << 16));
    // 0x5a3244: 0xe463001c  swc1        $f3, 0x1C($v1)
    ctx->pc = 0x5a3244u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 28), bits); }
    // 0x5a3248: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x5a3248u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x5a324c: 0xa0e80021  sb          $t0, 0x21($a3)
    ctx->pc = 0x5a324cu;
    WRITE8(ADD32(GPR_U32(ctx, 7), 33), (uint8_t)GPR_U32(ctx, 8));
    // 0x5a3250: 0xa0e90022  sb          $t1, 0x22($a3)
    ctx->pc = 0x5a3250u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 34), (uint8_t)GPR_U32(ctx, 9));
    // 0x5a3254: 0x93a3011c  lbu         $v1, 0x11C($sp)
    ctx->pc = 0x5a3254u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 284)));
    // 0x5a3258: 0x8ce20020  lw          $v0, 0x20($a3)
    ctx->pc = 0x5a3258u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 32)));
    // 0x5a325c: 0x3063000f  andi        $v1, $v1, 0xF
    ctx->pc = 0x5a325cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)15);
    // 0x5a3260: 0x93a40120  lbu         $a0, 0x120($sp)
    ctx->pc = 0x5a3260u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x5a3264: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x5a3264u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x5a3268: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x5a3268u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x5a326c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x5a326cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x5a3270: 0x42700  sll         $a0, $a0, 28
    ctx->pc = 0x5a3270u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 28));
    // 0x5a3274: 0x461024  and         $v0, $v0, $a2
    ctx->pc = 0x5a3274u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 6));
    // 0x5a3278: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x5a3278u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x5a327c: 0xace20020  sw          $v0, 0x20($a3)
    ctx->pc = 0x5a327cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 32), GPR_U32(ctx, 2));
    // 0x5a3280: 0x8fa30130  lw          $v1, 0x130($sp)
    ctx->pc = 0x5a3280u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
label_5a3284:
    // 0x5a3284: 0x2e0a82d  daddu       $s5, $s7, $zero
    ctx->pc = 0x5a3284u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a3288: 0x2a3102a  slt         $v0, $s5, $v1
    ctx->pc = 0x5a3288u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x5a328c: 0x1440ff80  bnez        $v0, . + 4 + (-0x80 << 2)
    ctx->pc = 0x5A328Cu;
    {
        const bool branch_taken_0x5a328c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5A3290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A328Cu;
        // 0x5a3290: 0x3c060090  lui         $a2, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a328c) {
            ctx->pc = 0x5A3090u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5a3090;
        }
    }
    ctx->pc = 0x5A3294u;
label_5a3294:
    // 0x5a3294: 0x8fa30130  lw          $v1, 0x130($sp)
    ctx->pc = 0x5a3294u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x5a3298: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x5a3298u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x5a329c: 0x8fb00134  lw          $s0, 0x134($sp)
    ctx->pc = 0x5a329cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 308)));
    // 0x5a32a0: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x5a32a0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5a32a4: 0x8fa5012c  lw          $a1, 0x12C($sp)
    ctx->pc = 0x5a32a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 300)));
    // 0x5a32a8: 0x205202b  sltu        $a0, $s0, $a1
    ctx->pc = 0x5a32a8u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x5a32ac: 0x7e1021  addu        $v0, $v1, $fp
    ctx->pc = 0x5a32acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 30)));
    // 0x5a32b0: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x5a32b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x5a32b4: 0x1480ff66  bnez        $a0, . + 4 + (-0x9A << 2)
    ctx->pc = 0x5A32B4u;
    {
        const bool branch_taken_0x5a32b4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x5A32B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A32B4u;
        // 0x5a32b8: 0xa0430020  sb          $v1, 0x20($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 32), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a32b4) {
            ctx->pc = 0x5A3050u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5a3050;
        }
    }
    ctx->pc = 0x5A32BCu;
label_5a32bc:
    // 0x5a32bc: 0x7bb001d0  lq          $s0, 0x1D0($sp)
    ctx->pc = 0x5a32bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x5a32c0: 0x7bb101c0  lq          $s1, 0x1C0($sp)
    ctx->pc = 0x5a32c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x5a32c4: 0x7bb201b0  lq          $s2, 0x1B0($sp)
    ctx->pc = 0x5a32c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x5a32c8: 0x7bb301a0  lq          $s3, 0x1A0($sp)
    ctx->pc = 0x5a32c8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x5a32cc: 0x7bb40190  lq          $s4, 0x190($sp)
    ctx->pc = 0x5a32ccu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x5a32d0: 0x7bb50180  lq          $s5, 0x180($sp)
    ctx->pc = 0x5a32d0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x5a32d4: 0x7bb60170  lq          $s6, 0x170($sp)
    ctx->pc = 0x5a32d4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x5a32d8: 0x7bb70160  lq          $s7, 0x160($sp)
    ctx->pc = 0x5a32d8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x5a32dc: 0x7bbe0150  lq          $fp, 0x150($sp)
    ctx->pc = 0x5a32dcu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x5a32e0: 0xdfbf0140  ld          $ra, 0x140($sp)
    ctx->pc = 0x5a32e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x5a32e4: 0x3e00008  jr          $ra
    ctx->pc = 0x5A32E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A32E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A32E4u;
        // 0x5a32e8: 0x27bd01e0  addiu       $sp, $sp, 0x1E0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 480));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A32E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A32ECu;
    // 0x5a32ec: 0x0  nop
    ctx->pc = 0x5a32ecu;
    // NOP
}
