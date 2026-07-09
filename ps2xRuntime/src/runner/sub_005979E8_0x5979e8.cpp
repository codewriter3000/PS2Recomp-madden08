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

// Function: sub_005979E8
// Address: 0x5979e8 - 0x597eb8
void sub_005979E8_0x5979e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005979E8_0x5979e8");
#endif

    switch (ctx->pc) {
        case 0x597a48u: goto label_597a48;
        case 0x597a5cu: goto label_597a5c;
        case 0x597a84u: goto label_597a84;
        case 0x597a9cu: goto label_597a9c;
        case 0x597aa8u: goto label_597aa8;
        case 0x597ac4u: goto label_597ac4;
        case 0x597ae0u: goto label_597ae0;
        case 0x597af8u: goto label_597af8;
        case 0x597b50u: goto label_597b50;
        case 0x597b68u: goto label_597b68;
        case 0x597b74u: goto label_597b74;
        case 0x597b90u: goto label_597b90;
        case 0x597bacu: goto label_597bac;
        case 0x597bc4u: goto label_597bc4;
        case 0x597c1cu: goto label_597c1c;
        case 0x597c34u: goto label_597c34;
        case 0x597c68u: goto label_597c68;
        case 0x597c80u: goto label_597c80;
        case 0x597c8cu: goto label_597c8c;
        case 0x597cb0u: goto label_597cb0;
        case 0x597cd0u: goto label_597cd0;
        case 0x597ce4u: goto label_597ce4;
        case 0x597cf0u: goto label_597cf0;
        case 0x597d00u: goto label_597d00;
        case 0x597d20u: goto label_597d20;
        case 0x597d34u: goto label_597d34;
        case 0x597d40u: goto label_597d40;
        case 0x597da8u: goto label_597da8;
        case 0x597dccu: goto label_597dcc;
        case 0x597e48u: goto label_597e48;
        case 0x597e7cu: goto label_597e7c;
        default: break;
    }

    ctx->pc = 0x5979e8u;

label_5979e8:
    // 0x5979e8: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x5979e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x5979ec: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x5979ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
    // 0x5979f0: 0x7fb200e0  sq          $s2, 0xE0($sp)
    ctx->pc = 0x5979f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18));
    // 0x5979f4: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x5979f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5979f8: 0x7fb300d0  sq          $s3, 0xD0($sp)
    ctx->pc = 0x5979f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 19));
    // 0x5979fc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x5979fcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x597a00: 0x7fb70090  sq          $s7, 0x90($sp)
    ctx->pc = 0x597a00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 23));
    // 0x597a04: 0x27b30040  addiu       $s3, $sp, 0x40
    ctx->pc = 0x597a04u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x597a08: 0x7fb400c0  sq          $s4, 0xC0($sp)
    ctx->pc = 0x597a08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 20));
    // 0x597a0c: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x597a0cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x597a10: 0x7fb500b0  sq          $s5, 0xB0($sp)
    ctx->pc = 0x597a10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 21));
    // 0x597a14: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x597a14u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x597a18: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x597a18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x597a1c: 0x120a82d  daddu       $s5, $t1, $zero
    ctx->pc = 0x597a1cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x597a20: 0xe7b40110  swc1        $f20, 0x110($sp)
    ctx->pc = 0x597a20u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 272), bits); }
    // 0x597a24: 0x100f02d  daddu       $fp, $t0, $zero
    ctx->pc = 0x597a24u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x597a28: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x597a28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
    // 0x597a2c: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x597a2cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x597a30: 0x7fb600a0  sq          $s6, 0xA0($sp)
    ctx->pc = 0x597a30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 22));
    // 0x597a34: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x597a34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x597a38: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x597a38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x597a3c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x597a3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x597a40: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x597A40u;
    SET_GPR_U32(ctx, 31, 0x597A48u);
    ctx->pc = 0x597A44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x597A40u;
    // 0x597a44: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x597A40u, 0x597A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x597A48u;
label_597a48:
    // 0x597a48: 0x27b10050  addiu       $s1, $sp, 0x50
    ctx->pc = 0x597a48u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x597a4c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x597a4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x597a50: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x597a50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x597a54: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x597A54u;
    SET_GPR_U32(ctx, 31, 0x597A5Cu);
    ctx->pc = 0x597A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x597A54u;
    // 0x597a58: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x597A54u, 0x597A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x597A5Cu;
label_597a5c:
    // 0x597a5c: 0x96430014  lhu         $v1, 0x14($s2)
    ctx->pc = 0x597a5cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x597a60: 0x38630003  xori        $v1, $v1, 0x3
    ctx->pc = 0x597a60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)3);
    // 0x597a64: 0x2c760001  sltiu       $s6, $v1, 0x1
    ctx->pc = 0x597a64u;
    SET_GPR_U64(ctx, 22, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x597a68: 0x12c0000c  beqz        $s6, . + 4 + (0xC << 2)
    ctx->pc = 0x597A68u;
    {
        const bool branch_taken_0x597a68 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x597A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x597A68u;
        // 0x597a6c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x597a68) {
            ctx->pc = 0x597A9Cu;
            goto label_597a9c;
        }
    }
    ctx->pc = 0x597A70u;
    // 0x597a70: 0x3c014200  lui         $at, 0x4200
    ctx->pc = 0x597a70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16896 << 16));
    // 0x597a74: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x597a74u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x597a78: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x597a78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x597a7c: 0xc11f1a0  jal         func_47C680
    ctx->pc = 0x597A7Cu;
    SET_GPR_U32(ctx, 31, 0x597A84u);
    ctx->pc = 0x597A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x597A7Cu;
    // 0x597a80: 0x2406000d  addiu       $a2, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47C680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47C680u, 0x597A7Cu, 0x597A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x597A84u;
label_597a84:
    // 0x597a84: 0x3c014480  lui         $at, 0x4480
    ctx->pc = 0x597a84u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17536 << 16));
    // 0x597a88: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x597a88u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x597a8c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x597a8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x597a90: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x597a90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x597a94: 0xc11f1da  jal         func_47C768
    ctx->pc = 0x597A94u;
    SET_GPR_U32(ctx, 31, 0x597A9Cu);
    ctx->pc = 0x597A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x597A94u;
    // 0x597a98: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47C768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47C768u, 0x597A94u, 0x597A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x597A9Cu;
label_597a9c:
    // 0x597a9c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x597a9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x597aa0: 0xc1d2586  jal         func_749618
    ctx->pc = 0x597AA0u;
    SET_GPR_U32(ctx, 31, 0x597AA8u);
    ctx->pc = 0x597AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x597AA0u;
    // 0x597aa4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749618u, 0x597AA0u, 0x597AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x597AA8u;
label_597aa8:
    // 0x597aa8: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x597aa8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x597aac: 0x1220002f  beqz        $s1, . + 4 + (0x2F << 2)
    ctx->pc = 0x597AACu;
    {
        const bool branch_taken_0x597aac = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x597AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x597AACu;
        // 0x597ab0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x597aac) {
            ctx->pc = 0x597B6Cu;
            goto label_597b6c;
        }
    }
    ctx->pc = 0x597AB4u;
    // 0x597ab4: 0x12c00021  beqz        $s6, . + 4 + (0x21 << 2)
    ctx->pc = 0x597AB4u;
    {
        const bool branch_taken_0x597ab4 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x597AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x597AB4u;
        // 0x597ab8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x597ab4) {
            ctx->pc = 0x597B3Cu;
            goto label_597b3c;
        }
    }
    ctx->pc = 0x597ABCu;
    // 0x597abc: 0xc1d2586  jal         func_749618
    ctx->pc = 0x597ABCu;
    SET_GPR_U32(ctx, 31, 0x597AC4u);
    ctx->pc = 0x597AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x597ABCu;
    // 0x597ac0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749618u, 0x597ABCu, 0x597AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x597AC4u;
label_597ac4:
    // 0x597ac4: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x597AC4u;
    {
        const bool branch_taken_0x597ac4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x597AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x597AC4u;
        // 0x597ac8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x597ac4) {
            ctx->pc = 0x597B00u;
            goto label_597b00;
        }
    }
    ctx->pc = 0x597ACCu;
    // 0x597acc: 0x3c014200  lui         $at, 0x4200
    ctx->pc = 0x597accu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16896 << 16));
    // 0x597ad0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x597ad0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x597ad4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x597ad4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x597ad8: 0xc11f1a0  jal         func_47C680
    ctx->pc = 0x597AD8u;
    SET_GPR_U32(ctx, 31, 0x597AE0u);
    ctx->pc = 0x597ADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x597AD8u;
    // 0x597adc: 0x2406000d  addiu       $a2, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47C680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47C680u, 0x597AD8u, 0x597AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x597AE0u;
label_597ae0:
    // 0x597ae0: 0x3c014480  lui         $at, 0x4480
    ctx->pc = 0x597ae0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17536 << 16));
    // 0x597ae4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x597ae4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x597ae8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x597ae8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x597aec: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x597aecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x597af0: 0xc11f1da  jal         func_47C768
    ctx->pc = 0x597AF0u;
    SET_GPR_U32(ctx, 31, 0x597AF8u);
    ctx->pc = 0x597AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x597AF0u;
    // 0x597af4: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47C768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47C768u, 0x597AF0u, 0x597AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x597AF8u;
label_597af8:
    // 0x597af8: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x597AF8u;
    {
        const bool branch_taken_0x597af8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x597AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x597AF8u;
        // 0x597afc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x597af8) {
            ctx->pc = 0x597B6Cu;
            goto label_597b6c;
        }
    }
    ctx->pc = 0x597B00u;
label_597b00:
    // 0x597b00: 0xc7a00040  lwc1        $f0, 0x40($sp)
    ctx->pc = 0x597b00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x597b04: 0xc7a10044  lwc1        $f1, 0x44($sp)
    ctx->pc = 0x597b04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x597b08: 0xc7a20048  lwc1        $f2, 0x48($sp)
    ctx->pc = 0x597b08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x597b0c: 0xc7a30050  lwc1        $f3, 0x50($sp)
    ctx->pc = 0x597b0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x597b10: 0xc7a40054  lwc1        $f4, 0x54($sp)
    ctx->pc = 0x597b10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x597b14: 0xc7a50058  lwc1        $f5, 0x58($sp)
    ctx->pc = 0x597b14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x597b18: 0xc7a6005c  lwc1        $f6, 0x5C($sp)
    ctx->pc = 0x597b18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x597b1c: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x597b1cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x597b20: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x597b20u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x597b24: 0xe7a20008  swc1        $f2, 0x8($sp)
    ctx->pc = 0x597b24u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x597b28: 0xe7a30020  swc1        $f3, 0x20($sp)
    ctx->pc = 0x597b28u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x597b2c: 0xe7a40024  swc1        $f4, 0x24($sp)
    ctx->pc = 0x597b2cu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x597b30: 0xe7a50028  swc1        $f5, 0x28($sp)
    ctx->pc = 0x597b30u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x597b34: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x597B34u;
    {
        const bool branch_taken_0x597b34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x597B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x597B34u;
        // 0x597b38: 0xe7a6002c  swc1        $f6, 0x2C($sp) (Delay Slot)
        { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 44), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x597b34) {
            ctx->pc = 0x597B68u;
            goto label_597b68;
        }
    }
    ctx->pc = 0x597B3Cu;
label_597b3c:
    // 0x597b3c: 0x3c014200  lui         $at, 0x4200
    ctx->pc = 0x597b3cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16896 << 16));
    // 0x597b40: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x597b40u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x597b44: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x597b44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x597b48: 0xc11f1a0  jal         func_47C680
    ctx->pc = 0x597B48u;
    SET_GPR_U32(ctx, 31, 0x597B50u);
    ctx->pc = 0x597B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x597B48u;
    // 0x597b4c: 0x2406000d  addiu       $a2, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47C680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47C680u, 0x597B48u, 0x597B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x597B50u;
label_597b50:
    // 0x597b50: 0x3c014480  lui         $at, 0x4480
    ctx->pc = 0x597b50u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17536 << 16));
    // 0x597b54: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x597b54u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x597b58: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x597b58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x597b5c: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x597b5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x597b60: 0xc11f1da  jal         func_47C768
    ctx->pc = 0x597B60u;
    SET_GPR_U32(ctx, 31, 0x597B68u);
    ctx->pc = 0x597B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x597B60u;
    // 0x597b64: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47C768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47C768u, 0x597B60u, 0x597B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x597B68u;
label_597b68:
    // 0x597b68: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x597b68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_597b6c:
    // 0x597b6c: 0xc1d2586  jal         func_749618
    ctx->pc = 0x597B6Cu;
    SET_GPR_U32(ctx, 31, 0x597B74u);
    ctx->pc = 0x597B70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x597B6Cu;
    // 0x597b70: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749618u, 0x597B6Cu, 0x597B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x597B74u;
label_597b74:
    // 0x597b74: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x597b74u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x597b78: 0x1200002e  beqz        $s0, . + 4 + (0x2E << 2)
    ctx->pc = 0x597B78u;
    {
        const bool branch_taken_0x597b78 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x597b78) {
            ctx->pc = 0x597C34u;
            goto label_597c34;
        }
    }
    ctx->pc = 0x597B80u;
    // 0x597b80: 0x12c00021  beqz        $s6, . + 4 + (0x21 << 2)
    ctx->pc = 0x597B80u;
    {
        const bool branch_taken_0x597b80 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x597B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x597B80u;
        // 0x597b84: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x597b80) {
            ctx->pc = 0x597C08u;
            goto label_597c08;
        }
    }
    ctx->pc = 0x597B88u;
    // 0x597b88: 0xc1d2586  jal         func_749618
    ctx->pc = 0x597B88u;
    SET_GPR_U32(ctx, 31, 0x597B90u);
    ctx->pc = 0x597B8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x597B88u;
    // 0x597b8c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749618u, 0x597B88u, 0x597B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x597B90u;
label_597b90:
    // 0x597b90: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x597B90u;
    {
        const bool branch_taken_0x597b90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x597B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x597B90u;
        // 0x597b94: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x597b90) {
            ctx->pc = 0x597BCCu;
            goto label_597bcc;
        }
    }
    ctx->pc = 0x597B98u;
    // 0x597b98: 0x3c014200  lui         $at, 0x4200
    ctx->pc = 0x597b98u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16896 << 16));
    // 0x597b9c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x597b9cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x597ba0: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x597ba0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x597ba4: 0xc11f1a0  jal         func_47C680
    ctx->pc = 0x597BA4u;
    SET_GPR_U32(ctx, 31, 0x597BACu);
    ctx->pc = 0x597BA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x597BA4u;
    // 0x597ba8: 0x2406000d  addiu       $a2, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47C680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47C680u, 0x597BA4u, 0x597BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x597BACu;
label_597bac:
    // 0x597bac: 0x3c014480  lui         $at, 0x4480
    ctx->pc = 0x597bacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17536 << 16));
    // 0x597bb0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x597bb0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x597bb4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x597bb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x597bb8: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x597bb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x597bbc: 0xc11f1da  jal         func_47C768
    ctx->pc = 0x597BBCu;
    SET_GPR_U32(ctx, 31, 0x597BC4u);
    ctx->pc = 0x597BC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x597BBCu;
    // 0x597bc0: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47C768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47C768u, 0x597BBCu, 0x597BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x597BC4u;
label_597bc4:
    // 0x597bc4: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x597BC4u;
    {
        const bool branch_taken_0x597bc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x597bc4) {
            ctx->pc = 0x597C34u;
            goto label_597c34;
        }
    }
    ctx->pc = 0x597BCCu;
label_597bcc:
    // 0x597bcc: 0xc7a00040  lwc1        $f0, 0x40($sp)
    ctx->pc = 0x597bccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x597bd0: 0xc7a10044  lwc1        $f1, 0x44($sp)
    ctx->pc = 0x597bd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x597bd4: 0xc7a20048  lwc1        $f2, 0x48($sp)
    ctx->pc = 0x597bd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x597bd8: 0xc7a30050  lwc1        $f3, 0x50($sp)
    ctx->pc = 0x597bd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x597bdc: 0xc7a40054  lwc1        $f4, 0x54($sp)
    ctx->pc = 0x597bdcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x597be0: 0xc7a50058  lwc1        $f5, 0x58($sp)
    ctx->pc = 0x597be0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x597be4: 0xc7a6005c  lwc1        $f6, 0x5C($sp)
    ctx->pc = 0x597be4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x597be8: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x597be8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x597bec: 0xe7a10014  swc1        $f1, 0x14($sp)
    ctx->pc = 0x597becu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x597bf0: 0xe7a20018  swc1        $f2, 0x18($sp)
    ctx->pc = 0x597bf0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x597bf4: 0xe7a30030  swc1        $f3, 0x30($sp)
    ctx->pc = 0x597bf4u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x597bf8: 0xe7a40034  swc1        $f4, 0x34($sp)
    ctx->pc = 0x597bf8u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x597bfc: 0xe7a50038  swc1        $f5, 0x38($sp)
    ctx->pc = 0x597bfcu;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x597c00: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x597C00u;
    {
        const bool branch_taken_0x597c00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x597C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x597C00u;
        // 0x597c04: 0xe7a6003c  swc1        $f6, 0x3C($sp) (Delay Slot)
        { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 60), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x597c00) {
            ctx->pc = 0x597C34u;
            goto label_597c34;
        }
    }
    ctx->pc = 0x597C08u;
label_597c08:
    // 0x597c08: 0x3c014200  lui         $at, 0x4200
    ctx->pc = 0x597c08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16896 << 16));
    // 0x597c0c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x597c0cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x597c10: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x597c10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x597c14: 0xc11f1a0  jal         func_47C680
    ctx->pc = 0x597C14u;
    SET_GPR_U32(ctx, 31, 0x597C1Cu);
    ctx->pc = 0x597C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x597C14u;
    // 0x597c18: 0x2406000d  addiu       $a2, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47C680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47C680u, 0x597C14u, 0x597C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x597C1Cu;
label_597c1c:
    // 0x597c1c: 0x3c014480  lui         $at, 0x4480
    ctx->pc = 0x597c1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17536 << 16));
    // 0x597c20: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x597c20u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x597c24: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x597c24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x597c28: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x597c28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x597c2c: 0xc11f1da  jal         func_47C768
    ctx->pc = 0x597C2Cu;
    SET_GPR_U32(ctx, 31, 0x597C34u);
    ctx->pc = 0x597C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x597C2Cu;
    // 0x597c30: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47C768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47C768u, 0x597C2Cu, 0x597C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x597C34u;
label_597c34:
    // 0x597c34: 0x52200018  beql        $s1, $zero, . + 4 + (0x18 << 2)
    ctx->pc = 0x597C34u;
    {
        const bool branch_taken_0x597c34 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x597c34) {
            ctx->pc = 0x597C38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x597C34u;
            // 0x597c38: 0x8e420018  lw          $v0, 0x18($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x597C98u;
            goto label_597c98;
        }
    }
    ctx->pc = 0x597C3Cu;
    // 0x597c3c: 0x12000015  beqz        $s0, . + 4 + (0x15 << 2)
    ctx->pc = 0x597C3Cu;
    {
        const bool branch_taken_0x597c3c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x597C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x597C3Cu;
        // 0x597c40: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x597c3c) {
            ctx->pc = 0x597C94u;
            goto label_597c94;
        }
    }
    ctx->pc = 0x597C44u;
    // 0x597c44: 0x8e420018  lw          $v0, 0x18($s2)
    ctx->pc = 0x597c44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x597c48: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x597c48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x597c4c: 0x3463feff  ori         $v1, $v1, 0xFEFF
    ctx->pc = 0x597c4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65279);
    // 0x597c50: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x597c50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x597c54: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x597c54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x597c58: 0xae420018  sw          $v0, 0x18($s2)
    ctx->pc = 0x597c58u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 2));
    // 0x597c5c: 0x26440024  addiu       $a0, $s2, 0x24
    ctx->pc = 0x597c5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 36));
    // 0x597c60: 0xc1fcfa4  jal         func_7F3E90
    ctx->pc = 0x597C60u;
    SET_GPR_U32(ctx, 31, 0x597C68u);
    ctx->pc = 0x597C64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x597C60u;
    // 0x597c64: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3E90u, 0x597C60u, 0x597C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x597C68u;
label_597c68:
    // 0x597c68: 0x27b00060  addiu       $s0, $sp, 0x60
    ctx->pc = 0x597c68u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x597c6c: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x597c6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x597c70: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x597c70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x597c74: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x597c74u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x597c78: 0xc1f4e00  jal         func_7D3800
    ctx->pc = 0x597C78u;
    SET_GPR_U32(ctx, 31, 0x597C80u);
    ctx->pc = 0x597C7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x597C78u;
    // 0x597c7c: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D3800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D3800u, 0x597C78u, 0x597C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x597C80u;
label_597c80:
    // 0x597c80: 0x2644003c  addiu       $a0, $s2, 0x3C
    ctx->pc = 0x597c80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 60));
    // 0x597c84: 0xc1f4cf0  jal         func_7D33C0
    ctx->pc = 0x597C84u;
    SET_GPR_U32(ctx, 31, 0x597C8Cu);
    ctx->pc = 0x597C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x597C84u;
    // 0x597c88: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D33C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D33C0u, 0x597C84u, 0x597C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x597C8Cu;
label_597c8c:
    // 0x597c8c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x597C8Cu;
    {
        const bool branch_taken_0x597c8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x597c8c) {
            ctx->pc = 0x597CA0u;
            goto label_597ca0;
        }
    }
    ctx->pc = 0x597C94u;
label_597c94:
    // 0x597c94: 0x8e420018  lw          $v0, 0x18($s2)
    ctx->pc = 0x597c94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
label_597c98:
    // 0x597c98: 0x34420100  ori         $v0, $v0, 0x100
    ctx->pc = 0x597c98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)256);
    // 0x597c9c: 0xae420018  sw          $v0, 0x18($s2)
    ctx->pc = 0x597c9cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 2));
label_597ca0:
    // 0x597ca0: 0x12e00013  beqz        $s7, . + 4 + (0x13 << 2)
    ctx->pc = 0x597CA0u;
    {
        const bool branch_taken_0x597ca0 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x597CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x597CA0u;
        // 0x597ca4: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x597ca0) {
            ctx->pc = 0x597CF0u;
            goto label_597cf0;
        }
    }
    ctx->pc = 0x597CA8u;
    // 0x597ca8: 0xc1d2586  jal         func_749618
    ctx->pc = 0x597CA8u;
    SET_GPR_U32(ctx, 31, 0x597CB0u);
    ctx->pc = 0x597CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x597CA8u;
    // 0x597cac: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749618u, 0x597CA8u, 0x597CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x597CB0u;
label_597cb0:
    // 0x597cb0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x597cb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x597cb4: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x597CB4u;
    {
        const bool branch_taken_0x597cb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x597cb4) {
            ctx->pc = 0x597CF0u;
            goto label_597cf0;
        }
    }
    ctx->pc = 0x597CBCu;
    // 0x597cbc: 0x12c00005  beqz        $s6, . + 4 + (0x5 << 2)
    ctx->pc = 0x597CBCu;
    {
        const bool branch_taken_0x597cbc = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x597CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x597CBCu;
        // 0x597cc0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x597cbc) {
            ctx->pc = 0x597CD4u;
            goto label_597cd4;
        }
    }
    ctx->pc = 0x597CC4u;
    // 0x597cc4: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x597cc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x597cc8: 0xc1d2586  jal         func_749618
    ctx->pc = 0x597CC8u;
    SET_GPR_U32(ctx, 31, 0x597CD0u);
    ctx->pc = 0x597CCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x597CC8u;
    // 0x597ccc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749618u, 0x597CC8u, 0x597CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x597CD0u;
label_597cd0:
    // 0x597cd0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x597cd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_597cd4:
    // 0x597cd4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x597CD4u;
    {
        const bool branch_taken_0x597cd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x597CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x597CD4u;
        // 0x597cd8: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x597cd4) {
            ctx->pc = 0x597CF0u;
            goto label_597cf0;
        }
    }
    ctx->pc = 0x597CDCu;
    // 0x597cdc: 0xc1d25ce  jal         func_749738
    ctx->pc = 0x597CDCu;
    SET_GPR_U32(ctx, 31, 0x597CE4u);
    ctx->pc = 0x597CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x597CDCu;
    // 0x597ce0: 0x24050027  addiu       $a1, $zero, 0x27 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749738u, 0x597CDCu, 0x597CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x597CE4u;
label_597ce4:
    // 0x597ce4: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x597ce4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x597ce8: 0xc1d25ce  jal         func_749738
    ctx->pc = 0x597CE8u;
    SET_GPR_U32(ctx, 31, 0x597CF0u);
    ctx->pc = 0x597CECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x597CE8u;
    // 0x597cec: 0x24050030  addiu       $a1, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749738u, 0x597CE8u, 0x597CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x597CF0u;
label_597cf0:
    // 0x597cf0: 0x13c00013  beqz        $fp, . + 4 + (0x13 << 2)
    ctx->pc = 0x597CF0u;
    {
        const bool branch_taken_0x597cf0 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x597CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x597CF0u;
        // 0x597cf4: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x597cf0) {
            ctx->pc = 0x597D40u;
            goto label_597d40;
        }
    }
    ctx->pc = 0x597CF8u;
    // 0x597cf8: 0xc1d2586  jal         func_749618
    ctx->pc = 0x597CF8u;
    SET_GPR_U32(ctx, 31, 0x597D00u);
    ctx->pc = 0x597CFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x597CF8u;
    // 0x597cfc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749618u, 0x597CF8u, 0x597D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x597D00u;
label_597d00:
    // 0x597d00: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x597d00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x597d04: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x597D04u;
    {
        const bool branch_taken_0x597d04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x597D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x597D04u;
        // 0x597d08: 0x7bb00100  lq          $s0, 0x100($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x597d04) {
            ctx->pc = 0x597D44u;
            goto label_597d44;
        }
    }
    ctx->pc = 0x597D0Cu;
    // 0x597d0c: 0x12c00005  beqz        $s6, . + 4 + (0x5 << 2)
    ctx->pc = 0x597D0Cu;
    {
        const bool branch_taken_0x597d0c = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x597D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x597D0Cu;
        // 0x597d10: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x597d0c) {
            ctx->pc = 0x597D24u;
            goto label_597d24;
        }
    }
    ctx->pc = 0x597D14u;
    // 0x597d14: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x597d14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x597d18: 0xc1d2586  jal         func_749618
    ctx->pc = 0x597D18u;
    SET_GPR_U32(ctx, 31, 0x597D20u);
    ctx->pc = 0x597D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x597D18u;
    // 0x597d1c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749618u, 0x597D18u, 0x597D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x597D20u;
label_597d20:
    // 0x597d20: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x597d20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_597d24:
    // 0x597d24: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x597D24u;
    {
        const bool branch_taken_0x597d24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x597D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x597D24u;
        // 0x597d28: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x597d24) {
            ctx->pc = 0x597D40u;
            goto label_597d40;
        }
    }
    ctx->pc = 0x597D2Cu;
    // 0x597d2c: 0xc1d25ce  jal         func_749738
    ctx->pc = 0x597D2Cu;
    SET_GPR_U32(ctx, 31, 0x597D34u);
    ctx->pc = 0x597D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x597D2Cu;
    // 0x597d30: 0x24050027  addiu       $a1, $zero, 0x27 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749738u, 0x597D2Cu, 0x597D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x597D34u;
label_597d34:
    // 0x597d34: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x597d34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x597d38: 0xc1d25ce  jal         func_749738
    ctx->pc = 0x597D38u;
    SET_GPR_U32(ctx, 31, 0x597D40u);
    ctx->pc = 0x597D3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x597D38u;
    // 0x597d3c: 0x24050030  addiu       $a1, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749738u, 0x597D38u, 0x597D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x597D40u;
label_597d40:
    // 0x597d40: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x597d40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_597d44:
    // 0x597d44: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x597d44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x597d48: 0x7bb200e0  lq          $s2, 0xE0($sp)
    ctx->pc = 0x597d48u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x597d4c: 0x7bb300d0  lq          $s3, 0xD0($sp)
    ctx->pc = 0x597d4cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x597d50: 0x7bb400c0  lq          $s4, 0xC0($sp)
    ctx->pc = 0x597d50u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x597d54: 0x7bb500b0  lq          $s5, 0xB0($sp)
    ctx->pc = 0x597d54u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x597d58: 0x7bb600a0  lq          $s6, 0xA0($sp)
    ctx->pc = 0x597d58u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x597d5c: 0x7bb70090  lq          $s7, 0x90($sp)
    ctx->pc = 0x597d5cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x597d60: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x597d60u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x597d64: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x597d64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x597d68: 0xc7b40110  lwc1        $f20, 0x110($sp)
    ctx->pc = 0x597d68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x597d6c: 0x3e00008  jr          $ra
    ctx->pc = 0x597D6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x597D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x597D6Cu;
        // 0x597d70: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x597D6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x597D74u;
    // 0x597d74: 0x0  nop
    ctx->pc = 0x597d74u;
    // NOP
    // 0x597d78: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x597d78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x597d7c: 0x8f82973c  lw          $v0, -0x68C4($gp)
    ctx->pc = 0x597d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940476)));
    // 0x597d80: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x597d80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x597d84: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x597d84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x597d88: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x597d88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x597d8c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x597d8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x597d90: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x597d90u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x597d94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x597d94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x597d98: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x597D98u;
    {
        const bool branch_taken_0x597d98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x597D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x597D98u;
        // 0x597d9c: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x597d98) {
            ctx->pc = 0x597DE0u;
            goto label_597de0;
        }
    }
    ctx->pc = 0x597DA0u;
    // 0x597da0: 0x8f829744  lw          $v0, -0x68BC($gp)
    ctx->pc = 0x597da0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940484)));
    // 0x597da4: 0x0  nop
    ctx->pc = 0x597da4u;
    // NOP
label_597da8:
    // 0x597da8: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x597da8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x597dac: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x597dacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x597db0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x597db0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x597db4: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x597db4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x597db8: 0x30420040  andi        $v0, $v0, 0x40
    ctx->pc = 0x597db8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x597dbc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x597DBCu;
    {
        const bool branch_taken_0x597dbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x597DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x597DBCu;
        // 0x597dc0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x597dbc) {
            ctx->pc = 0x597DCCu;
            goto label_597dcc;
        }
    }
    ctx->pc = 0x597DC4u;
    // 0x597dc4: 0xc165e1e  jal         func_597878
    ctx->pc = 0x597DC4u;
    SET_GPR_U32(ctx, 31, 0x597DCCu);
    ctx->pc = 0x597DC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x597DC4u;
    // 0x597dc8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x597878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x597878u, 0x597DC4u, 0x597DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x597DCCu;
label_597dcc:
    // 0x597dcc: 0x8f82973c  lw          $v0, -0x68C4($gp)
    ctx->pc = 0x597dccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940476)));
    // 0x597dd0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x597dd0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x597dd4: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x597dd4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x597dd8: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x597DD8u;
    {
        const bool branch_taken_0x597dd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x597DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x597DD8u;
        // 0x597ddc: 0x8f829744  lw          $v0, -0x68BC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940484)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x597dd8) {
            ctx->pc = 0x597DA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_597da8;
        }
    }
    ctx->pc = 0x597DE0u;
label_597de0:
    // 0x597de0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x597de0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x597de4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x597de4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x597de8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x597de8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x597dec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x597decu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x597df0: 0x3e00008  jr          $ra
    ctx->pc = 0x597DF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x597DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x597DF0u;
        // 0x597df4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x597DF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x597DF8u;
    // 0x597df8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x597df8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x597dfc: 0x8f82973c  lw          $v0, -0x68C4($gp)
    ctx->pc = 0x597dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940476)));
    // 0x597e00: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x597e00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x597e04: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x597e04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x597e08: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x597e08u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x597e0c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x597e0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x597e10: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x597e10u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x597e14: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x597e14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x597e18: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x597e18u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x597e1c: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x597e1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x597e20: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x597e20u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x597e24: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x597e24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x597e28: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x597e28u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x597e2c: 0xe7b40070  swc1        $f20, 0x70($sp)
    ctx->pc = 0x597e2cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x597e30: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x597e30u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x597e34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x597e34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x597e38: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x597E38u;
    {
        const bool branch_taken_0x597e38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x597E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x597E38u;
        // 0x597e3c: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x597e38) {
            ctx->pc = 0x597E90u;
            goto label_597e90;
        }
    }
    ctx->pc = 0x597E40u;
    // 0x597e40: 0x8f829744  lw          $v0, -0x68BC($gp)
    ctx->pc = 0x597e40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940484)));
    // 0x597e44: 0x0  nop
    ctx->pc = 0x597e44u;
    // NOP
label_597e48:
    // 0x597e48: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x597e48u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x597e4c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x597e4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x597e50: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x597e50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x597e54: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x597e54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x597e58: 0x30420040  andi        $v0, $v0, 0x40
    ctx->pc = 0x597e58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x597e5c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x597E5Cu;
    {
        const bool branch_taken_0x597e5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x597E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x597E5Cu;
        // 0x597e60: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x597e5c) {
            ctx->pc = 0x597E7Cu;
            goto label_597e7c;
        }
    }
    ctx->pc = 0x597E64u;
    // 0x597e64: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x597e64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x597e68: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x597e68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x597e6c: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x597e6cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x597e70: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x597e70u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x597e74: 0xc165e7a  jal         func_5979E8
    ctx->pc = 0x597E74u;
    SET_GPR_U32(ctx, 31, 0x597E7Cu);
    ctx->pc = 0x597E78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x597E74u;
    // 0x597e78: 0x220482d  daddu       $t1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5979E8u;
    goto label_5979e8;
    ctx->pc = 0x597E7Cu;
label_597e7c:
    // 0x597e7c: 0x8f82973c  lw          $v0, -0x68C4($gp)
    ctx->pc = 0x597e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940476)));
    // 0x597e80: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x597e80u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x597e84: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x597e84u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x597e88: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x597E88u;
    {
        const bool branch_taken_0x597e88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x597E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x597E88u;
        // 0x597e8c: 0x8f829744  lw          $v0, -0x68BC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940484)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x597e88) {
            ctx->pc = 0x597E48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_597e48;
        }
    }
    ctx->pc = 0x597E90u;
label_597e90:
    // 0x597e90: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x597e90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x597e94: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x597e94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x597e98: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x597e98u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x597e9c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x597e9cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x597ea0: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x597ea0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x597ea4: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x597ea4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x597ea8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x597ea8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x597eac: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x597eacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x597eb0: 0x3e00008  jr          $ra
    ctx->pc = 0x597EB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x597EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x597EB0u;
        // 0x597eb4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x597EB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x597EB8u;
}
