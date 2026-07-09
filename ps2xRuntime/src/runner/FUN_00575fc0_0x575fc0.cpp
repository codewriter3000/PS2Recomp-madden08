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

// Function: FUN_00575fc0
// Address: 0x575fc0 - 0x5763e8
void FUN_00575fc0_0x575fc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00575fc0_0x575fc0");
#endif

    switch (ctx->pc) {
        case 0x576010u: goto label_576010;
        case 0x57602cu: goto label_57602c;
        case 0x576050u: goto label_576050;
        case 0x57607cu: goto label_57607c;
        case 0x57608cu: goto label_57608c;
        case 0x5760a0u: goto label_5760a0;
        case 0x5760b4u: goto label_5760b4;
        case 0x5760ccu: goto label_5760cc;
        case 0x5760e0u: goto label_5760e0;
        case 0x576124u: goto label_576124;
        case 0x576134u: goto label_576134;
        case 0x576148u: goto label_576148;
        case 0x57615cu: goto label_57615c;
        case 0x576174u: goto label_576174;
        case 0x576188u: goto label_576188;
        case 0x5761ccu: goto label_5761cc;
        case 0x5761e0u: goto label_5761e0;
        case 0x576210u: goto label_576210;
        case 0x576218u: goto label_576218;
        case 0x576228u: goto label_576228;
        case 0x57626cu: goto label_57626c;
        case 0x576304u: goto label_576304;
        case 0x576354u: goto label_576354;
        case 0x576374u: goto label_576374;
        case 0x5763acu: goto label_5763ac;
        default: break;
    }

    ctx->pc = 0x575fc0u;

    // 0x575fc0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x575fc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x575fc4: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x575fc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x575fc8: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x575fc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x575fcc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x575fccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x575fd0: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x575fd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x575fd4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x575fd4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x575fd8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x575fd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x575fdc: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x575fdcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x575fe0: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x575fe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x575fe4: 0x241400ff  addiu       $s4, $zero, 0xFF
    ctx->pc = 0x575fe4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x575fe8: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x575fe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x575fec: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x575fecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x575ff0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x575ff0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x575ff4: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x575ff4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x575ff8: 0xe7b600a0  swc1        $f22, 0xA0($sp)
    ctx->pc = 0x575ff8u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x575ffc: 0xe7b50098  swc1        $f21, 0x98($sp)
    ctx->pc = 0x575ffcu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 152), bits); }
    // 0x576000: 0xe7b40090  swc1        $f20, 0x90($sp)
    ctx->pc = 0x576000u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x576004: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x576004u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x576008: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x576008u;
    SET_GPR_U32(ctx, 31, 0x576010u);
    ctx->pc = 0x57600Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x576008u;
    // 0x57600c: 0x92500001  lbu         $s0, 0x1($s2) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x576008u, 0x576010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x576010u;
label_576010:
    // 0x576010: 0x2028026  xor         $s0, $s0, $v0
    ctx->pc = 0x576010u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 2));
    // 0x576014: 0x2e150001  sltiu       $s5, $s0, 0x1
    ctx->pc = 0x576014u;
    SET_GPR_U64(ctx, 21, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x576018: 0x12a00008  beqz        $s5, . + 4 + (0x8 << 2)
    ctx->pc = 0x576018u;
    {
        const bool branch_taken_0x576018 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x57601Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x576018u;
        // 0x57601c: 0x92560001  lbu         $s6, 0x1($s2) (Delay Slot)
        SET_GPR_U32(ctx, 22, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x576018) {
            ctx->pc = 0x57603Cu;
            goto label_57603c;
        }
    }
    ctx->pc = 0x576020u;
    // 0x576020: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x576020u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x576024: 0xc15dcd2  jal         func_577348
    ctx->pc = 0x576024u;
    SET_GPR_U32(ctx, 31, 0x57602Cu);
    ctx->pc = 0x576028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x576024u;
    // 0x576028: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x577348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x577348u, 0x576024u, 0x57602Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57602Cu;
label_57602c:
    // 0x57602c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x57602cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x576030: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x576030u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x576034: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x576034u;
    {
        const bool branch_taken_0x576034 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x576038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x576034u;
        // 0x576038: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x576034) {
            ctx->pc = 0x576060u;
            goto label_576060;
        }
    }
    ctx->pc = 0x57603Cu;
label_57603c:
    // 0x57603c: 0x16600005  bnez        $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x57603Cu;
    {
        const bool branch_taken_0x57603c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x576040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57603Cu;
        // 0x576040: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57603c) {
            ctx->pc = 0x576054u;
            goto label_576054;
        }
    }
    ctx->pc = 0x576044u;
    // 0x576044: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x576044u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x576048: 0xc15da38  jal         func_5768E0
    ctx->pc = 0x576048u;
    SET_GPR_U32(ctx, 31, 0x576050u);
    ctx->pc = 0x57604Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x576048u;
    // 0x57604c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5768E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5768E0u, 0x576048u, 0x576050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x576050u;
label_576050:
    // 0x576050: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x576050u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_576054:
    // 0x576054: 0x3c013ecc  lui         $at, 0x3ECC
    ctx->pc = 0x576054u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16076 << 16));
    // 0x576058: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x576058u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x57605c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x57605cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_576060:
    // 0x576060: 0x126000b5  beqz        $s3, . + 4 + (0xB5 << 2)
    ctx->pc = 0x576060u;
    {
        const bool branch_taken_0x576060 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x576060) {
            ctx->pc = 0x576338u;
            goto label_576338;
        }
    }
    ctx->pc = 0x576068u;
    // 0x576068: 0x12a00025  beqz        $s5, . + 4 + (0x25 << 2)
    ctx->pc = 0x576068u;
    {
        const bool branch_taken_0x576068 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x57606Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x576068u;
        // 0x57606c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x576068) {
            ctx->pc = 0x576100u;
            goto label_576100;
        }
    }
    ctx->pc = 0x576070u;
    // 0x576070: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x576070u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x576074: 0xc15d390  jal         func_574E40
    ctx->pc = 0x576074u;
    SET_GPR_U32(ctx, 31, 0x57607Cu);
    ctx->pc = 0x576078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x576074u;
    // 0x576078: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x574E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x574E40u, 0x576074u, 0x57607Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57607Cu;
label_57607c:
    // 0x57607c: 0x4600a500  add.s       $f20, $f20, $f0
    ctx->pc = 0x57607cu;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x576080: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x576080u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x576084: 0xc15d3a6  jal         func_574E98
    ctx->pc = 0x576084u;
    SET_GPR_U32(ctx, 31, 0x57608Cu);
    ctx->pc = 0x576088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x576084u;
    // 0x576088: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x574E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x574E98u, 0x576084u, 0x57608Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57608Cu;
label_57608c:
    // 0x57608c: 0x4600a500  add.s       $f20, $f20, $f0
    ctx->pc = 0x57608cu;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x576090: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x576090u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x576094: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x576094u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x576098: 0xc15d3bc  jal         func_574EF0
    ctx->pc = 0x576098u;
    SET_GPR_U32(ctx, 31, 0x5760A0u);
    ctx->pc = 0x57609Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x576098u;
    // 0x57609c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x574EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x574EF0u, 0x576098u, 0x5760A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5760A0u;
label_5760a0:
    // 0x5760a0: 0x4600a500  add.s       $f20, $f20, $f0
    ctx->pc = 0x5760a0u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x5760a4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5760a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5760a8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x5760a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5760ac: 0xc15d3d4  jal         func_574F50
    ctx->pc = 0x5760ACu;
    SET_GPR_U32(ctx, 31, 0x5760B4u);
    ctx->pc = 0x5760B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5760ACu;
    // 0x5760b0: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x574F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x574F50u, 0x5760ACu, 0x5760B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5760B4u;
label_5760b4:
    // 0x5760b4: 0x4600a500  add.s       $f20, $f20, $f0
    ctx->pc = 0x5760b4u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x5760b8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5760b8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5760bc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5760bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5760c0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x5760c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5760c4: 0xc15d400  jal         func_575000
    ctx->pc = 0x5760C4u;
    SET_GPR_U32(ctx, 31, 0x5760CCu);
    ctx->pc = 0x5760C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5760C4u;
    // 0x5760c8: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x575000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x575000u, 0x5760C4u, 0x5760CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5760CCu;
label_5760cc:
    // 0x5760cc: 0x4600a500  add.s       $f20, $f20, $f0
    ctx->pc = 0x5760ccu;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x5760d0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5760d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5760d4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x5760d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5760d8: 0xc15d45c  jal         func_575170
    ctx->pc = 0x5760D8u;
    SET_GPR_U32(ctx, 31, 0x5760E0u);
    ctx->pc = 0x5760DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5760D8u;
    // 0x5760dc: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x575170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x575170u, 0x5760D8u, 0x5760E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5760E0u;
label_5760e0:
    // 0x5760e0: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x5760e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x5760e4: 0x161880  sll         $v1, $s6, 2
    ctx->pc = 0x5760e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 22), 2));
    // 0x5760e8: 0x4600a500  add.s       $f20, $f20, $f0
    ctx->pc = 0x5760e8u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x5760ec: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x5760ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5760f0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5760f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5760f4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5760f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5760f8: 0x10000080  b           . + 4 + (0x80 << 2)
    ctx->pc = 0x5760F8u;
    {
        const bool branch_taken_0x5760f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5760FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5760F8u;
        // 0x5760fc: 0xc44c0108  lwc1        $f12, 0x108($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 264)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5760f8) {
            ctx->pc = 0x5762FCu;
            goto label_5762fc;
        }
    }
    ctx->pc = 0x576100u;
label_576100:
    // 0x576100: 0x92420b30  lbu         $v0, 0xB30($s2)
    ctx->pc = 0x576100u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2864)));
    // 0x576104: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x576104u;
    {
        const bool branch_taken_0x576104 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x576108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x576104u;
        // 0x576108: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x576104) {
            ctx->pc = 0x57611Cu;
            goto label_57611c;
        }
    }
    ctx->pc = 0x57610Cu;
    // 0x57610c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x57610cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x576110: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x576110u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x576114: 0x1000007c  b           . + 4 + (0x7C << 2)
    ctx->pc = 0x576114u;
    {
        const bool branch_taken_0x576114 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x576118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x576114u;
        // 0x576118: 0x24140004  addiu       $s4, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x576114) {
            ctx->pc = 0x576308u;
            goto label_576308;
        }
    }
    ctx->pc = 0x57611Cu;
label_57611c:
    // 0x57611c: 0xc15d390  jal         func_574E40
    ctx->pc = 0x57611Cu;
    SET_GPR_U32(ctx, 31, 0x576124u);
    ctx->pc = 0x576120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57611Cu;
    // 0x576120: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x574E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x574E40u, 0x57611Cu, 0x576124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x576124u;
label_576124:
    // 0x576124: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x576124u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x576128: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x576128u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57612c: 0xc15d3a6  jal         func_574E98
    ctx->pc = 0x57612Cu;
    SET_GPR_U32(ctx, 31, 0x576134u);
    ctx->pc = 0x576130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57612Cu;
    // 0x576130: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x574E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x574E98u, 0x57612Cu, 0x576134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x576134u;
label_576134:
    // 0x576134: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x576134u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x576138: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x576138u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57613c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x57613cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x576140: 0xc15d3bc  jal         func_574EF0
    ctx->pc = 0x576140u;
    SET_GPR_U32(ctx, 31, 0x576148u);
    ctx->pc = 0x576144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x576140u;
    // 0x576144: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x574EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x574EF0u, 0x576140u, 0x576148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x576148u;
label_576148:
    // 0x576148: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x576148u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x57614c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x57614cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x576150: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x576150u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x576154: 0xc15d45c  jal         func_575170
    ctx->pc = 0x576154u;
    SET_GPR_U32(ctx, 31, 0x57615Cu);
    ctx->pc = 0x576158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x576154u;
    // 0x576158: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x575170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x575170u, 0x576154u, 0x57615Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57615Cu;
label_57615c:
    // 0x57615c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x57615cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x576160: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x576160u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x576164: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x576164u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x576168: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x576168u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x57616c: 0xc15d400  jal         func_575000
    ctx->pc = 0x57616Cu;
    SET_GPR_U32(ctx, 31, 0x576174u);
    ctx->pc = 0x576170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57616Cu;
    // 0x576170: 0x4600a500  add.s       $f20, $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x575000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x575000u, 0x57616Cu, 0x576174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x576174u;
label_576174:
    // 0x576174: 0x46000586  mov.s       $f22, $f0
    ctx->pc = 0x576174u;
    ctx->f[22] = FPU_MOV_S(ctx->f[0]);
    // 0x576178: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x576178u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57617c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x57617cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x576180: 0xc15d3d4  jal         func_574F50
    ctx->pc = 0x576180u;
    SET_GPR_U32(ctx, 31, 0x576188u);
    ctx->pc = 0x576184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x576180u;
    // 0x576184: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x574F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x574F50u, 0x576180u, 0x576188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x576188u;
label_576188:
    // 0x576188: 0x4600b580  add.s       $f22, $f22, $f0
    ctx->pc = 0x576188u;
    ctx->f[22] = FPU_ADD_S(ctx->f[22], ctx->f[0]);
    // 0x57618c: 0xc6410b18  lwc1        $f1, 0xB18($s2)
    ctx->pc = 0x57618cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 2840)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x576190: 0x3c01435e  lui         $at, 0x435E
    ctx->pc = 0x576190u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17246 << 16));
    // 0x576194: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x576194u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x576198: 0x0  nop
    ctx->pc = 0x576198u;
    // NOP
    // 0x57619c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x57619cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5761a0: 0x0  nop
    ctx->pc = 0x5761a0u;
    // NOP
    // 0x5761a4: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x5761A4u;
    {
        const bool branch_taken_0x5761a4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5761A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5761A4u;
        // 0x5761a8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5761a4) {
            ctx->pc = 0x5761BCu;
            goto label_5761bc;
        }
    }
    ctx->pc = 0x5761ACu;
    // 0x5761ac: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5761acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5761b0: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x5761b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x5761b4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x5761B4u;
    {
        const bool branch_taken_0x5761b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5761B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5761B4u;
        // 0x5761b8: 0x4615b001  sub.s       $f0, $f22, $f21 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[22], ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5761b4) {
            ctx->pc = 0x5761E8u;
            goto label_5761e8;
        }
    }
    ctx->pc = 0x5761BCu;
label_5761bc:
    // 0x5761bc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x5761bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5761c0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x5761c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5761c4: 0xc15d400  jal         func_575000
    ctx->pc = 0x5761C4u;
    SET_GPR_U32(ctx, 31, 0x5761CCu);
    ctx->pc = 0x5761C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5761C4u;
    // 0x5761c8: 0x24070006  addiu       $a3, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x575000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x575000u, 0x5761C4u, 0x5761CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5761CCu;
label_5761cc:
    // 0x5761cc: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x5761ccu;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x5761d0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5761d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5761d4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x5761d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5761d8: 0xc15d3d4  jal         func_574F50
    ctx->pc = 0x5761D8u;
    SET_GPR_U32(ctx, 31, 0x5761E0u);
    ctx->pc = 0x5761DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5761D8u;
    // 0x5761dc: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x574F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x574F50u, 0x5761D8u, 0x5761E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5761E0u;
label_5761e0:
    // 0x5761e0: 0x4600ad40  add.s       $f21, $f21, $f0
    ctx->pc = 0x5761e0u;
    ctx->f[21] = FPU_ADD_S(ctx->f[21], ctx->f[0]);
    // 0x5761e4: 0x4615b001  sub.s       $f0, $f22, $f21
    ctx->pc = 0x5761e4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[22], ctx->f[21]);
label_5761e8:
    // 0x5761e8: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x5761e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x5761ec: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5761ecu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5761f0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5761f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5761f4: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x5761f4u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x5761f8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5761f8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5761fc: 0x0  nop
    ctx->pc = 0x5761fcu;
    // NOP
    // 0x576200: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x576200u;
    {
        const bool branch_taken_0x576200 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x576200) {
            ctx->pc = 0x576238u;
            goto label_576238;
        }
    }
    ctx->pc = 0x576208u;
    // 0x576208: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x576208u;
    SET_GPR_U32(ctx, 31, 0x576210u);
    ctx->pc = 0x57620Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x576208u;
    // 0x57620c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x576208u, 0x576210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x576210u;
label_576210:
    // 0x576210: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x576210u;
    SET_GPR_U32(ctx, 31, 0x576218u);
    ctx->pc = 0x576214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x576210u;
    // 0x576214: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x576210u, 0x576218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x576218u;
label_576218:
    // 0x576218: 0x3405ff80  ori         $a1, $zero, 0xFF80
    ctx->pc = 0x576218u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65408);
    // 0x57621c: 0x52bbc  dsll32      $a1, $a1, 14
    ctx->pc = 0x57621cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 14));
    // 0x576220: 0xc1e0e66  jal         func_783998
    ctx->pc = 0x576220u;
    SET_GPR_U32(ctx, 31, 0x576228u);
    ctx->pc = 0x576224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x576220u;
    // 0x576224: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783998u, 0x576220u, 0x576228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x576228u;
label_576228:
    // 0x576228: 0x5c400008  bgtzl       $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x576228u;
    {
        const bool branch_taken_0x576228 = (GPR_S32(ctx, 2) > 0);
        if (branch_taken_0x576228) {
            ctx->pc = 0x57622Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x576228u;
            // 0x57622c: 0x4616a500  add.s       $f20, $f20, $f22 (Delay Slot)
            ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[22]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x57624Cu;
            goto label_57624c;
        }
    }
    ctx->pc = 0x576230u;
    // 0x576230: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x576230u;
    {
        const bool branch_taken_0x576230 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x576234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x576230u;
        // 0x576234: 0x4615a500  add.s       $f20, $f20, $f21 (Delay Slot)
        ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x576230) {
            ctx->pc = 0x576254u;
            goto label_576254;
        }
    }
    ctx->pc = 0x576238u;
label_576238:
    // 0x576238: 0x4615b034  c.lt.s      $f22, $f21
    ctx->pc = 0x576238u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x57623c: 0x0  nop
    ctx->pc = 0x57623cu;
    // NOP
    // 0x576240: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
    ctx->pc = 0x576240u;
    {
        const bool branch_taken_0x576240 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x576240) {
            ctx->pc = 0x576244u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x576240u;
            // 0x576244: 0x4615a500  add.s       $f20, $f20, $f21 (Delay Slot)
            ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[21]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x576254u;
            goto label_576254;
        }
    }
    ctx->pc = 0x576248u;
    // 0x576248: 0x4616a500  add.s       $f20, $f20, $f22
    ctx->pc = 0x576248u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[22]);
label_57624c:
    // 0x57624c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x57624Cu;
    {
        const bool branch_taken_0x57624c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x576250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57624Cu;
        // 0x576250: 0x24140004  addiu       $s4, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57624c) {
            ctx->pc = 0x576258u;
            goto label_576258;
        }
    }
    ctx->pc = 0x576254u;
label_576254:
    // 0x576254: 0x24140006  addiu       $s4, $zero, 0x6
    ctx->pc = 0x576254u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_576258:
    // 0x576258: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x576258u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57625c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x57625cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x576260: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x576260u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x576264: 0xc15d400  jal         func_575000
    ctx->pc = 0x576264u;
    SET_GPR_U32(ctx, 31, 0x57626Cu);
    ctx->pc = 0x576268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x576264u;
    // 0x576268: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x575000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x575000u, 0x576264u, 0x57626Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57626Cu;
label_57626c:
    // 0x57626c: 0x4600a500  add.s       $f20, $f20, $f0
    ctx->pc = 0x57626cu;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x576270: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x576270u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x576274: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x576274u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x576278: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x576278u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x57627c: 0x0  nop
    ctx->pc = 0x57627cu;
    // NOP
    // 0x576280: 0x46146036  c.le.s      $f12, $f20
    ctx->pc = 0x576280u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x576284: 0x0  nop
    ctx->pc = 0x576284u;
    // NOP
    // 0x576288: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x576288u;
    {
        const bool branch_taken_0x576288 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x57628Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x576288u;
        // 0x57628c: 0x8e220010  lw          $v0, 0x10($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x576288) {
            ctx->pc = 0x5762A0u;
            goto label_5762a0;
        }
    }
    ctx->pc = 0x576290u;
    // 0x576290: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x576290u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x576294: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x576294u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x576298: 0x0  nop
    ctx->pc = 0x576298u;
    // NOP
    // 0x57629c: 0x4600a329  min.s       $f12, $f20, $f0
    ctx->pc = 0x57629cu;
    ctx->f[12] = std::min(ctx->f[20], ctx->f[0]);
label_5762a0:
    // 0x5762a0: 0x161880  sll         $v1, $s6, 2
    ctx->pc = 0x5762a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 22), 2));
    // 0x5762a4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5762a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5762a8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5762a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5762ac: 0x8c420110  lw          $v0, 0x110($v0)
    ctx->pc = 0x5762acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 272)));
    // 0x5762b0: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5762B0u;
    {
        const bool branch_taken_0x5762b0 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x5762B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5762B0u;
        // 0x5762b4: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5762b0) {
            ctx->pc = 0x5762CCu;
            goto label_5762cc;
        }
    }
    ctx->pc = 0x5762B8u;
    // 0x5762b8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x5762b8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5762bc: 0x0  nop
    ctx->pc = 0x5762bcu;
    // NOP
    // 0x5762c0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5762c0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5762c4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x5762C4u;
    {
        const bool branch_taken_0x5762c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5762C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5762C4u;
        // 0x5762c8: 0x46006502  mul.s       $f20, $f12, $f0 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5762c4) {
            ctx->pc = 0x5762ECu;
            goto label_5762ec;
        }
    }
    ctx->pc = 0x5762CCu;
label_5762cc:
    // 0x5762cc: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x5762ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x5762d0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x5762d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x5762d4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x5762d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x5762d8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x5762d8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5762dc: 0x0  nop
    ctx->pc = 0x5762dcu;
    // NOP
    // 0x5762e0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5762e0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5762e4: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x5762e4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x5762e8: 0x46006502  mul.s       $f20, $f12, $f0
    ctx->pc = 0x5762e8u;
    ctx->f[20] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
label_5762ec:
    // 0x5762ec: 0x851021  addu        $v0, $a0, $a1
    ctx->pc = 0x5762ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x5762f0: 0xc44c0108  lwc1        $f12, 0x108($v0)
    ctx->pc = 0x5762f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 264)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5762f4: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x5762f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5762f8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x5762f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5762fc:
    // 0x5762fc: 0xc186b7e  jal         func_61ADF8
    ctx->pc = 0x5762FCu;
    SET_GPR_U32(ctx, 31, 0x576304u);
    ctx->pc = 0x576300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5762FCu;
    // 0x576300: 0x460ca302  mul.s       $f12, $f20, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[20], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x61ADF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61ADF8u, 0x5762FCu, 0x576304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x576304u;
label_576304:
    // 0x576304: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x576304u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_576308:
    // 0x576308: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x576308u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x57630c: 0x0  nop
    ctx->pc = 0x57630cu;
    // NOP
    // 0x576310: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x576310u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x576314: 0x0  nop
    ctx->pc = 0x576314u;
    // NOP
    // 0x576318: 0x4502000c  bc1fl       . + 4 + (0xC << 2)
    ctx->pc = 0x576318u;
    {
        const bool branch_taken_0x576318 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x576318) {
            ctx->pc = 0x57631Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x576318u;
            // 0x57631c: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
            ctx->f[20] = FPU_MOV_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x57634Cu;
            goto label_57634c;
        }
    }
    ctx->pc = 0x576320u;
    // 0x576320: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x576320u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x576324: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x576324u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x576328: 0x0  nop
    ctx->pc = 0x576328u;
    // NOP
    // 0x57632c: 0x4600a029  min.s       $f0, $f20, $f0
    ctx->pc = 0x57632cu;
    ctx->f[0] = std::min(ctx->f[20], ctx->f[0]);
    // 0x576330: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x576330u;
    {
        const bool branch_taken_0x576330 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x576334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x576330u;
        // 0x576334: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x576330) {
            ctx->pc = 0x57634Cu;
            goto label_57634c;
        }
    }
    ctx->pc = 0x576338u;
label_576338:
    // 0x576338: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x576338u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x57633c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x57633cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x576340: 0x12a00002  beqz        $s5, . + 4 + (0x2 << 2)
    ctx->pc = 0x576340u;
    {
        const bool branch_taken_0x576340 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x576340) {
            ctx->pc = 0x57634Cu;
            goto label_57634c;
        }
    }
    ctx->pc = 0x576348u;
    // 0x576348: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x576348u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_57634c:
    // 0x57634c: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x57634Cu;
    SET_GPR_U32(ctx, 31, 0x576354u);
    ctx->pc = 0x576350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57634Cu;
    // 0x576350: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x57634Cu, 0x576354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x576354u;
label_576354:
    // 0x576354: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x576354u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x576358: 0x0  nop
    ctx->pc = 0x576358u;
    // NOP
    // 0x57635c: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x57635Cu;
    {
        const bool branch_taken_0x57635c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x57635c) {
            ctx->pc = 0x576388u;
            goto label_576388;
        }
    }
    ctx->pc = 0x576364u;
    // 0x576364: 0x12a00005  beqz        $s5, . + 4 + (0x5 << 2)
    ctx->pc = 0x576364u;
    {
        const bool branch_taken_0x576364 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x576368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x576364u;
        // 0x576368: 0x3a830004  xori        $v1, $s4, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) ^ (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x576364) {
            ctx->pc = 0x57637Cu;
            goto label_57637c;
        }
    }
    ctx->pc = 0x57636Cu;
    // 0x57636c: 0xc1c597c  jal         func_7165F0
    ctx->pc = 0x57636Cu;
    SET_GPR_U32(ctx, 31, 0x576374u);
    ctx->pc = 0x576370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57636Cu;
    // 0x576370: 0x24100004  addiu       $s0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x57636Cu, 0x576374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x576374u;
label_576374:
    // 0x576374: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x576374u;
    {
        const bool branch_taken_0x576374 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x576378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x576374u;
        // 0x576378: 0xac520064  sw          $s2, 0x64($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 100), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x576374) {
            ctx->pc = 0x5763A0u;
            goto label_5763a0;
        }
    }
    ctx->pc = 0x57637Cu;
label_57637c:
    // 0x57637c: 0x2410000f  addiu       $s0, $zero, 0xF
    ctx->pc = 0x57637cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x576380: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x576380u;
    {
        const bool branch_taken_0x576380 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x576384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x576380u;
        // 0x576384: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x576380) {
            ctx->pc = 0x57639Cu;
            goto label_57639c;
        }
    }
    ctx->pc = 0x576388u;
label_576388:
    // 0x576388: 0x16a00005  bnez        $s5, . + 4 + (0x5 << 2)
    ctx->pc = 0x576388u;
    {
        const bool branch_taken_0x576388 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x57638Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x576388u;
        // 0x57638c: 0x24100005  addiu       $s0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x576388) {
            ctx->pc = 0x5763A0u;
            goto label_5763a0;
        }
    }
    ctx->pc = 0x576390u;
    // 0x576390: 0x3a830004  xori        $v1, $s4, 0x4
    ctx->pc = 0x576390u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) ^ (uint64_t)(uint16_t)4);
    // 0x576394: 0x2410000e  addiu       $s0, $zero, 0xE
    ctx->pc = 0x576394u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x576398: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x576398u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_57639c:
    // 0x57639c: 0x43800a  movz        $s0, $v0, $v1
    ctx->pc = 0x57639cu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
label_5763a0:
    // 0x5763a0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5763a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5763a4: 0xc14df54  jal         func_537D50
    ctx->pc = 0x5763A4u;
    SET_GPR_U32(ctx, 31, 0x5763ACu);
    ctx->pc = 0x5763A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5763A4u;
    // 0x5763a8: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x5763A4u, 0x5763ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5763ACu;
label_5763ac:
    // 0x5763ac: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x5763acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5763b0: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x5763b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5763b4: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x5763b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5763b8: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x5763b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5763bc: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x5763bcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5763c0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x5763c0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5763c4: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x5763c4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5763c8: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x5763c8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5763cc: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x5763ccu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5763d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5763d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5763d4: 0xc7b600a0  lwc1        $f22, 0xA0($sp)
    ctx->pc = 0x5763d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x5763d8: 0xc7b50098  lwc1        $f21, 0x98($sp)
    ctx->pc = 0x5763d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x5763dc: 0xc7b40090  lwc1        $f20, 0x90($sp)
    ctx->pc = 0x5763dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5763e0: 0x3e00008  jr          $ra
    ctx->pc = 0x5763E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5763E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5763E0u;
        // 0x5763e4: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5763E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5763E8u;
}
