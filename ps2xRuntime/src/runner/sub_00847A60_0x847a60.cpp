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

// Function: sub_00847A60
// Address: 0x847a60 - 0x847f80
void sub_00847A60_0x847a60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00847A60_0x847a60");
#endif

    switch (ctx->pc) {
        case 0x847af4u: goto label_847af4;
        case 0x847b30u: goto label_847b30;
        case 0x847b44u: goto label_847b44;
        case 0x847b54u: goto label_847b54;
        case 0x847b60u: goto label_847b60;
        case 0x847b7cu: goto label_847b7c;
        case 0x847bb8u: goto label_847bb8;
        case 0x847bccu: goto label_847bcc;
        case 0x847bdcu: goto label_847bdc;
        case 0x847be8u: goto label_847be8;
        case 0x847c0cu: goto label_847c0c;
        case 0x847c20u: goto label_847c20;
        case 0x847c30u: goto label_847c30;
        case 0x847c38u: goto label_847c38;
        case 0x847c44u: goto label_847c44;
        case 0x847c58u: goto label_847c58;
        case 0x847c64u: goto label_847c64;
        case 0x847c78u: goto label_847c78;
        case 0x847cb0u: goto label_847cb0;
        case 0x847ce8u: goto label_847ce8;
        case 0x847cf8u: goto label_847cf8;
        case 0x847d0cu: goto label_847d0c;
        case 0x847d1cu: goto label_847d1c;
        case 0x847d28u: goto label_847d28;
        case 0x847d34u: goto label_847d34;
        case 0x847d44u: goto label_847d44;
        case 0x847d78u: goto label_847d78;
        case 0x847d88u: goto label_847d88;
        case 0x847d9cu: goto label_847d9c;
        case 0x847dacu: goto label_847dac;
        case 0x847db8u: goto label_847db8;
        case 0x847dc4u: goto label_847dc4;
        case 0x847dd8u: goto label_847dd8;
        case 0x847decu: goto label_847dec;
        case 0x847df8u: goto label_847df8;
        case 0x847e14u: goto label_847e14;
        case 0x847e3cu: goto label_847e3c;
        case 0x847e80u: goto label_847e80;
        case 0x847e8cu: goto label_847e8c;
        case 0x847e94u: goto label_847e94;
        case 0x847ea8u: goto label_847ea8;
        case 0x847eb8u: goto label_847eb8;
        case 0x847ed0u: goto label_847ed0;
        case 0x847eecu: goto label_847eec;
        case 0x847f10u: goto label_847f10;
        case 0x847f28u: goto label_847f28;
        case 0x847f3cu: goto label_847f3c;
        default: break;
    }

    ctx->pc = 0x847a60u;

    // 0x847a60: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x847a60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x847a64: 0xffb40070  sd          $s4, 0x70($sp)
    ctx->pc = 0x847a64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 20));
    // 0x847a68: 0xffbf00c0  sd          $ra, 0xC0($sp)
    ctx->pc = 0x847a68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 31));
    // 0x847a6c: 0xffbe00b0  sd          $fp, 0xB0($sp)
    ctx->pc = 0x847a6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 30));
    // 0x847a70: 0xffb700a0  sd          $s7, 0xA0($sp)
    ctx->pc = 0x847a70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 23));
    // 0x847a74: 0xffb60090  sd          $s6, 0x90($sp)
    ctx->pc = 0x847a74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 22));
    // 0x847a78: 0xffb50080  sd          $s5, 0x80($sp)
    ctx->pc = 0x847a78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 21));
    // 0x847a7c: 0xffb30060  sd          $s3, 0x60($sp)
    ctx->pc = 0x847a7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 19));
    // 0x847a80: 0xffb20050  sd          $s2, 0x50($sp)
    ctx->pc = 0x847a80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 18));
    // 0x847a84: 0xffb10040  sd          $s1, 0x40($sp)
    ctx->pc = 0x847a84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 17));
    // 0x847a88: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x847a88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x847a8c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x847a8cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x847a90: 0x2f03f  dsra32      $fp, $v0, 0
    ctx->pc = 0x847a90u;
    SET_GPR_S64(ctx, 30, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x847a94: 0x3c037fff  lui         $v1, 0x7FFF
    ctx->pc = 0x847a94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32767 << 16));
    // 0x847a98: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x847a98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x847a9c: 0x3c023fe9  lui         $v0, 0x3FE9
    ctx->pc = 0x847a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16361 << 16));
    // 0x847aa0: 0x3c38024  and         $s0, $fp, $v1
    ctx->pc = 0x847aa0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 30) & GPR_U64(ctx, 3));
    // 0x847aa4: 0x344221fb  ori         $v0, $v0, 0x21FB
    ctx->pc = 0x847aa4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8699);
    // 0x847aa8: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x847aa8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x847aac: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x847AACu;
    {
        const bool branch_taken_0x847aac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x847AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x847AACu;
        // 0x847ab0: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x847aac) {
            ctx->pc = 0x847AC8u;
            goto label_847ac8;
        }
    }
    ctx->pc = 0x847AB4u;
    // 0x847ab4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x847ab4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x847ab8: 0xfe840000  sd          $a0, 0x0($s4)
    ctx->pc = 0x847ab8u;
    WRITE64(ADD32(GPR_U32(ctx, 20), 0), GPR_U64(ctx, 4));
    // 0x847abc: 0xfe820008  sd          $v0, 0x8($s4)
    ctx->pc = 0x847abcu;
    WRITE64(ADD32(GPR_U32(ctx, 20), 8), GPR_U64(ctx, 2));
    // 0x847ac0: 0x10000122  b           . + 4 + (0x122 << 2)
    ctx->pc = 0x847AC0u;
    {
        const bool branch_taken_0x847ac0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x847AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x847AC0u;
        // 0x847ac4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x847ac0) {
            ctx->pc = 0x847F4Cu;
            goto label_847f4c;
        }
    }
    ctx->pc = 0x847AC8u;
label_847ac8:
    // 0x847ac8: 0x3c024002  lui         $v0, 0x4002
    ctx->pc = 0x847ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16386 << 16));
    // 0x847acc: 0x3442d97b  ori         $v0, $v0, 0xD97B
    ctx->pc = 0x847accu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55675);
    // 0x847ad0: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x847ad0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x847ad4: 0x14400047  bnez        $v0, . + 4 + (0x47 << 2)
    ctx->pc = 0x847AD4u;
    {
        const bool branch_taken_0x847ad4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x847AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x847AD4u;
        // 0x847ad8: 0x3c024139  lui         $v0, 0x4139 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16697 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x847ad4) {
            ctx->pc = 0x847BF4u;
            goto label_847bf4;
        }
    }
    ctx->pc = 0x847ADCu;
    // 0x847adc: 0x1bc00023  blez        $fp, . + 4 + (0x23 << 2)
    ctx->pc = 0x847ADCu;
    {
        const bool branch_taken_0x847adc = (GPR_S32(ctx, 30) <= 0);
        if (branch_taken_0x847adc) {
            ctx->pc = 0x847B6Cu;
            goto label_847b6c;
        }
    }
    ctx->pc = 0x847AE4u;
    // 0x847ae4: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x847ae4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x847ae8: 0xdc2553f0  ld          $a1, 0x53F0($at)
    ctx->pc = 0x847ae8u;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x9053F0u));
    // 0x847aec: 0xc1e0d02  jal         func_783408
    ctx->pc = 0x847AECu;
    SET_GPR_U32(ctx, 31, 0x847AF4u);
    ctx->pc = 0x783408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783408u, 0x847AECu, 0x847AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x847AF4u;
label_847af4:
    // 0x847af4: 0x3c033ff9  lui         $v1, 0x3FF9
    ctx->pc = 0x847af4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16377 << 16));
    // 0x847af8: 0x346321fb  ori         $v1, $v1, 0x21FB
    ctx->pc = 0x847af8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8699);
    // 0x847afc: 0x12030006  beq         $s0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x847AFCu;
    {
        const bool branch_taken_0x847afc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x847B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x847AFCu;
        // 0x847b00: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x847afc) {
            ctx->pc = 0x847B18u;
            goto label_847b18;
        }
    }
    ctx->pc = 0x847B04u;
    // 0x847b04: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x847b04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x847b08: 0xdc3053f8  ld          $s0, 0x53F8($at)
    ctx->pc = 0x847b08u;
    SET_GPR_U64(ctx, 16, FAST_READ64(0x9053F8u));
    // 0x847b0c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x847b0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x847b10: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x847B10u;
    {
        const bool branch_taken_0x847b10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x847B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x847B10u;
        // 0x847b14: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x847b10) {
            ctx->pc = 0x847B3Cu;
            goto label_847b3c;
        }
    }
    ctx->pc = 0x847B18u;
label_847b18:
    // 0x847b18: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x847b18u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x847b1c: 0xdc255400  ld          $a1, 0x5400($at)
    ctx->pc = 0x847b1cu;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x905400u));
    // 0x847b20: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x847b20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x847b24: 0xdc305408  ld          $s0, 0x5408($at)
    ctx->pc = 0x847b24u;
    SET_GPR_U64(ctx, 16, FAST_READ64(0x905408u));
    // 0x847b28: 0xc1e0d02  jal         func_783408
    ctx->pc = 0x847B28u;
    SET_GPR_U32(ctx, 31, 0x847B30u);
    ctx->pc = 0x847B2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x847B28u;
    // 0x847b2c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783408u, 0x847B28u, 0x847B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x847B30u;
label_847b30:
    // 0x847b30: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x847b30u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x847b34: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x847b34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x847b38: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x847b38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_847b3c:
    // 0x847b3c: 0xc1e0d02  jal         func_783408
    ctx->pc = 0x847B3Cu;
    SET_GPR_U32(ctx, 31, 0x847B44u);
    ctx->pc = 0x783408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783408u, 0x847B3Cu, 0x847B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x847B44u;
label_847b44:
    // 0x847b44: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x847b44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x847b48: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x847b48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x847b4c: 0xc1e0d02  jal         func_783408
    ctx->pc = 0x847B4Cu;
    SET_GPR_U32(ctx, 31, 0x847B54u);
    ctx->pc = 0x847B50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x847B4Cu;
    // 0x847b50: 0xfe820000  sd          $v0, 0x0($s4) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 20), 0), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783408u, 0x847B4Cu, 0x847B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x847B54u;
label_847b54:
    // 0x847b54: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x847b54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x847b58: 0xc1e0d02  jal         func_783408
    ctx->pc = 0x847B58u;
    SET_GPR_U32(ctx, 31, 0x847B60u);
    ctx->pc = 0x847B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x847B58u;
    // 0x847b5c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783408u, 0x847B58u, 0x847B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x847B60u;
label_847b60:
    // 0x847b60: 0xfe820008  sd          $v0, 0x8($s4)
    ctx->pc = 0x847b60u;
    WRITE64(ADD32(GPR_U32(ctx, 20), 8), GPR_U64(ctx, 2));
    // 0x847b64: 0x100000f9  b           . + 4 + (0xF9 << 2)
    ctx->pc = 0x847B64u;
    {
        const bool branch_taken_0x847b64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x847B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x847B64u;
        // 0x847b68: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x847b64) {
            ctx->pc = 0x847F4Cu;
            goto label_847f4c;
        }
    }
    ctx->pc = 0x847B6Cu;
label_847b6c:
    // 0x847b6c: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x847b6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x847b70: 0xdc255410  ld          $a1, 0x5410($at)
    ctx->pc = 0x847b70u;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x905410u));
    // 0x847b74: 0xc1e0cec  jal         func_7833B0
    ctx->pc = 0x847B74u;
    SET_GPR_U32(ctx, 31, 0x847B7Cu);
    ctx->pc = 0x7833B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7833B0u, 0x847B74u, 0x847B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x847B7Cu;
label_847b7c:
    // 0x847b7c: 0x3c033ff9  lui         $v1, 0x3FF9
    ctx->pc = 0x847b7cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16377 << 16));
    // 0x847b80: 0x346321fb  ori         $v1, $v1, 0x21FB
    ctx->pc = 0x847b80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8699);
    // 0x847b84: 0x12030006  beq         $s0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x847B84u;
    {
        const bool branch_taken_0x847b84 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x847B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x847B84u;
        // 0x847b88: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x847b84) {
            ctx->pc = 0x847BA0u;
            goto label_847ba0;
        }
    }
    ctx->pc = 0x847B8Cu;
    // 0x847b8c: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x847b8cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x847b90: 0xdc305418  ld          $s0, 0x5418($at)
    ctx->pc = 0x847b90u;
    SET_GPR_U64(ctx, 16, FAST_READ64(0x905418u));
    // 0x847b94: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x847b94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x847b98: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x847B98u;
    {
        const bool branch_taken_0x847b98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x847B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x847B98u;
        // 0x847b9c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x847b98) {
            ctx->pc = 0x847BC4u;
            goto label_847bc4;
        }
    }
    ctx->pc = 0x847BA0u;
label_847ba0:
    // 0x847ba0: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x847ba0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x847ba4: 0xdc255420  ld          $a1, 0x5420($at)
    ctx->pc = 0x847ba4u;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x905420u));
    // 0x847ba8: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x847ba8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x847bac: 0xdc305428  ld          $s0, 0x5428($at)
    ctx->pc = 0x847bacu;
    SET_GPR_U64(ctx, 16, FAST_READ64(0x905428u));
    // 0x847bb0: 0xc1e0cec  jal         func_7833B0
    ctx->pc = 0x847BB0u;
    SET_GPR_U32(ctx, 31, 0x847BB8u);
    ctx->pc = 0x847BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x847BB0u;
    // 0x847bb4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7833B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7833B0u, 0x847BB0u, 0x847BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x847BB8u;
label_847bb8:
    // 0x847bb8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x847bb8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x847bbc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x847bbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x847bc0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x847bc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_847bc4:
    // 0x847bc4: 0xc1e0cec  jal         func_7833B0
    ctx->pc = 0x847BC4u;
    SET_GPR_U32(ctx, 31, 0x847BCCu);
    ctx->pc = 0x7833B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7833B0u, 0x847BC4u, 0x847BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x847BCCu;
label_847bcc:
    // 0x847bcc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x847bccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x847bd0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x847bd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x847bd4: 0xc1e0d02  jal         func_783408
    ctx->pc = 0x847BD4u;
    SET_GPR_U32(ctx, 31, 0x847BDCu);
    ctx->pc = 0x847BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x847BD4u;
    // 0x847bd8: 0xfe820000  sd          $v0, 0x0($s4) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 20), 0), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783408u, 0x847BD4u, 0x847BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x847BDCu;
label_847bdc:
    // 0x847bdc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x847bdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x847be0: 0xc1e0cec  jal         func_7833B0
    ctx->pc = 0x847BE0u;
    SET_GPR_U32(ctx, 31, 0x847BE8u);
    ctx->pc = 0x847BE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x847BE0u;
    // 0x847be4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7833B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7833B0u, 0x847BE0u, 0x847BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x847BE8u;
label_847be8:
    // 0x847be8: 0xfe820008  sd          $v0, 0x8($s4)
    ctx->pc = 0x847be8u;
    WRITE64(ADD32(GPR_U32(ctx, 20), 8), GPR_U64(ctx, 2));
    // 0x847bec: 0x100000d7  b           . + 4 + (0xD7 << 2)
    ctx->pc = 0x847BECu;
    {
        const bool branch_taken_0x847bec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x847BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x847BECu;
        // 0x847bf0: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x847bec) {
            ctx->pc = 0x847F4Cu;
            goto label_847f4c;
        }
    }
    ctx->pc = 0x847BF4u;
label_847bf4:
    // 0x847bf4: 0x344221fb  ori         $v0, $v0, 0x21FB
    ctx->pc = 0x847bf4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8699);
    // 0x847bf8: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x847bf8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x847bfc: 0x14400089  bnez        $v0, . + 4 + (0x89 << 2)
    ctx->pc = 0x847BFCu;
    {
        const bool branch_taken_0x847bfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x847C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x847BFCu;
        // 0x847c00: 0x3c027fef  lui         $v0, 0x7FEF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32751 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x847bfc) {
            ctx->pc = 0x847E24u;
            goto label_847e24;
        }
    }
    ctx->pc = 0x847C04u;
    // 0x847c04: 0xc2123c4  jal         func_848F10
    ctx->pc = 0x847C04u;
    SET_GPR_U32(ctx, 31, 0x847C0Cu);
    ctx->pc = 0x848F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x848F10u, 0x847C04u, 0x847C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x847C0Cu;
label_847c0c:
    // 0x847c0c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x847c0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x847c10: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x847c10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x847c14: 0xdc255430  ld          $a1, 0x5430($at)
    ctx->pc = 0x847c14u;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x905430u));
    // 0x847c18: 0xc1e0d1c  jal         func_783470
    ctx->pc = 0x847C18u;
    SET_GPR_U32(ctx, 31, 0x847C20u);
    ctx->pc = 0x847C1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x847C18u;
    // 0x847c1c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783470u, 0x847C18u, 0x847C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x847C20u;
label_847c20:
    // 0x847c20: 0x3405ff80  ori         $a1, $zero, 0xFF80
    ctx->pc = 0x847c20u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65408);
    // 0x847c24: 0x52bbc  dsll32      $a1, $a1, 14
    ctx->pc = 0x847c24u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 14));
    // 0x847c28: 0xc1e0cec  jal         func_7833B0
    ctx->pc = 0x847C28u;
    SET_GPR_U32(ctx, 31, 0x847C30u);
    ctx->pc = 0x847C2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x847C28u;
    // 0x847c2c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7833B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7833B0u, 0x847C28u, 0x847C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x847C30u;
label_847c30:
    // 0x847c30: 0xc1e0ea8  jal         func_783AA0
    ctx->pc = 0x847C30u;
    SET_GPR_U32(ctx, 31, 0x847C38u);
    ctx->pc = 0x847C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x847C30u;
    // 0x847c34: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783AA0u, 0x847C30u, 0x847C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x847C38u;
label_847c38:
    // 0x847c38: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x847c38u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x847c3c: 0xc1e0e7a  jal         func_7839E8
    ctx->pc = 0x847C3Cu;
    SET_GPR_U32(ctx, 31, 0x847C44u);
    ctx->pc = 0x847C40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x847C3Cu;
    // 0x847c40: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7839E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7839E8u, 0x847C3Cu, 0x847C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x847C44u;
label_847c44:
    // 0x847c44: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x847c44u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x847c48: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x847c48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x847c4c: 0xdc255438  ld          $a1, 0x5438($at)
    ctx->pc = 0x847c4cu;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x905438u));
    // 0x847c50: 0xc1e0d1c  jal         func_783470
    ctx->pc = 0x847C50u;
    SET_GPR_U32(ctx, 31, 0x847C58u);
    ctx->pc = 0x847C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x847C50u;
    // 0x847c54: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783470u, 0x847C50u, 0x847C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x847C58u;
label_847c58:
    // 0x847c58: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x847c58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x847c5c: 0xc1e0d02  jal         func_783408
    ctx->pc = 0x847C5Cu;
    SET_GPR_U32(ctx, 31, 0x847C64u);
    ctx->pc = 0x847C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x847C5Cu;
    // 0x847c60: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783408u, 0x847C5Cu, 0x847C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x847C64u;
label_847c64:
    // 0x847c64: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x847c64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x847c68: 0xdc255440  ld          $a1, 0x5440($at)
    ctx->pc = 0x847c68u;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x905440u));
    // 0x847c6c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x847c6cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x847c70: 0xc1e0d1c  jal         func_783470
    ctx->pc = 0x847C70u;
    SET_GPR_U32(ctx, 31, 0x847C78u);
    ctx->pc = 0x847C74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x847C70u;
    // 0x847c74: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783470u, 0x847C70u, 0x847C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x847C78u;
label_847c78:
    // 0x847c78: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x847c78u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x847c7c: 0x2ac20020  slti        $v0, $s6, 0x20
    ctx->pc = 0x847c7cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x847c80: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x847C80u;
    {
        const bool branch_taken_0x847c80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x847C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x847C80u;
        // 0x847c84: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x847c80) {
            ctx->pc = 0x847CA4u;
            goto label_847ca4;
        }
    }
    ctx->pc = 0x847C88u;
    // 0x847c88: 0x26c3ffff  addiu       $v1, $s6, -0x1
    ctx->pc = 0x847c88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 4294967295));
    // 0x847c8c: 0x24425320  addiu       $v0, $v0, 0x5320
    ctx->pc = 0x847c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21280));
    // 0x847c90: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x847c90u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x847c94: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x847c94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x847c98: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x847c98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x847c9c: 0x1604004c  bne         $s0, $a0, . + 4 + (0x4C << 2)
    ctx->pc = 0x847C9Cu;
    {
        const bool branch_taken_0x847c9c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 4));
        ctx->pc = 0x847CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x847C9Cu;
        // 0x847ca0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x847c9c) {
            ctx->pc = 0x847DD0u;
            goto label_847dd0;
        }
    }
    ctx->pc = 0x847CA4u;
label_847ca4:
    // 0x847ca4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x847ca4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x847ca8: 0xc1e0d02  jal         func_783408
    ctx->pc = 0x847CA8u;
    SET_GPR_U32(ctx, 31, 0x847CB0u);
    ctx->pc = 0x847CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x847CA8u;
    // 0x847cac: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783408u, 0x847CA8u, 0x847CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x847CB0u;
label_847cb0:
    // 0x847cb0: 0x10bd03  sra         $s7, $s0, 20
    ctx->pc = 0x847cb0u;
    SET_GPR_S32(ctx, 23, SRA32(GPR_S32(ctx, 16), 20));
    // 0x847cb4: 0xfe820000  sd          $v0, 0x0($s4)
    ctx->pc = 0x847cb4u;
    WRITE64(ADD32(GPR_U32(ctx, 20), 0), GPR_U64(ctx, 2));
    // 0x847cb8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x847cb8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x847cbc: 0x31d3e  dsrl32      $v1, $v1, 20
    ctx->pc = 0x847cbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 20));
    // 0x847cc0: 0x306307ff  andi        $v1, $v1, 0x7FF
    ctx->pc = 0x847cc0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2047);
    // 0x847cc4: 0x2e38023  subu        $s0, $s7, $v1
    ctx->pc = 0x847cc4u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 23), GPR_U32(ctx, 3)));
    // 0x847cc8: 0x2a020011  slti        $v0, $s0, 0x11
    ctx->pc = 0x847cc8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x847ccc: 0x54400044  bnel        $v0, $zero, . + 4 + (0x44 << 2)
    ctx->pc = 0x847CCCu;
    {
        const bool branch_taken_0x847ccc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x847ccc) {
            ctx->pc = 0x847CD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x847CCCu;
            // 0x847cd0: 0xde950000  ld          $s5, 0x0($s4) (Delay Slot)
            SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 20), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x847DE0u;
            goto label_847de0;
        }
    }
    ctx->pc = 0x847CD4u;
    // 0x847cd4: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x847cd4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x847cd8: 0xdc255448  ld          $a1, 0x5448($at)
    ctx->pc = 0x847cd8u;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x905448u));
    // 0x847cdc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x847cdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x847ce0: 0xc1e0d1c  jal         func_783470
    ctx->pc = 0x847CE0u;
    SET_GPR_U32(ctx, 31, 0x847CE8u);
    ctx->pc = 0x847CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x847CE0u;
    // 0x847ce4: 0x260882d  daddu       $s1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783470u, 0x847CE0u, 0x847CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x847CE8u;
label_847ce8:
    // 0x847ce8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x847ce8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x847cec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x847cecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x847cf0: 0xc1e0d02  jal         func_783408
    ctx->pc = 0x847CF0u;
    SET_GPR_U32(ctx, 31, 0x847CF8u);
    ctx->pc = 0x847CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x847CF0u;
    // 0x847cf4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783408u, 0x847CF0u, 0x847CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x847CF8u;
label_847cf8:
    // 0x847cf8: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x847cf8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x847cfc: 0xdc255450  ld          $a1, 0x5450($at)
    ctx->pc = 0x847cfcu;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x905450u));
    // 0x847d00: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x847d00u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x847d04: 0xc1e0d1c  jal         func_783470
    ctx->pc = 0x847D04u;
    SET_GPR_U32(ctx, 31, 0x847D0Cu);
    ctx->pc = 0x847D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x847D04u;
    // 0x847d08: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783470u, 0x847D04u, 0x847D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x847D0Cu;
label_847d0c:
    // 0x847d0c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x847d0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x847d10: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x847d10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x847d14: 0xc1e0d02  jal         func_783408
    ctx->pc = 0x847D14u;
    SET_GPR_U32(ctx, 31, 0x847D1Cu);
    ctx->pc = 0x847D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x847D14u;
    // 0x847d18: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783408u, 0x847D14u, 0x847D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x847D1Cu;
label_847d1c:
    // 0x847d1c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x847d1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x847d20: 0xc1e0d02  jal         func_783408
    ctx->pc = 0x847D20u;
    SET_GPR_U32(ctx, 31, 0x847D28u);
    ctx->pc = 0x847D24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x847D20u;
    // 0x847d24: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783408u, 0x847D20u, 0x847D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x847D28u;
label_847d28:
    // 0x847d28: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x847d28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x847d2c: 0xc1e0d02  jal         func_783408
    ctx->pc = 0x847D2Cu;
    SET_GPR_U32(ctx, 31, 0x847D34u);
    ctx->pc = 0x847D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x847D2Cu;
    // 0x847d30: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783408u, 0x847D2Cu, 0x847D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x847D34u;
label_847d34:
    // 0x847d34: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x847d34u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x847d38: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x847d38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x847d3c: 0xc1e0d02  jal         func_783408
    ctx->pc = 0x847D3Cu;
    SET_GPR_U32(ctx, 31, 0x847D44u);
    ctx->pc = 0x847D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x847D3Cu;
    // 0x847d40: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783408u, 0x847D3Cu, 0x847D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x847D44u;
label_847d44:
    // 0x847d44: 0xfe820000  sd          $v0, 0x0($s4)
    ctx->pc = 0x847d44u;
    WRITE64(ADD32(GPR_U32(ctx, 20), 0), GPR_U64(ctx, 2));
    // 0x847d48: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x847d48u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x847d4c: 0x31d3e  dsrl32      $v1, $v1, 20
    ctx->pc = 0x847d4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 20));
    // 0x847d50: 0x306307ff  andi        $v1, $v1, 0x7FF
    ctx->pc = 0x847d50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2047);
    // 0x847d54: 0x2e38023  subu        $s0, $s7, $v1
    ctx->pc = 0x847d54u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 23), GPR_U32(ctx, 3)));
    // 0x847d58: 0x2a020032  slti        $v0, $s0, 0x32
    ctx->pc = 0x847d58u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)50) ? 1 : 0);
    // 0x847d5c: 0x54400020  bnel        $v0, $zero, . + 4 + (0x20 << 2)
    ctx->pc = 0x847D5Cu;
    {
        const bool branch_taken_0x847d5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x847d5c) {
            ctx->pc = 0x847D60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x847D5Cu;
            // 0x847d60: 0xde950000  ld          $s5, 0x0($s4) (Delay Slot)
            SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 20), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x847DE0u;
            goto label_847de0;
        }
    }
    ctx->pc = 0x847D64u;
    // 0x847d64: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x847d64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x847d68: 0xdc255458  ld          $a1, 0x5458($at)
    ctx->pc = 0x847d68u;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x905458u));
    // 0x847d6c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x847d6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x847d70: 0xc1e0d1c  jal         func_783470
    ctx->pc = 0x847D70u;
    SET_GPR_U32(ctx, 31, 0x847D78u);
    ctx->pc = 0x847D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x847D70u;
    // 0x847d74: 0x260882d  daddu       $s1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783470u, 0x847D70u, 0x847D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x847D78u;
label_847d78:
    // 0x847d78: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x847d78u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x847d7c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x847d7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x847d80: 0xc1e0d02  jal         func_783408
    ctx->pc = 0x847D80u;
    SET_GPR_U32(ctx, 31, 0x847D88u);
    ctx->pc = 0x847D84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x847D80u;
    // 0x847d84: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783408u, 0x847D80u, 0x847D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x847D88u;
label_847d88:
    // 0x847d88: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x847d88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x847d8c: 0xdc255460  ld          $a1, 0x5460($at)
    ctx->pc = 0x847d8cu;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x905460u));
    // 0x847d90: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x847d90u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x847d94: 0xc1e0d1c  jal         func_783470
    ctx->pc = 0x847D94u;
    SET_GPR_U32(ctx, 31, 0x847D9Cu);
    ctx->pc = 0x847D98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x847D94u;
    // 0x847d98: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783470u, 0x847D94u, 0x847D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x847D9Cu;
label_847d9c:
    // 0x847d9c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x847d9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x847da0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x847da0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x847da4: 0xc1e0d02  jal         func_783408
    ctx->pc = 0x847DA4u;
    SET_GPR_U32(ctx, 31, 0x847DACu);
    ctx->pc = 0x847DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x847DA4u;
    // 0x847da8: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783408u, 0x847DA4u, 0x847DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x847DACu;
label_847dac:
    // 0x847dac: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x847dacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x847db0: 0xc1e0d02  jal         func_783408
    ctx->pc = 0x847DB0u;
    SET_GPR_U32(ctx, 31, 0x847DB8u);
    ctx->pc = 0x847DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x847DB0u;
    // 0x847db4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783408u, 0x847DB0u, 0x847DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x847DB8u;
label_847db8:
    // 0x847db8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x847db8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x847dbc: 0xc1e0d02  jal         func_783408
    ctx->pc = 0x847DBCu;
    SET_GPR_U32(ctx, 31, 0x847DC4u);
    ctx->pc = 0x847DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x847DBCu;
    // 0x847dc0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783408u, 0x847DBCu, 0x847DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x847DC4u;
label_847dc4:
    // 0x847dc4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x847dc4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x847dc8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x847dc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x847dcc: 0x0  nop
    ctx->pc = 0x847dccu;
    // NOP
label_847dd0:
    // 0x847dd0: 0xc1e0d02  jal         func_783408
    ctx->pc = 0x847DD0u;
    SET_GPR_U32(ctx, 31, 0x847DD8u);
    ctx->pc = 0x847DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x847DD0u;
    // 0x847dd4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783408u, 0x847DD0u, 0x847DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x847DD8u;
label_847dd8:
    // 0x847dd8: 0xfe820000  sd          $v0, 0x0($s4)
    ctx->pc = 0x847dd8u;
    WRITE64(ADD32(GPR_U32(ctx, 20), 0), GPR_U64(ctx, 2));
    // 0x847ddc: 0xde950000  ld          $s5, 0x0($s4)
    ctx->pc = 0x847ddcu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 20), 0)));
label_847de0:
    // 0x847de0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x847de0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x847de4: 0xc1e0d02  jal         func_783408
    ctx->pc = 0x847DE4u;
    SET_GPR_U32(ctx, 31, 0x847DECu);
    ctx->pc = 0x847DE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x847DE4u;
    // 0x847de8: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783408u, 0x847DE4u, 0x847DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x847DECu;
label_847dec:
    // 0x847dec: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x847decu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x847df0: 0xc1e0d02  jal         func_783408
    ctx->pc = 0x847DF0u;
    SET_GPR_U32(ctx, 31, 0x847DF8u);
    ctx->pc = 0x847DF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x847DF0u;
    // 0x847df4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783408u, 0x847DF0u, 0x847DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x847DF8u;
label_847df8:
    // 0x847df8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x847df8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x847dfc: 0x7c10052  bgez        $fp, . + 4 + (0x52 << 2)
    ctx->pc = 0x847DFCu;
    {
        const bool branch_taken_0x847dfc = (GPR_S32(ctx, 30) >= 0);
        ctx->pc = 0x847E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x847DFCu;
        // 0x847e00: 0xfe910008  sd          $s1, 0x8($s4) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 20), 8), GPR_U64(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x847dfc) {
            ctx->pc = 0x847F48u;
            goto label_847f48;
        }
    }
    ctx->pc = 0x847E04u;
    // 0x847e04: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x847e04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x847e08: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x847e08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x847e0c: 0xc1e0d02  jal         func_783408
    ctx->pc = 0x847E0Cu;
    SET_GPR_U32(ctx, 31, 0x847E14u);
    ctx->pc = 0x847E10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x847E0Cu;
    // 0x847e10: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783408u, 0x847E0Cu, 0x847E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x847E14u;
label_847e14:
    // 0x847e14: 0xfe820000  sd          $v0, 0x0($s4)
    ctx->pc = 0x847e14u;
    WRITE64(ADD32(GPR_U32(ctx, 20), 0), GPR_U64(ctx, 2));
    // 0x847e18: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x847e18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x847e1c: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x847E1Cu;
    {
        const bool branch_taken_0x847e1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x847E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x847E1Cu;
        // 0x847e20: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x847e1c) {
            ctx->pc = 0x847F34u;
            goto label_847f34;
        }
    }
    ctx->pc = 0x847E24u;
label_847e24:
    // 0x847e24: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x847e24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x847e28: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x847e28u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x847e2c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x847E2Cu;
    {
        const bool branch_taken_0x847e2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x847E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x847E2Cu;
        // 0x847e30: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x847e2c) {
            ctx->pc = 0x847E50u;
            goto label_847e50;
        }
    }
    ctx->pc = 0x847E34u;
    // 0x847e34: 0xc1e0d02  jal         func_783408
    ctx->pc = 0x847E34u;
    SET_GPR_U32(ctx, 31, 0x847E3Cu);
    ctx->pc = 0x847E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x847E34u;
    // 0x847e38: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783408u, 0x847E34u, 0x847E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x847E3Cu;
label_847e3c:
    // 0x847e3c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x847e3cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x847e40: 0xfe830000  sd          $v1, 0x0($s4)
    ctx->pc = 0x847e40u;
    WRITE64(ADD32(GPR_U32(ctx, 20), 0), GPR_U64(ctx, 3));
    // 0x847e44: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x847e44u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x847e48: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x847E48u;
    {
        const bool branch_taken_0x847e48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x847E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x847E48u;
        // 0x847e4c: 0xfe830008  sd          $v1, 0x8($s4) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 20), 8), GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x847e48) {
            ctx->pc = 0x847F4Cu;
            goto label_847f4c;
        }
    }
    ctx->pc = 0x847E50u;
label_847e50:
    // 0x847e50: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x847e50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x847e54: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x847e54u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x847e58: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x847e58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x847e5c: 0x102503  sra         $a0, $s0, 20
    ctx->pc = 0x847e5cu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 16), 20));
    // 0x847e60: 0x2493fbea  addiu       $s3, $a0, -0x416
    ctx->pc = 0x847e60u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 4), 4294966250));
    // 0x847e64: 0x131d00  sll         $v1, $s3, 20
    ctx->pc = 0x847e64u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 20));
    // 0x847e68: 0x2031823  subu        $v1, $s0, $v1
    ctx->pc = 0x847e68u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x847e6c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x847e6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x847e70: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x847e70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x847e74: 0x438825  or          $s1, $v0, $v1
    ctx->pc = 0x847e74u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x847e78: 0x3a0902d  daddu       $s2, $sp, $zero
    ctx->pc = 0x847e78u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x847e7c: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x847e7cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_847e80:
    // 0x847e80: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x847e80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x847e84: 0xc1e0ea8  jal         func_783AA0
    ctx->pc = 0x847E84u;
    SET_GPR_U32(ctx, 31, 0x847E8Cu);
    ctx->pc = 0x847E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x847E84u;
    // 0x847e88: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783AA0u, 0x847E84u, 0x847E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x847E8Cu;
label_847e8c:
    // 0x847e8c: 0xc1e0e7a  jal         func_7839E8
    ctx->pc = 0x847E8Cu;
    SET_GPR_U32(ctx, 31, 0x847E94u);
    ctx->pc = 0x847E90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x847E8Cu;
    // 0x847e90: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7839E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7839E8u, 0x847E8Cu, 0x847E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x847E94u;
label_847e94:
    // 0x847e94: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x847e94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x847e98: 0xfe420000  sd          $v0, 0x0($s2)
    ctx->pc = 0x847e98u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 0), GPR_U64(ctx, 2));
    // 0x847e9c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x847e9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x847ea0: 0xc1e0d02  jal         func_783408
    ctx->pc = 0x847EA0u;
    SET_GPR_U32(ctx, 31, 0x847EA8u);
    ctx->pc = 0x847EA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x847EA0u;
    // 0x847ea4: 0x26520008  addiu       $s2, $s2, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783408u, 0x847EA0u, 0x847EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x847EA8u;
label_847ea8:
    // 0x847ea8: 0x340582e0  ori         $a1, $zero, 0x82E0
    ctx->pc = 0x847ea8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)33504);
    // 0x847eac: 0x52bfc  dsll32      $a1, $a1, 15
    ctx->pc = 0x847eacu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 15));
    // 0x847eb0: 0xc1e0d1c  jal         func_783470
    ctx->pc = 0x847EB0u;
    SET_GPR_U32(ctx, 31, 0x847EB8u);
    ctx->pc = 0x847EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x847EB0u;
    // 0x847eb4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783470u, 0x847EB0u, 0x847EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x847EB8u;
label_847eb8:
    // 0x847eb8: 0x601fff1  bgez        $s0, . + 4 + (-0xF << 2)
    ctx->pc = 0x847EB8u;
    {
        const bool branch_taken_0x847eb8 = (GPR_S32(ctx, 16) >= 0);
        ctx->pc = 0x847EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x847EB8u;
        // 0x847ebc: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x847eb8) {
            ctx->pc = 0x847E80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_847e80;
        }
    }
    ctx->pc = 0x847EC0u;
    // 0x847ec0: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x847ec0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x847ec4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x847EC4u;
    {
        const bool branch_taken_0x847ec4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x847EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x847EC4u;
        // 0x847ec8: 0x24110003  addiu       $s1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x847ec4) {
            ctx->pc = 0x847ED4u;
            goto label_847ed4;
        }
    }
    ctx->pc = 0x847ECCu;
    // 0x847ecc: 0x0  nop
    ctx->pc = 0x847eccu;
    // NOP
label_847ed0:
    // 0x847ed0: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x847ed0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_847ed4:
    // 0x847ed4: 0x2630ffff  addiu       $s0, $s1, -0x1
    ctx->pc = 0x847ed4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x847ed8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x847ed8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x847edc: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x847edcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x847ee0: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x847ee0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x847ee4: 0xc1e0e66  jal         func_783998
    ctx->pc = 0x847EE4u;
    SET_GPR_U32(ctx, 31, 0x847EECu);
    ctx->pc = 0x847EE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x847EE4u;
    // 0x847ee8: 0xdc640000  ld          $a0, 0x0($v1) (Delay Slot)
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783998u, 0x847EE4u, 0x847EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x847EECu;
label_847eec:
    // 0x847eec: 0x1040fff8  beqz        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x847EECu;
    {
        const bool branch_taken_0x847eec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x847EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x847EECu;
        // 0x847ef0: 0x3c090090  lui         $t1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x847eec) {
            ctx->pc = 0x847ED0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_847ed0;
        }
    }
    ctx->pc = 0x847EF4u;
    // 0x847ef4: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x847ef4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x847ef8: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x847ef8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x847efc: 0x25295218  addiu       $t1, $t1, 0x5218
    ctx->pc = 0x847efcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 21016));
    // 0x847f00: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x847f00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x847f04: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x847f04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x847f08: 0xc212074  jal         func_8481D0
    ctx->pc = 0x847F08u;
    SET_GPR_U32(ctx, 31, 0x847F10u);
    ctx->pc = 0x847F0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x847F08u;
    // 0x847f0c: 0x24080002  addiu       $t0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8481D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8481D0u, 0x847F08u, 0x847F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x847F10u;
label_847f10:
    // 0x847f10: 0x7c1000d  bgez        $fp, . + 4 + (0xD << 2)
    ctx->pc = 0x847F10u;
    {
        const bool branch_taken_0x847f10 = (GPR_S32(ctx, 30) >= 0);
        ctx->pc = 0x847F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x847F10u;
        // 0x847f14: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x847f10) {
            ctx->pc = 0x847F48u;
            goto label_847f48;
        }
    }
    ctx->pc = 0x847F18u;
    // 0x847f18: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x847f18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x847f1c: 0xde850000  ld          $a1, 0x0($s4)
    ctx->pc = 0x847f1cu;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x847f20: 0xc1e0d02  jal         func_783408
    ctx->pc = 0x847F20u;
    SET_GPR_U32(ctx, 31, 0x847F28u);
    ctx->pc = 0x847F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x847F20u;
    // 0x847f24: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783408u, 0x847F20u, 0x847F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x847F28u;
label_847f28:
    // 0x847f28: 0xde850008  ld          $a1, 0x8($s4)
    ctx->pc = 0x847f28u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x847f2c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x847f2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x847f30: 0xfe820000  sd          $v0, 0x0($s4)
    ctx->pc = 0x847f30u;
    WRITE64(ADD32(GPR_U32(ctx, 20), 0), GPR_U64(ctx, 2));
label_847f34:
    // 0x847f34: 0xc1e0d02  jal         func_783408
    ctx->pc = 0x847F34u;
    SET_GPR_U32(ctx, 31, 0x847F3Cu);
    ctx->pc = 0x783408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783408u, 0x847F34u, 0x847F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x847F3Cu;
label_847f3c:
    // 0x847f3c: 0xfe820008  sd          $v0, 0x8($s4)
    ctx->pc = 0x847f3cu;
    WRITE64(ADD32(GPR_U32(ctx, 20), 8), GPR_U64(ctx, 2));
    // 0x847f40: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x847F40u;
    {
        const bool branch_taken_0x847f40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x847F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x847F40u;
        // 0x847f44: 0x161023  negu        $v0, $s6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 22)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x847f40) {
            ctx->pc = 0x847F4Cu;
            goto label_847f4c;
        }
    }
    ctx->pc = 0x847F48u;
label_847f48:
    // 0x847f48: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x847f48u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_847f4c:
    // 0x847f4c: 0xdfbf00c0  ld          $ra, 0xC0($sp)
    ctx->pc = 0x847f4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x847f50: 0xdfbe00b0  ld          $fp, 0xB0($sp)
    ctx->pc = 0x847f50u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x847f54: 0xdfb700a0  ld          $s7, 0xA0($sp)
    ctx->pc = 0x847f54u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x847f58: 0xdfb60090  ld          $s6, 0x90($sp)
    ctx->pc = 0x847f58u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x847f5c: 0xdfb50080  ld          $s5, 0x80($sp)
    ctx->pc = 0x847f5cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x847f60: 0xdfb40070  ld          $s4, 0x70($sp)
    ctx->pc = 0x847f60u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x847f64: 0xdfb30060  ld          $s3, 0x60($sp)
    ctx->pc = 0x847f64u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x847f68: 0xdfb20050  ld          $s2, 0x50($sp)
    ctx->pc = 0x847f68u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x847f6c: 0xdfb10040  ld          $s1, 0x40($sp)
    ctx->pc = 0x847f6cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x847f70: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x847f70u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x847f74: 0x3e00008  jr          $ra
    ctx->pc = 0x847F74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x847F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x847F74u;
        // 0x847f78: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x847F74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x847F7Cu;
    // 0x847f7c: 0x0  nop
    ctx->pc = 0x847f7cu;
    // NOP
}
