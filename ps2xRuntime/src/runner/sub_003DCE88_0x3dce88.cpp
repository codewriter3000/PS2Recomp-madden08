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

// Function: sub_003DCE88
// Address: 0x3dce88 - 0x3dcfc0
void sub_003DCE88_0x3dce88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003DCE88_0x3dce88");
#endif

    switch (ctx->pc) {
        case 0x3dcec4u: goto label_3dcec4;
        case 0x3dcef0u: goto label_3dcef0;
        case 0x3dcf5cu: goto label_3dcf5c;
        case 0x3dcf78u: goto label_3dcf78;
        case 0x3dcfa4u: goto label_3dcfa4;
        default: break;
    }

    ctx->pc = 0x3dce88u;

    // 0x3dce88: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3dce88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x3dce8c: 0x64e2270f  daddiu      $v0, $a3, 0x270F
    ctx->pc = 0x3dce8cu;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 7) + (int64_t)(int32_t)9999);
    // 0x3dce90: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3dce90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x3dce94: 0x2c424e1f  sltiu       $v0, $v0, 0x4E1F
    ctx->pc = 0x3dce94u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)19999) ? 1 : 0);
    // 0x3dce98: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3dce98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x3dce9c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x3dce9cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dcea0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3dcea0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x3dcea4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3dcea4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dcea8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x3dcea8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x3dceac: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3DCEACu;
    {
        const bool branch_taken_0x3dceac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DCEB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DCEACu;
        // 0x3dceb0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dceac) {
            ctx->pc = 0x3DCECCu;
            goto label_3dcecc;
        }
    }
    ctx->pc = 0x3DCEB4u;
    // 0x3dceb4: 0x7383c  dsll32      $a3, $a3, 0
    ctx->pc = 0x3dceb4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << (32 + 0));
    // 0x3dceb8: 0x7383f  dsra32      $a3, $a3, 0
    ctx->pc = 0x3dceb8u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 0));
    // 0x3dcebc: 0xc0f7350  jal         func_3DCD40
    ctx->pc = 0x3DCEBCu;
    SET_GPR_U32(ctx, 31, 0x3DCEC4u);
    ctx->pc = 0x3DCEC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DCEBCu;
    // 0x3dcec0: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCD40u, 0x3DCEBCu, 0x3DCEC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DCEC4u;
label_3dcec4:
    // 0x3dcec4: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x3DCEC4u;
    {
        const bool branch_taken_0x3dcec4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DCEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DCEC4u;
        // 0x3dcec8: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dcec4) {
            ctx->pc = 0x3DCFA8u;
            goto label_3dcfa8;
        }
    }
    ctx->pc = 0x3DCECCu;
label_3dcecc:
    // 0x3dcecc: 0x27b00013  addiu       $s0, $sp, 0x13
    ctx->pc = 0x3dceccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 19));
    // 0x3dced0: 0x4e10003  bgez        $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x3DCED0u;
    {
        const bool branch_taken_0x3dced0 = (GPR_S32(ctx, 7) >= 0);
        ctx->pc = 0x3DCED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DCED0u;
        // 0x3dced4: 0xa3a00013  sb          $zero, 0x13($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 19), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dced0) {
            ctx->pc = 0x3DCEE0u;
            goto label_3dcee0;
        }
    }
    ctx->pc = 0x3DCED8u;
    // 0x3dced8: 0x7382f  dsubu       $a3, $zero, $a3
    ctx->pc = 0x3dced8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) - GPR_U64(ctx, 7));
    // 0x3dcedc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x3dcedcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3dcee0:
    // 0x3dcee0: 0x18e0000c  blez        $a3, . + 4 + (0xC << 2)
    ctx->pc = 0x3DCEE0u;
    {
        const bool branch_taken_0x3dcee0 = (GPR_S32(ctx, 7) <= 0);
        ctx->pc = 0x3DCEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DCEE0u;
        // 0x3dcee4: 0x3c020010  lui         $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dcee0) {
            ctx->pc = 0x3DCF14u;
            goto label_3dcf14;
        }
    }
    ctx->pc = 0x3DCEE8u;
    // 0x3dcee8: 0x24440780  addiu       $a0, $v0, 0x780
    ctx->pc = 0x3dcee8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1920));
    // 0x3dceec: 0x0  nop
    ctx->pc = 0x3dceecu;
    // NOP
label_3dcef0:
    // 0x3dcef0: 0x30e3000f  andi        $v1, $a3, 0xF
    ctx->pc = 0x3dcef0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)15);
    // 0x3dcef4: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x3dcef4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x3dcef8: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x3dcef8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x3dcefc: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x3dcefcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x3dcf00: 0x7393b  dsra        $a3, $a3, 4
    ctx->pc = 0x3dcf00u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> 4);
    // 0x3dcf04: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x3dcf04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x3dcf08: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x3dcf08u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3dcf0c: 0x1ce0fff8  bgtz        $a3, . + 4 + (-0x8 << 2)
    ctx->pc = 0x3DCF0Cu;
    {
        const bool branch_taken_0x3dcf0c = (GPR_S32(ctx, 7) > 0);
        ctx->pc = 0x3DCF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DCF0Cu;
        // 0x3dcf10: 0xa2020000  sb          $v0, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dcf0c) {
            ctx->pc = 0x3DCEF0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3dcef0;
        }
    }
    ctx->pc = 0x3DCF14u;
label_3dcf14:
    // 0x3dcf14: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x3dcf14u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3dcf18: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3DCF18u;
    {
        const bool branch_taken_0x3dcf18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3DCF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DCF18u;
        // 0x3dcf1c: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dcf18) {
            ctx->pc = 0x3DCF2Cu;
            goto label_3dcf2c;
        }
    }
    ctx->pc = 0x3DCF20u;
    // 0x3dcf20: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x3dcf20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x3dcf24: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x3dcf24u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x3dcf28: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x3dcf28u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_3dcf2c:
    // 0x3dcf2c: 0x24020024  addiu       $v0, $zero, 0x24
    ctx->pc = 0x3dcf2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x3dcf30: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x3DCF30u;
    {
        const bool branch_taken_0x3dcf30 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DCF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DCF30u;
        // 0x3dcf34: 0xa2020000  sb          $v0, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dcf30) {
            ctx->pc = 0x3DCF44u;
            goto label_3dcf44;
        }
    }
    ctx->pc = 0x3DCF38u;
    // 0x3dcf38: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x3dcf38u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x3dcf3c: 0x2402002d  addiu       $v0, $zero, 0x2D
    ctx->pc = 0x3dcf3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x3dcf40: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x3dcf40u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
label_3dcf44:
    // 0x3dcf44: 0x2602ffec  addiu       $v0, $s0, -0x14
    ctx->pc = 0x3dcf44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967276));
    // 0x3dcf48: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3dcf48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dcf4c: 0x3a23823  subu        $a3, $sp, $v0
    ctx->pc = 0x3dcf4cu;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x3dcf50: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x3dcf50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dcf54: 0xc0f7080  jal         func_3DC200
    ctx->pc = 0x3DCF54u;
    SET_GPR_U32(ctx, 31, 0x3DCF5Cu);
    ctx->pc = 0x3DCF58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DCF54u;
    // 0x3dcf58: 0x24e7ffff  addiu       $a3, $a3, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DC200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DC200u, 0x3DCF54u, 0x3DCF5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DCF5Cu;
label_3dcf5c:
    // 0x3dcf5c: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x3DCF5Cu;
    {
        const bool branch_taken_0x3dcf5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3dcf5c) {
            ctx->pc = 0x3DCF60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DCF5Cu;
            // 0x3dcf60: 0x92030000  lbu         $v1, 0x0($s0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DCF6Cu;
            goto label_3dcf6c;
        }
    }
    ctx->pc = 0x3DCF64u;
    // 0x3dcf64: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x3DCF64u;
    {
        const bool branch_taken_0x3dcf64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DCF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DCF64u;
        // 0x3dcf68: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dcf64) {
            ctx->pc = 0x3DCFA4u;
            goto label_3dcfa4;
        }
    }
    ctx->pc = 0x3DCF6Cu;
label_3dcf6c:
    // 0x3dcf6c: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x3DCF6Cu;
    {
        const bool branch_taken_0x3dcf6c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DCF70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DCF6Cu;
        // 0x3dcf70: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dcf6c) {
            ctx->pc = 0x3DCF98u;
            goto label_3dcf98;
        }
    }
    ctx->pc = 0x3DCF74u;
    // 0x3dcf74: 0x0  nop
    ctx->pc = 0x3dcf74u;
    // NOP
label_3dcf78:
    // 0x3dcf78: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x3dcf78u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x3dcf7c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x3dcf7cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x3dcf80: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x3dcf80u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3dcf84: 0x0  nop
    ctx->pc = 0x3dcf84u;
    // NOP
    // 0x3dcf88: 0x0  nop
    ctx->pc = 0x3dcf88u;
    // NOP
    // 0x3dcf8c: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x3DCF8Cu;
    {
        const bool branch_taken_0x3dcf8c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x3DCF90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DCF8Cu;
        // 0x3dcf90: 0x24420001  addiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dcf8c) {
            ctx->pc = 0x3DCF78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3dcf78;
        }
    }
    ctx->pc = 0x3DCF94u;
    // 0x3dcf94: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3dcf94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3dcf98:
    // 0x3dcf98: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3dcf98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dcf9c: 0xc0f7130  jal         func_3DC4C0
    ctx->pc = 0x3DCF9Cu;
    SET_GPR_U32(ctx, 31, 0x3DCFA4u);
    ctx->pc = 0x3DCFA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DCF9Cu;
    // 0x3dcfa0: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DC4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DC4C0u, 0x3DCF9Cu, 0x3DCFA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DCFA4u;
label_3dcfa4:
    // 0x3dcfa4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3dcfa4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3dcfa8:
    // 0x3dcfa8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3dcfa8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3dcfac: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3dcfacu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3dcfb0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3dcfb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3dcfb4: 0x3e00008  jr          $ra
    ctx->pc = 0x3DCFB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3DCFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DCFB4u;
        // 0x3dcfb8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DCFB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3DCFBCu;
    // 0x3dcfbc: 0x0  nop
    ctx->pc = 0x3dcfbcu;
    // NOP
}
