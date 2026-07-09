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

// Function: FUN_003f0f90
// Address: 0x3f0f90 - 0x3f1160
void FUN_003f0f90_0x3f0f90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003f0f90_0x3f0f90");
#endif

    switch (ctx->pc) {
        case 0x3f104cu: goto label_3f104c;
        case 0x3f1058u: goto label_3f1058;
        case 0x3f107cu: goto label_3f107c;
        case 0x3f1098u: goto label_3f1098;
        case 0x3f10bcu: goto label_3f10bc;
        case 0x3f10ecu: goto label_3f10ec;
        case 0x3f1110u: goto label_3f1110;
        default: break;
    }

    ctx->pc = 0x3f0f90u;

    // 0x3f0f90: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x3f0f90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x3f0f94: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x3f0f94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x3f0f98: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x3f0f98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x3f0f9c: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x3f0f9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x3f0fa0: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x3f0fa0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f0fa4: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x3f0fa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x3f0fa8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x3f0fa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x3f0fac: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x3f0facu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x3f0fb0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x3f0fb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x3f0fb4: 0x8e43000c  lw          $v1, 0xC($s2)
    ctx->pc = 0x3f0fb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x3f0fb8: 0x30620002  andi        $v0, $v1, 0x2
    ctx->pc = 0x3f0fb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x3f0fbc: 0x1040005f  beqz        $v0, . + 4 + (0x5F << 2)
    ctx->pc = 0x3F0FBCu;
    {
        const bool branch_taken_0x3f0fbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F0FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F0FBCu;
        // 0x3f0fc0: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f0fbc) {
            ctx->pc = 0x3F113Cu;
            goto label_3f113c;
        }
    }
    ctx->pc = 0x3F0FC4u;
    // 0x3f0fc4: 0x38620002  xori        $v0, $v1, 0x2
    ctx->pc = 0x3f0fc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)2);
    // 0x3f0fc8: 0xae42000c  sw          $v0, 0xC($s2)
    ctx->pc = 0x3f0fc8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
    // 0x3f0fcc: 0x3c036970  lui         $v1, 0x6970
    ctx->pc = 0x3f0fccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)26992 << 16));
    // 0x3f0fd0: 0x34636572  ori         $v1, $v1, 0x6572
    ctx->pc = 0x3f0fd0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)25970);
    // 0x3f0fd4: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x3f0fd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x3f0fd8: 0x1083000f  beq         $a0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x3F0FD8u;
    {
        const bool branch_taken_0x3f0fd8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x3F0FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F0FD8u;
        // 0x3f0fdc: 0x64102a  slt         $v0, $v1, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f0fd8) {
            ctx->pc = 0x3F1018u;
            goto label_3f1018;
        }
    }
    ctx->pc = 0x3F0FE0u;
    // 0x3f0fe0: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x3F0FE0u;
    {
        const bool branch_taken_0x3f0fe0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3f0fe0) {
            ctx->pc = 0x3F0FE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F0FE0u;
            // 0x3f0fe4: 0x3c026f76  lui         $v0, 0x6F76 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28534 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F0FF8u;
            goto label_3f0ff8;
        }
    }
    ctx->pc = 0x3F0FE8u;
    // 0x3f0fe8: 0x10800014  beqz        $a0, . + 4 + (0x14 << 2)
    ctx->pc = 0x3F0FE8u;
    {
        const bool branch_taken_0x3f0fe8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F0FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F0FE8u;
        // 0x3f0fec: 0x3c026462  lui         $v0, 0x6462 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25698 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f0fe8) {
            ctx->pc = 0x3F103Cu;
            goto label_3f103c;
        }
    }
    ctx->pc = 0x3F0FF0u;
    // 0x3f0ff0: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x3F0FF0u;
    {
        const bool branch_taken_0x3f0ff0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F0FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F0FF0u;
        // 0x3f0ff4: 0x34426572  ori         $v0, $v0, 0x6572 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25970);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f0ff0) {
            ctx->pc = 0x3F1030u;
            goto label_3f1030;
        }
    }
    ctx->pc = 0x3F0FF8u;
label_3f0ff8:
    // 0x3f0ff8: 0x34426572  ori         $v0, $v0, 0x6572
    ctx->pc = 0x3f0ff8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25970);
    // 0x3f0ffc: 0x1082000c  beq         $a0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x3F0FFCu;
    {
        const bool branch_taken_0x3f0ffc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x3F1000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F0FFCu;
        // 0x3f1000: 0x3c027469  lui         $v0, 0x7469 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29801 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f0ffc) {
            ctx->pc = 0x3F1030u;
            goto label_3f1030;
        }
    }
    ctx->pc = 0x3F1004u;
    // 0x3f1004: 0x34426d65  ori         $v0, $v0, 0x6D65
    ctx->pc = 0x3f1004u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28005);
    // 0x3f1008: 0x10820006  beq         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3F1008u;
    {
        const bool branch_taken_0x3f1008 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x3F100Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1008u;
        // 0x3f100c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f1008) {
            ctx->pc = 0x3F1024u;
            goto label_3f1024;
        }
    }
    ctx->pc = 0x3F1010u;
    // 0x3f1010: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x3F1010u;
    {
        const bool branch_taken_0x3f1010 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F1014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1010u;
        // 0x3f1014: 0xae420010  sw          $v0, 0x10($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f1010) {
            ctx->pc = 0x3F113Cu;
            goto label_3f113c;
        }
    }
    ctx->pc = 0x3F1018u;
label_3f1018:
    // 0x3f1018: 0x2402fffd  addiu       $v0, $zero, -0x3
    ctx->pc = 0x3f1018u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x3f101c: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x3F101Cu;
    {
        const bool branch_taken_0x3f101c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F1020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F101Cu;
        // 0x3f1020: 0xae420010  sw          $v0, 0x10($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f101c) {
            ctx->pc = 0x3F113Cu;
            goto label_3f113c;
        }
    }
    ctx->pc = 0x3F1024u;
label_3f1024:
    // 0x3f1024: 0x2402fff9  addiu       $v0, $zero, -0x7
    ctx->pc = 0x3f1024u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967289));
    // 0x3f1028: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x3F1028u;
    {
        const bool branch_taken_0x3f1028 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F102Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1028u;
        // 0x3f102c: 0xae420010  sw          $v0, 0x10($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f1028) {
            ctx->pc = 0x3F113Cu;
            goto label_3f113c;
        }
    }
    ctx->pc = 0x3F1030u;
label_3f1030:
    // 0x3f1030: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x3f1030u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3f1034: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x3F1034u;
    {
        const bool branch_taken_0x3f1034 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F1038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1034u;
        // 0x3f1038: 0xae420010  sw          $v0, 0x10($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f1034) {
            ctx->pc = 0x3F113Cu;
            goto label_3f113c;
        }
    }
    ctx->pc = 0x3F103Cu;
label_3f103c:
    // 0x3f103c: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x3f103cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x3f1040: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3f1040u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3f1044: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3F1044u;
    SET_GPR_U32(ctx, 31, 0x3F104Cu);
    ctx->pc = 0x3F1048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F1044u;
    // 0x3f1048: 0x24a51978  addiu       $a1, $a1, 0x1978 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6520));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3F1044u, 0x3F104Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F104Cu;
label_3f104c:
    // 0x3f104c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3f104cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f1050: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3F1050u;
    SET_GPR_U32(ctx, 31, 0x3F1058u);
    ctx->pc = 0x3F1054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F1050u;
    // 0x3f1054: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3F1050u, 0x3F1058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F1058u;
label_3f1058:
    // 0x3f1058: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3f1058u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f105c: 0x96420036  lhu         $v0, 0x36($s2)
    ctx->pc = 0x3f105cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 54)));
    // 0x3f1060: 0x56220037  bnel        $s1, $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x3F1060u;
    {
        const bool branch_taken_0x3f1060 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x3f1060) {
            ctx->pc = 0x3F1064u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F1060u;
            // 0x3f1064: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F1140u;
            goto label_3f1140;
        }
    }
    ctx->pc = 0x3F1068u;
    // 0x3f1068: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x3f1068u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x3f106c: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3f106cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3f1070: 0x24a51980  addiu       $a1, $a1, 0x1980
    ctx->pc = 0x3f1070u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6528));
    // 0x3f1074: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3F1074u;
    SET_GPR_U32(ctx, 31, 0x3F107Cu);
    ctx->pc = 0x3F1078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F1074u;
    // 0x3f1078: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3F1074u, 0x3F107Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F107Cu;
label_3f107c:
    // 0x3f107c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x3f107cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f1080: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x3f1080u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f1084: 0x8e430018  lw          $v1, 0x18($s2)
    ctx->pc = 0x3f1084u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x3f1088: 0x1110c0  sll         $v0, $s1, 3
    ctx->pc = 0x3f1088u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    // 0x3f108c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x3F108Cu;
    {
        const bool branch_taken_0x3f108c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F1090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F108Cu;
        // 0x3f1090: 0x629821  addu        $s3, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f108c) {
            ctx->pc = 0x3F10BCu;
            goto label_3f10bc;
        }
    }
    ctx->pc = 0x3F1094u;
    // 0x3f1094: 0x0  nop
    ctx->pc = 0x3f1094u;
    // NOP
label_3f1098:
    // 0x3f1098: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3f1098u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f109c: 0x8e440020  lw          $a0, 0x20($s2)
    ctx->pc = 0x3f109cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x3f10a0: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x3f10a0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x3f10a4: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x3f10a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x3f10a8: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x3f10a8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f10ac: 0x8c450110  lw          $a1, 0x110($v0)
    ctx->pc = 0x3f10acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 272)));
    // 0x3f10b0: 0x26940114  addiu       $s4, $s4, 0x114
    ctx->pc = 0x3f10b0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 276));
    // 0x3f10b4: 0xc0fb294  jal         func_3ECA50
    ctx->pc = 0x3F10B4u;
    SET_GPR_U32(ctx, 31, 0x3F10BCu);
    ctx->pc = 0x3F10B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F10B4u;
    // 0x3f10b8: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ECA50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ECA50u, 0x3F10B4u, 0x3F10BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F10BCu;
label_3f10bc:
    // 0x3f10bc: 0x96420030  lhu         $v0, 0x30($s2)
    ctx->pc = 0x3f10bcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 48)));
    // 0x3f10c0: 0x1202000c  beq         $s0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x3F10C0u;
    {
        const bool branch_taken_0x3f10c0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x3F10C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F10C0u;
        // 0x3f10c4: 0x101140  sll         $v0, $s0, 5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f10c0) {
            ctx->pc = 0x3F10F4u;
            goto label_3f10f4;
        }
    }
    ctx->pc = 0x3F10C8u;
    // 0x3f10c8: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x3f10c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x3f10cc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3f10ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f10d0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3f10d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f10d4: 0x628821  addu        $s1, $v1, $v0
    ctx->pc = 0x3f10d4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x3f10d8: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x3f10d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x3f10dc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3f10dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f10e0: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x3f10e0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f10e4: 0xc0f7b0c  jal         func_3DEC30
    ctx->pc = 0x3F10E4u;
    SET_GPR_U32(ctx, 31, 0x3F10ECu);
    ctx->pc = 0x3F10E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F10E4u;
    // 0x3f10e8: 0x2409002c  addiu       $t1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x3F10E4u, 0x3F10ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F10ECu;
label_3f10ec:
    // 0x3f10ec: 0x443ffea  bgezl       $v0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x3F10ECu;
    {
        const bool branch_taken_0x3f10ec = (GPR_S32(ctx, 2) >= 0);
        if (branch_taken_0x3f10ec) {
            ctx->pc = 0x3F10F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F10ECu;
            // 0x3f10f0: 0x8e420014  lw          $v0, 0x14($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F1098u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3f1098;
        }
    }
    ctx->pc = 0x3F10F4u;
label_3f10f4:
    // 0x3f10f4: 0x96420030  lhu         $v0, 0x30($s2)
    ctx->pc = 0x3f10f4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 48)));
    // 0x3f10f8: 0x1050000d  beq         $v0, $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x3F10F8u;
    {
        const bool branch_taken_0x3f10f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x3F10FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F10F8u;
        // 0x3f10fc: 0x202102b  sltu        $v0, $s0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f10f8) {
            ctx->pc = 0x3F1130u;
            goto label_3f1130;
        }
    }
    ctx->pc = 0x3F1100u;
    // 0x3f1100: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x3F1100u;
    {
        const bool branch_taken_0x3f1100 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F1104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1100u;
        // 0x3f1104: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f1100) {
            ctx->pc = 0x3F1134u;
            goto label_3f1134;
        }
    }
    ctx->pc = 0x3F1108u;
    // 0x3f1108: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x3f1108u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x3f110c: 0x0  nop
    ctx->pc = 0x3f110cu;
    // NOP
label_3f1110:
    // 0x3f1110: 0x101940  sll         $v1, $s0, 5
    ctx->pc = 0x3f1110u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x3f1114: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x3f1114u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x3f1118: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3f1118u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x3f111c: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x3f111cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x3f1120: 0x96420030  lhu         $v0, 0x30($s2)
    ctx->pc = 0x3f1120u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 48)));
    // 0x3f1124: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x3f1124u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x3f1128: 0x5440fff9  bnel        $v0, $zero, . + 4 + (-0x7 << 2)
    ctx->pc = 0x3F1128u;
    {
        const bool branch_taken_0x3f1128 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3f1128) {
            ctx->pc = 0x3F112Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F1128u;
            // 0x3f112c: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F1110u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3f1110;
        }
    }
    ctx->pc = 0x3F1130u;
label_3f1130:
    // 0x3f1130: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3f1130u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3f1134:
    // 0x3f1134: 0xae620004  sw          $v0, 0x4($s3)
    ctx->pc = 0x3f1134u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 2));
    // 0x3f1138: 0xae400010  sw          $zero, 0x10($s2)
    ctx->pc = 0x3f1138u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 0));
label_3f113c:
    // 0x3f113c: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x3f113cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_3f1140:
    // 0x3f1140: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x3f1140u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x3f1144: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x3f1144u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3f1148: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x3f1148u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3f114c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x3f114cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3f1150: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x3f1150u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3f1154: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3f1154u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3f1158: 0x3e00008  jr          $ra
    ctx->pc = 0x3F1158u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F115Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1158u;
        // 0x3f115c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F1158u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F1160u;
}
