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

// Function: FUN_0023cf78
// Address: 0x23cf78 - 0x23d0d0
void FUN_0023cf78_0x23cf78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0023cf78_0x23cf78");
#endif

    switch (ctx->pc) {
        case 0x23cff4u: goto label_23cff4;
        case 0x23d008u: goto label_23d008;
        case 0x23d018u: goto label_23d018;
        case 0x23d038u: goto label_23d038;
        case 0x23d040u: goto label_23d040;
        case 0x23d050u: goto label_23d050;
        case 0x23d070u: goto label_23d070;
        case 0x23d080u: goto label_23d080;
        case 0x23d098u: goto label_23d098;
        case 0x23d0acu: goto label_23d0ac;
        default: break;
    }

    ctx->pc = 0x23cf78u;

    // 0x23cf78: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x23cf78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x23cf7c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x23cf7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x23cf80: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x23cf80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x23cf84: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x23cf84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x23cf88: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x23cf88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x23cf8c: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x23cf8cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23cf90: 0x1082003f  beq         $a0, $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x23CF90u;
    {
        const bool branch_taken_0x23cf90 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x23CF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CF90u;
        // 0x23cf94: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23cf90) {
            ctx->pc = 0x23D090u;
            goto label_23d090;
        }
    }
    ctx->pc = 0x23CF98u;
    // 0x23cf98: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x23cf98u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x23cf9c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x23CF9Cu;
    {
        const bool branch_taken_0x23cf9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23cf9c) {
            ctx->pc = 0x23CFBCu;
            goto label_23cfbc;
        }
    }
    ctx->pc = 0x23CFA4u;
    // 0x23cfa4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x23cfa4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x23cfa8: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x23cfa8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x23cfac: 0x10820032  beq         $a0, $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x23CFACu;
    {
        const bool branch_taken_0x23cfac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x23CFB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CFACu;
        // 0x23cfb0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23cfac) {
            ctx->pc = 0x23D078u;
            goto label_23d078;
        }
    }
    ctx->pc = 0x23CFB4u;
    // 0x23cfb4: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x23CFB4u;
    {
        const bool branch_taken_0x23cfb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23CFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CFB4u;
        // 0x23cfb8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23cfb4) {
            ctx->pc = 0x23D0C0u;
            goto label_23d0c0;
        }
    }
    ctx->pc = 0x23CFBCu;
label_23cfbc:
    // 0x23cfbc: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x23cfbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x23cfc0: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x23cfc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x23cfc4: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x23CFC4u;
    {
        const bool branch_taken_0x23cfc4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x23CFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CFC4u;
        // 0x23cfc8: 0x3c050015  lui         $a1, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23cfc4) {
            ctx->pc = 0x23CFE4u;
            goto label_23cfe4;
        }
    }
    ctx->pc = 0x23CFCCu;
    // 0x23cfcc: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x23cfccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x23cfd0: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x23cfd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x23cfd4: 0x10820020  beq         $a0, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x23CFD4u;
    {
        const bool branch_taken_0x23cfd4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x23CFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CFD4u;
        // 0x23cfd8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23cfd4) {
            ctx->pc = 0x23D058u;
            goto label_23d058;
        }
    }
    ctx->pc = 0x23CFDCu;
    // 0x23cfdc: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x23CFDCu;
    {
        const bool branch_taken_0x23cfdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23CFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CFDCu;
        // 0x23cfe0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23cfdc) {
            ctx->pc = 0x23D0C0u;
            goto label_23d0c0;
        }
    }
    ctx->pc = 0x23CFE4u;
label_23cfe4:
    // 0x23cfe4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x23cfe4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23cfe8: 0x24a5c4e0  addiu       $a1, $a1, -0x3B20
    ctx->pc = 0x23cfe8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952160));
    // 0x23cfec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x23CFECu;
    SET_GPR_U32(ctx, 31, 0x23CFF4u);
    ctx->pc = 0x23CFF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23CFECu;
    // 0x23cff0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x23CFECu, 0x23CFF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23CFF4u;
label_23cff4:
    // 0x23cff4: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x23cff4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23cff8: 0x14600030  bnez        $v1, . + 4 + (0x30 << 2)
    ctx->pc = 0x23CFF8u;
    {
        const bool branch_taken_0x23cff8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x23CFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CFF8u;
        // 0x23cffc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23cff8) {
            ctx->pc = 0x23D0BCu;
            goto label_23d0bc;
        }
    }
    ctx->pc = 0x23D000u;
    // 0x23d000: 0xc085088  jal         func_214220
    ctx->pc = 0x23D000u;
    SET_GPR_U32(ctx, 31, 0x23D008u);
    ctx->pc = 0x214220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214220u, 0x23D000u, 0x23D008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D008u;
label_23d008:
    // 0x23d008: 0x1440002c  bnez        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x23D008u;
    {
        const bool branch_taken_0x23d008 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x23D00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D008u;
        // 0x23d00c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d008) {
            ctx->pc = 0x23D0BCu;
            goto label_23d0bc;
        }
    }
    ctx->pc = 0x23D010u;
    // 0x23d010: 0xc1b6f3e  jal         func_6DBCF8
    ctx->pc = 0x23D010u;
    SET_GPR_U32(ctx, 31, 0x23D018u);
    ctx->pc = 0x23D014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23D010u;
    // 0x23d014: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBCF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBCF8u, 0x23D010u, 0x23D018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D018u;
label_23d018:
    // 0x23d018: 0x2c510001  sltiu       $s1, $v0, 0x1
    ctx->pc = 0x23d018u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x23d01c: 0x16300006  bne         $s1, $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x23D01Cu;
    {
        const bool branch_taken_0x23d01c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 16));
        ctx->pc = 0x23D020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D01Cu;
        // 0x23d020: 0x3c050015  lui         $a1, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d01c) {
            ctx->pc = 0x23D038u;
            goto label_23d038;
        }
    }
    ctx->pc = 0x23D024u;
    // 0x23d024: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x23d024u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23d028: 0x24a5c508  addiu       $a1, $a1, -0x3AF8
    ctx->pc = 0x23d028u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952200));
    // 0x23d02c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x23d02cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23d030: 0xc1b6f9c  jal         func_6DBE70
    ctx->pc = 0x23D030u;
    SET_GPR_U32(ctx, 31, 0x23D038u);
    ctx->pc = 0x23D034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23D030u;
    // 0x23d034: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBE70u, 0x23D030u, 0x23D038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D038u;
label_23d038:
    // 0x23d038: 0xc084e26  jal         func_213898
    ctx->pc = 0x23D038u;
    SET_GPR_U32(ctx, 31, 0x23D040u);
    ctx->pc = 0x213898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213898u, 0x23D038u, 0x23D040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D040u;
label_23d040:
    // 0x23d040: 0x1630001d  bne         $s1, $s0, . + 4 + (0x1D << 2)
    ctx->pc = 0x23D040u;
    {
        const bool branch_taken_0x23d040 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 16));
        ctx->pc = 0x23D044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D040u;
        // 0x23d044: 0xa390df08  sb          $s0, -0x20F8($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294958856), (uint8_t)GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d040) {
            ctx->pc = 0x23D0B8u;
            goto label_23d0b8;
        }
    }
    ctx->pc = 0x23D048u;
    // 0x23d048: 0xc1b6f58  jal         func_6DBD60
    ctx->pc = 0x23D048u;
    SET_GPR_U32(ctx, 31, 0x23D050u);
    ctx->pc = 0x23D04Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23D048u;
    // 0x23d04c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBD60u, 0x23D048u, 0x23D050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D050u;
label_23d050:
    // 0x23d050: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x23D050u;
    {
        const bool branch_taken_0x23d050 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23D054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D050u;
        // 0x23d054: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d050) {
            ctx->pc = 0x23D0BCu;
            goto label_23d0bc;
        }
    }
    ctx->pc = 0x23D058u;
label_23d058:
    // 0x23d058: 0x9383df08  lbu         $v1, -0x20F8($gp)
    ctx->pc = 0x23d058u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294958856)));
    // 0x23d05c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23d05cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23d060: 0x14620017  bne         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x23D060u;
    {
        const bool branch_taken_0x23d060 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x23D064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D060u;
        // 0x23d064: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d060) {
            ctx->pc = 0x23D0C0u;
            goto label_23d0c0;
        }
    }
    ctx->pc = 0x23D068u;
    // 0x23d068: 0xc085040  jal         func_214100
    ctx->pc = 0x23D068u;
    SET_GPR_U32(ctx, 31, 0x23D070u);
    ctx->pc = 0x214100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214100u, 0x23D068u, 0x23D070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D070u;
label_23d070:
    // 0x23d070: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x23D070u;
    {
        const bool branch_taken_0x23d070 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23D074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D070u;
        // 0x23d074: 0xa380df08  sb          $zero, -0x20F8($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294958856), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d070) {
            ctx->pc = 0x23D0B8u;
            goto label_23d0b8;
        }
    }
    ctx->pc = 0x23D078u;
label_23d078:
    // 0x23d078: 0xc1a0d4e  jal         func_683538
    ctx->pc = 0x23D078u;
    SET_GPR_U32(ctx, 31, 0x23D080u);
    ctx->pc = 0x683538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683538u, 0x23D078u, 0x23D080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D080u;
label_23d080:
    // 0x23d080: 0x38420013  xori        $v0, $v0, 0x13
    ctx->pc = 0x23d080u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)19);
    // 0x23d084: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x23d084u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x23d088: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x23D088u;
    {
        const bool branch_taken_0x23d088 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23D08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D088u;
        // 0x23d08c: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d088) {
            ctx->pc = 0x23D0B8u;
            goto label_23d0b8;
        }
    }
    ctx->pc = 0x23D090u;
label_23d090:
    // 0x23d090: 0xc1a0d4e  jal         func_683538
    ctx->pc = 0x23D090u;
    SET_GPR_U32(ctx, 31, 0x23D098u);
    ctx->pc = 0x23D094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23D090u;
    // 0x23d094: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683538u, 0x23D090u, 0x23D098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D098u;
label_23d098:
    // 0x23d098: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x23d098u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x23d09c: 0x50430006  beql        $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x23D09Cu;
    {
        const bool branch_taken_0x23d09c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x23d09c) {
            ctx->pc = 0x23D0A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23D09Cu;
            // 0x23d0a0: 0xae300000  sw          $s0, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23D0B8u;
            goto label_23d0b8;
        }
    }
    ctx->pc = 0x23D0A4u;
    // 0x23d0a4: 0xc1a0d4e  jal         func_683538
    ctx->pc = 0x23D0A4u;
    SET_GPR_U32(ctx, 31, 0x23D0ACu);
    ctx->pc = 0x683538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683538u, 0x23D0A4u, 0x23D0ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D0ACu;
label_23d0ac:
    // 0x23d0ac: 0x38420018  xori        $v0, $v0, 0x18
    ctx->pc = 0x23d0acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)24);
    // 0x23d0b0: 0x2802b  sltu        $s0, $zero, $v0
    ctx->pc = 0x23d0b0u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x23d0b4: 0xae300000  sw          $s0, 0x0($s1)
    ctx->pc = 0x23d0b4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 16));
label_23d0b8:
    // 0x23d0b8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23d0b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_23d0bc:
    // 0x23d0bc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x23d0bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_23d0c0:
    // 0x23d0c0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x23d0c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23d0c4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x23d0c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23d0c8: 0x3e00008  jr          $ra
    ctx->pc = 0x23D0C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23D0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D0C8u;
        // 0x23d0cc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23D0C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23D0D0u;
}
