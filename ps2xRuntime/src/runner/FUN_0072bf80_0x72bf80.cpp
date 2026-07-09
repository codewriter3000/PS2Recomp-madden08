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

// Function: FUN_0072bf80
// Address: 0x72bf80 - 0x72c2a8
void FUN_0072bf80_0x72bf80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0072bf80_0x72bf80");
#endif

    switch (ctx->pc) {
        case 0x72bfb0u: goto label_72bfb0;
        case 0x72bfecu: goto label_72bfec;
        case 0x72c004u: goto label_72c004;
        case 0x72c018u: goto label_72c018;
        case 0x72c124u: goto label_72c124;
        case 0x72c148u: goto label_72c148;
        case 0x72c224u: goto label_72c224;
        case 0x72c24cu: goto label_72c24c;
        default: break;
    }

    ctx->pc = 0x72bf80u;

    // 0x72bf80: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x72bf80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x72bf84: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x72bf84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x72bf88: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x72bf88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x72bf8c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x72bf8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x72bf90: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x72bf90u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72bf94: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x72bf94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x72bf98: 0x8e420044  lw          $v0, 0x44($s2)
    ctx->pc = 0x72bf98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
    // 0x72bf9c: 0x30420013  andi        $v0, $v0, 0x13
    ctx->pc = 0x72bf9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)19);
    // 0x72bfa0: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x72BFA0u;
    {
        const bool branch_taken_0x72bfa0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72BFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72BFA0u;
        // 0x72bfa4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72bfa0) {
            ctx->pc = 0x72BFBCu;
            goto label_72bfbc;
        }
    }
    ctx->pc = 0x72BFA8u;
    // 0x72bfa8: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x72BFA8u;
    SET_GPR_U32(ctx, 31, 0x72BFB0u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x72BFA8u, 0x72BFB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72BFB0u;
label_72bfb0:
    // 0x72bfb0: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x72bfb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x72bfb4: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x72BFB4u;
    {
        const bool branch_taken_0x72bfb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x72bfb4) {
            ctx->pc = 0x72BFB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x72BFB4u;
            // 0x72bfb8: 0x8e430000  lw          $v1, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x72BFC4u;
            goto label_72bfc4;
        }
    }
    ctx->pc = 0x72BFBCu;
label_72bfbc:
    // 0x72bfbc: 0x100000b4  b           . + 4 + (0xB4 << 2)
    ctx->pc = 0x72BFBCu;
    {
        const bool branch_taken_0x72bfbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72BFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72BFBCu;
        // 0x72bfc0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72bfbc) {
            ctx->pc = 0x72C290u;
            goto label_72c290;
        }
    }
    ctx->pc = 0x72BFC4u;
label_72bfc4:
    // 0x72bfc4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x72bfc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x72bfc8: 0x5062004e  beql        $v1, $v0, . + 4 + (0x4E << 2)
    ctx->pc = 0x72BFC8u;
    {
        const bool branch_taken_0x72bfc8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x72bfc8) {
            ctx->pc = 0x72BFCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x72BFC8u;
            // 0x72bfcc: 0x8e430074  lw          $v1, 0x74($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 116)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x72C104u;
            goto label_72c104;
        }
    }
    ctx->pc = 0x72BFD0u;
    // 0x72bfd0: 0x146000af  bnez        $v1, . + 4 + (0xAF << 2)
    ctx->pc = 0x72BFD0u;
    {
        const bool branch_taken_0x72bfd0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x72BFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72BFD0u;
        // 0x72bfd4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72bfd0) {
            ctx->pc = 0x72C290u;
            goto label_72c290;
        }
    }
    ctx->pc = 0x72BFD8u;
    // 0x72bfd8: 0x8e420028  lw          $v0, 0x28($s2)
    ctx->pc = 0x72bfd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
    // 0x72bfdc: 0x104000ac  beqz        $v0, . + 4 + (0xAC << 2)
    ctx->pc = 0x72BFDCu;
    {
        const bool branch_taken_0x72bfdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72BFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72BFDCu;
        // 0x72bfe0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72bfdc) {
            ctx->pc = 0x72C290u;
            goto label_72c290;
        }
    }
    ctx->pc = 0x72BFE4u;
    // 0x72bfe4: 0xc14df20  jal         func_537C80
    ctx->pc = 0x72BFE4u;
    SET_GPR_U32(ctx, 31, 0x72BFECu);
    ctx->pc = 0x72BFE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72BFE4u;
    // 0x72bfe8: 0x26440028  addiu       $a0, $s2, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x72BFE4u, 0x72BFECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72BFECu;
label_72bfec:
    // 0x72bfec: 0x94500b1e  lhu         $s0, 0xB1E($v0)
    ctx->pc = 0x72bfecu;
    SET_GPR_U32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2846)));
    // 0x72bff0: 0x3c056179  lui         $a1, 0x6179
    ctx->pc = 0x72bff0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24953 << 16));
    // 0x72bff4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x72bff4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72bff8: 0x34a57567  ori         $a1, $a1, 0x7567
    ctx->pc = 0x72bff8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)30055);
    // 0x72bffc: 0xc19002a  jal         func_6400A8
    ctx->pc = 0x72BFFCu;
    SET_GPR_U32(ctx, 31, 0x72C004u);
    ctx->pc = 0x72C000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72BFFCu;
    // 0x72c000: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6400A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6400A8u, 0x72BFFCu, 0x72C004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72C004u;
label_72c004:
    // 0x72c004: 0x3c057461  lui         $a1, 0x7461
    ctx->pc = 0x72c004u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29793 << 16));
    // 0x72c008: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x72c008u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72c00c: 0x34a57567  ori         $a1, $a1, 0x7567
    ctx->pc = 0x72c00cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)30055);
    // 0x72c010: 0xc19002a  jal         func_6400A8
    ctx->pc = 0x72C010u;
    SET_GPR_U32(ctx, 31, 0x72C018u);
    ctx->pc = 0x72C014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72C010u;
    // 0x72c014: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6400A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6400A8u, 0x72C010u, 0x72C018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72C018u;
label_72c018:
    // 0x72c018: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x72c018u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x72c01c: 0x28620004  slti        $v0, $v1, 0x4
    ctx->pc = 0x72c01cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x72c020: 0x1440009b  bnez        $v0, . + 4 + (0x9B << 2)
    ctx->pc = 0x72C020u;
    {
        const bool branch_taken_0x72c020 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72C024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72C020u;
        // 0x72c024: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72c020) {
            ctx->pc = 0x72C290u;
            goto label_72c290;
        }
    }
    ctx->pc = 0x72C028u;
    // 0x72c028: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x72c028u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x72c02c: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x72C02Cu;
    {
        const bool branch_taken_0x72c02c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x72c02c) {
            ctx->pc = 0x72C030u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x72C02Cu;
            // 0x72c030: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x72C034u;
            goto label_72c034;
        }
    }
    ctx->pc = 0x72C034u;
label_72c034:
    // 0x72c034: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x72c034u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x72c038: 0x1812  mflo        $v1
    ctx->pc = 0x72c038u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x72c03c: 0x28620002  slti        $v0, $v1, 0x2
    ctx->pc = 0x72c03cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x72c040: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x72C040u;
    {
        const bool branch_taken_0x72c040 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72C044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72C040u;
        // 0x72c044: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72c040) {
            ctx->pc = 0x72C050u;
            goto label_72c050;
        }
    }
    ctx->pc = 0x72C048u;
    // 0x72c048: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x72C048u;
    {
        const bool branch_taken_0x72c048 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72C04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72C048u;
        // 0x72c04c: 0x3c110020  lui         $s1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)32 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72c048) {
            ctx->pc = 0x72C060u;
            goto label_72c060;
        }
    }
    ctx->pc = 0x72C050u;
label_72c050:
    // 0x72c050: 0x28620005  slti        $v0, $v1, 0x5
    ctx->pc = 0x72c050u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x72c054: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x72C054u;
    {
        const bool branch_taken_0x72c054 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72C058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72C054u;
        // 0x72c058: 0x3c110040  lui         $s1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72c054) {
            ctx->pc = 0x72C060u;
            goto label_72c060;
        }
    }
    ctx->pc = 0x72C05Cu;
    // 0x72c05c: 0x3c110180  lui         $s1, 0x180
    ctx->pc = 0x72c05cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)384 << 16));
label_72c060:
    // 0x72c060: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x72c060u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x72c064: 0x4a00088  bltz        $a1, . + 4 + (0x88 << 2)
    ctx->pc = 0x72C064u;
    {
        const bool branch_taken_0x72c064 = (GPR_S32(ctx, 5) < 0);
        ctx->pc = 0x72C068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72C064u;
        // 0x72c068: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72c064) {
            ctx->pc = 0x72C288u;
            goto label_72c288;
        }
    }
    ctx->pc = 0x72C06Cu;
    // 0x72c06c: 0x28a20019  slti        $v0, $a1, 0x19
    ctx->pc = 0x72c06cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)25) ? 1 : 0);
    // 0x72c070: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x72C070u;
    {
        const bool branch_taken_0x72c070 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72C074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72C070u;
        // 0x72c074: 0x28a20032  slti        $v0, $a1, 0x32 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)50) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72c070) {
            ctx->pc = 0x72C080u;
            goto label_72c080;
        }
    }
    ctx->pc = 0x72C078u;
    // 0x72c078: 0x10000084  b           . + 4 + (0x84 << 2)
    ctx->pc = 0x72C078u;
    {
        const bool branch_taken_0x72c078 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72C07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72C078u;
        // 0x72c07c: 0x36310200  ori         $s1, $s1, 0x200 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)512);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72c078) {
            ctx->pc = 0x72C28Cu;
            goto label_72c28c;
        }
    }
    ctx->pc = 0x72C080u;
label_72c080:
    // 0x72c080: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x72C080u;
    {
        const bool branch_taken_0x72c080 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72C084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72C080u;
        // 0x72c084: 0x28a2004b  slti        $v0, $a1, 0x4B (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)75) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72c080) {
            ctx->pc = 0x72C090u;
            goto label_72c090;
        }
    }
    ctx->pc = 0x72C088u;
    // 0x72c088: 0x10000080  b           . + 4 + (0x80 << 2)
    ctx->pc = 0x72C088u;
    {
        const bool branch_taken_0x72c088 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72C08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72C088u;
        // 0x72c08c: 0x36310400  ori         $s1, $s1, 0x400 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)1024);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72c088) {
            ctx->pc = 0x72C28Cu;
            goto label_72c28c;
        }
    }
    ctx->pc = 0x72C090u;
label_72c090:
    // 0x72c090: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x72C090u;
    {
        const bool branch_taken_0x72c090 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72C094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72C090u;
        // 0x72c094: 0x28a20064  slti        $v0, $a1, 0x64 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)100) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72c090) {
            ctx->pc = 0x72C0A0u;
            goto label_72c0a0;
        }
    }
    ctx->pc = 0x72C098u;
    // 0x72c098: 0x1000007c  b           . + 4 + (0x7C << 2)
    ctx->pc = 0x72C098u;
    {
        const bool branch_taken_0x72c098 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72C09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72C098u;
        // 0x72c09c: 0x36310800  ori         $s1, $s1, 0x800 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)2048);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72c098) {
            ctx->pc = 0x72C28Cu;
            goto label_72c28c;
        }
    }
    ctx->pc = 0x72C0A0u;
label_72c0a0:
    // 0x72c0a0: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x72C0A0u;
    {
        const bool branch_taken_0x72c0a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x72c0a0) {
            ctx->pc = 0x72C0A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x72C0A0u;
            // 0x72c0a4: 0xc6400010  lwc1        $f0, 0x10($s2) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x72C0B0u;
            goto label_72c0b0;
        }
    }
    ctx->pc = 0x72C0A8u;
    // 0x72c0a8: 0x10000078  b           . + 4 + (0x78 << 2)
    ctx->pc = 0x72C0A8u;
    {
        const bool branch_taken_0x72c0a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72C0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72C0A8u;
        // 0x72c0ac: 0x36311000  ori         $s1, $s1, 0x1000 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)4096);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72c0a8) {
            ctx->pc = 0x72C28Cu;
            goto label_72c28c;
        }
    }
    ctx->pc = 0x72C0B0u;
label_72c0b0:
    // 0x72c0b0: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x72c0b0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x72c0b4: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x72c0b4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x72c0b8: 0xa22023  subu        $a0, $a1, $v0
    ctx->pc = 0x72c0b8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x72c0bc: 0x28830064  slti        $v1, $a0, 0x64
    ctx->pc = 0x72c0bcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x72c0c0: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x72C0C0u;
    {
        const bool branch_taken_0x72c0c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x72C0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72C0C0u;
        // 0x72c0c4: 0x3c020200  lui         $v0, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)512 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72c0c0) {
            ctx->pc = 0x72C0CCu;
            goto label_72c0cc;
        }
    }
    ctx->pc = 0x72C0C8u;
    // 0x72c0c8: 0x2228825  or          $s1, $s1, $v0
    ctx->pc = 0x72c0c8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
label_72c0cc:
    // 0x72c0cc: 0x28a20096  slti        $v0, $a1, 0x96
    ctx->pc = 0x72c0ccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)150) ? 1 : 0);
    // 0x72c0d0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x72C0D0u;
    {
        const bool branch_taken_0x72c0d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72C0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72C0D0u;
        // 0x72c0d4: 0x28a200c8  slti        $v0, $a1, 0xC8 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)200) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72c0d0) {
            ctx->pc = 0x72C0E0u;
            goto label_72c0e0;
        }
    }
    ctx->pc = 0x72C0D8u;
    // 0x72c0d8: 0x1000006c  b           . + 4 + (0x6C << 2)
    ctx->pc = 0x72C0D8u;
    {
        const bool branch_taken_0x72c0d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72C0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72C0D8u;
        // 0x72c0dc: 0x36312000  ori         $s1, $s1, 0x2000 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)8192);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72c0d8) {
            ctx->pc = 0x72C28Cu;
            goto label_72c28c;
        }
    }
    ctx->pc = 0x72C0E0u;
label_72c0e0:
    // 0x72c0e0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x72C0E0u;
    {
        const bool branch_taken_0x72c0e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72C0E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72C0E0u;
        // 0x72c0e4: 0x288200c8  slti        $v0, $a0, 0xC8 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)200) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72c0e0) {
            ctx->pc = 0x72C0F0u;
            goto label_72c0f0;
        }
    }
    ctx->pc = 0x72C0E8u;
    // 0x72c0e8: 0x10000068  b           . + 4 + (0x68 << 2)
    ctx->pc = 0x72C0E8u;
    {
        const bool branch_taken_0x72c0e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72C0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72C0E8u;
        // 0x72c0ec: 0x36314000  ori         $s1, $s1, 0x4000 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)16384);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72c0e8) {
            ctx->pc = 0x72C28Cu;
            goto label_72c28c;
        }
    }
    ctx->pc = 0x72C0F0u;
label_72c0f0:
    // 0x72c0f0: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x72C0F0u;
    {
        const bool branch_taken_0x72c0f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72C0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72C0F0u;
        // 0x72c0f4: 0x3c020400  lui         $v0, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1024 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72c0f0) {
            ctx->pc = 0x72C0FCu;
            goto label_72c0fc;
        }
    }
    ctx->pc = 0x72C0F8u;
    // 0x72c0f8: 0x2228825  or          $s1, $s1, $v0
    ctx->pc = 0x72c0f8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
label_72c0fc:
    // 0x72c0fc: 0x10000063  b           . + 4 + (0x63 << 2)
    ctx->pc = 0x72C0FCu;
    {
        const bool branch_taken_0x72c0fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72C100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72C0FCu;
        // 0x72c100: 0x36318000  ori         $s1, $s1, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72c0fc) {
            ctx->pc = 0x72C28Cu;
            goto label_72c28c;
        }
    }
    ctx->pc = 0x72C104u;
label_72c104:
    // 0x72c104: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x72c104u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x72c108: 0x14620061  bne         $v1, $v0, . + 4 + (0x61 << 2)
    ctx->pc = 0x72C108u;
    {
        const bool branch_taken_0x72c108 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x72C10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72C108u;
        // 0x72c10c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72c108) {
            ctx->pc = 0x72C290u;
            goto label_72c290;
        }
    }
    ctx->pc = 0x72C110u;
    // 0x72c110: 0x8e420078  lw          $v0, 0x78($s2)
    ctx->pc = 0x72c110u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 120)));
    // 0x72c114: 0x5040003f  beql        $v0, $zero, . + 4 + (0x3F << 2)
    ctx->pc = 0x72C114u;
    {
        const bool branch_taken_0x72c114 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x72c114) {
            ctx->pc = 0x72C118u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x72C114u;
            // 0x72c118: 0x8e420028  lw          $v0, 0x28($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x72C214u;
            goto label_72c214;
        }
    }
    ctx->pc = 0x72C11Cu;
    // 0x72c11c: 0xc14df20  jal         func_537C80
    ctx->pc = 0x72C11Cu;
    SET_GPR_U32(ctx, 31, 0x72C124u);
    ctx->pc = 0x72C120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72C11Cu;
    // 0x72c120: 0x26440078  addiu       $a0, $s2, 0x78 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x72C11Cu, 0x72C124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72C124u;
label_72c124:
    // 0x72c124: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x72c124u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72c128: 0x90820b30  lbu         $v0, 0xB30($a0)
    ctx->pc = 0x72c128u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2864)));
    // 0x72c12c: 0x54400039  bnel        $v0, $zero, . + 4 + (0x39 << 2)
    ctx->pc = 0x72C12Cu;
    {
        const bool branch_taken_0x72c12c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x72c12c) {
            ctx->pc = 0x72C130u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x72C12Cu;
            // 0x72c130: 0x8e420028  lw          $v0, 0x28($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x72C214u;
            goto label_72c214;
        }
    }
    ctx->pc = 0x72C134u;
    // 0x72c134: 0x94840b1e  lhu         $a0, 0xB1E($a0)
    ctx->pc = 0x72c134u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2846)));
    // 0x72c138: 0x3c056179  lui         $a1, 0x6179
    ctx->pc = 0x72c138u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24953 << 16));
    // 0x72c13c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x72c13cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72c140: 0xc19002a  jal         func_6400A8
    ctx->pc = 0x72C140u;
    SET_GPR_U32(ctx, 31, 0x72C148u);
    ctx->pc = 0x72C144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72C140u;
    // 0x72c144: 0x34a56167  ori         $a1, $a1, 0x6167 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)24935);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6400A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6400A8u, 0x72C140u, 0x72C148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72C148u;
label_72c148:
    // 0x72c148: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x72c148u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x72c14c: 0x28c20064  slti        $v0, $a2, 0x64
    ctx->pc = 0x72c14cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x72c150: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x72C150u;
    {
        const bool branch_taken_0x72c150 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72C154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72C150u;
        // 0x72c154: 0x24020031  addiu       $v0, $zero, 0x31 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72c150) {
            ctx->pc = 0x72C16Cu;
            goto label_72c16c;
        }
    }
    ctx->pc = 0x72C158u;
    // 0x72c158: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x72c158u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x72c15c: 0x46102a  slt         $v0, $v0, $a2
    ctx->pc = 0x72c15cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x72c160: 0x24030101  addiu       $v1, $zero, 0x101
    ctx->pc = 0x72c160u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 257));
    // 0x72c164: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x72C164u;
    {
        const bool branch_taken_0x72c164 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72C168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72C164u;
        // 0x72c168: 0x62880a  movz        $s1, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72c164) {
            ctx->pc = 0x72C210u;
            goto label_72c210;
        }
    }
    ctx->pc = 0x72C16Cu;
label_72c16c:
    // 0x72c16c: 0x28c200c8  slti        $v0, $a2, 0xC8
    ctx->pc = 0x72c16cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)200) ? 1 : 0);
    // 0x72c170: 0x14400027  bnez        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x72C170u;
    {
        const bool branch_taken_0x72c170 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72C174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72C170u;
        // 0x72c174: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72c170) {
            ctx->pc = 0x72C210u;
            goto label_72c210;
        }
    }
    ctx->pc = 0x72C178u;
    // 0x72c178: 0xc6400010  lwc1        $f0, 0x10($s2)
    ctx->pc = 0x72c178u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x72c17c: 0x3c030800  lui         $v1, 0x800
    ctx->pc = 0x72c17cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2048 << 16));
    // 0x72c180: 0x240200c7  addiu       $v0, $zero, 0xC7
    ctx->pc = 0x72c180u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 199));
    // 0x72c184: 0x34630002  ori         $v1, $v1, 0x2
    ctx->pc = 0x72c184u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
    // 0x72c188: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x72c188u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x72c18c: 0x44040800  mfc1        $a0, $f1
    ctx->pc = 0x72c18cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x72c190: 0x28c500fa  slti        $a1, $a2, 0xFA
    ctx->pc = 0x72c190u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)250) ? 1 : 0);
    // 0x72c194: 0xc43823  subu        $a3, $a2, $a0
    ctx->pc = 0x72c194u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x72c198: 0x47102a  slt         $v0, $v0, $a3
    ctx->pc = 0x72c198u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x72c19c: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x72C19Cu;
    {
        const bool branch_taken_0x72c19c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x72C1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72C19Cu;
        // 0x72c1a0: 0x62880a  movz        $s1, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72c19c) {
            ctx->pc = 0x72C1ACu;
            goto label_72c1ac;
        }
    }
    ctx->pc = 0x72C1A4u;
    // 0x72c1a4: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x72C1A4u;
    {
        const bool branch_taken_0x72c1a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72C1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72C1A4u;
        // 0x72c1a8: 0x36310004  ori         $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72c1a4) {
            ctx->pc = 0x72C210u;
            goto label_72c210;
        }
    }
    ctx->pc = 0x72C1ACu;
label_72c1ac:
    // 0x72c1ac: 0x28c2012c  slti        $v0, $a2, 0x12C
    ctx->pc = 0x72c1acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)300) ? 1 : 0);
    // 0x72c1b0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x72C1B0u;
    {
        const bool branch_taken_0x72c1b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72C1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72C1B0u;
        // 0x72c1b4: 0x28e2012c  slti        $v0, $a3, 0x12C (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)300) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72c1b0) {
            ctx->pc = 0x72C1C0u;
            goto label_72c1c0;
        }
    }
    ctx->pc = 0x72C1B8u;
    // 0x72c1b8: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x72C1B8u;
    {
        const bool branch_taken_0x72c1b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72C1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72C1B8u;
        // 0x72c1bc: 0x36310008  ori         $s1, $s1, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72c1b8) {
            ctx->pc = 0x72C210u;
            goto label_72c210;
        }
    }
    ctx->pc = 0x72C1C0u;
label_72c1c0:
    // 0x72c1c0: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x72C1C0u;
    {
        const bool branch_taken_0x72c1c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72C1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72C1C0u;
        // 0x72c1c4: 0x3c021000  lui         $v0, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72c1c0) {
            ctx->pc = 0x72C1CCu;
            goto label_72c1cc;
        }
    }
    ctx->pc = 0x72C1C8u;
    // 0x72c1c8: 0x2228825  or          $s1, $s1, $v0
    ctx->pc = 0x72c1c8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
label_72c1cc:
    // 0x72c1cc: 0x28c20190  slti        $v0, $a2, 0x190
    ctx->pc = 0x72c1ccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)400) ? 1 : 0);
    // 0x72c1d0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x72C1D0u;
    {
        const bool branch_taken_0x72c1d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72C1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72C1D0u;
        // 0x72c1d4: 0x2402018f  addiu       $v0, $zero, 0x18F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 399));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72c1d0) {
            ctx->pc = 0x72C1E0u;
            goto label_72c1e0;
        }
    }
    ctx->pc = 0x72C1D8u;
    // 0x72c1d8: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x72C1D8u;
    {
        const bool branch_taken_0x72c1d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72C1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72C1D8u;
        // 0x72c1dc: 0x36310010  ori         $s1, $s1, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)16);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72c1d8) {
            ctx->pc = 0x72C210u;
            goto label_72c210;
        }
    }
    ctx->pc = 0x72C1E0u;
label_72c1e0:
    // 0x72c1e0: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x72c1e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x72c1e4: 0x47102a  slt         $v0, $v0, $a3
    ctx->pc = 0x72c1e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x72c1e8: 0x28c301f4  slti        $v1, $a2, 0x1F4
    ctx->pc = 0x72c1e8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)500) ? 1 : 0);
    // 0x72c1ec: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x72C1ECu;
    {
        const bool branch_taken_0x72c1ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x72C1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72C1ECu;
        // 0x72c1f0: 0x82880a  movz        $s1, $a0, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72c1ec) {
            ctx->pc = 0x72C210u;
            goto label_72c210;
        }
    }
    ctx->pc = 0x72C1F4u;
    // 0x72c1f4: 0x240201f3  addiu       $v0, $zero, 0x1F3
    ctx->pc = 0x72c1f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 499));
    // 0x72c1f8: 0x36240040  ori         $a0, $s1, 0x40
    ctx->pc = 0x72c1f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)64);
    // 0x72c1fc: 0x47102a  slt         $v0, $v0, $a3
    ctx->pc = 0x72c1fcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x72c200: 0x28c50258  slti        $a1, $a2, 0x258
    ctx->pc = 0x72c200u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)600) ? 1 : 0);
    // 0x72c204: 0x82880a  movz        $s1, $a0, $v0
    ctx->pc = 0x72c204u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 4));
    // 0x72c208: 0x36230080  ori         $v1, $s1, 0x80
    ctx->pc = 0x72c208u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)128);
    // 0x72c20c: 0x65880a  movz        $s1, $v1, $a1
    ctx->pc = 0x72c20cu;
    if (GPR_U64(ctx, 5) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
label_72c210:
    // 0x72c210: 0x8e420028  lw          $v0, 0x28($s2)
    ctx->pc = 0x72c210u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
label_72c214:
    // 0x72c214: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x72C214u;
    {
        const bool branch_taken_0x72c214 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72C218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72C214u;
        // 0x72c218: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72c214) {
            ctx->pc = 0x72C290u;
            goto label_72c290;
        }
    }
    ctx->pc = 0x72C21Cu;
    // 0x72c21c: 0xc14df20  jal         func_537C80
    ctx->pc = 0x72C21Cu;
    SET_GPR_U32(ctx, 31, 0x72C224u);
    ctx->pc = 0x72C220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72C21Cu;
    // 0x72c220: 0x26440028  addiu       $a0, $s2, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x72C21Cu, 0x72C224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72C224u;
label_72c224:
    // 0x72c224: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x72c224u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72c228: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x72c228u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x72c22c: 0x90820b30  lbu         $v0, 0xB30($a0)
    ctx->pc = 0x72c22cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2864)));
    // 0x72c230: 0x14430017  bne         $v0, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x72C230u;
    {
        const bool branch_taken_0x72c230 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x72C234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72C230u;
        // 0x72c234: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72c230) {
            ctx->pc = 0x72C290u;
            goto label_72c290;
        }
    }
    ctx->pc = 0x72C238u;
    // 0x72c238: 0x94840b1e  lhu         $a0, 0xB1E($a0)
    ctx->pc = 0x72c238u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2846)));
    // 0x72c23c: 0x3c056179  lui         $a1, 0x6179
    ctx->pc = 0x72c23cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24953 << 16));
    // 0x72c240: 0x34a56367  ori         $a1, $a1, 0x6367
    ctx->pc = 0x72c240u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25447);
    // 0x72c244: 0xc19002a  jal         func_6400A8
    ctx->pc = 0x72C244u;
    SET_GPR_U32(ctx, 31, 0x72C24Cu);
    ctx->pc = 0x72C248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72C244u;
    // 0x72c248: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6400A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6400A8u, 0x72C244u, 0x72C24Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72C24Cu;
label_72c24c:
    // 0x72c24c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x72c24cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x72c250: 0x480000d  bltz        $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x72C250u;
    {
        const bool branch_taken_0x72c250 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x72C254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72C250u;
        // 0x72c254: 0x3c020010  lui         $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72c250) {
            ctx->pc = 0x72C288u;
            goto label_72c288;
        }
    }
    ctx->pc = 0x72C258u;
    // 0x72c258: 0x28820032  slti        $v0, $a0, 0x32
    ctx->pc = 0x72c258u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)50) ? 1 : 0);
    // 0x72c25c: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x72C25Cu;
    {
        const bool branch_taken_0x72c25c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72C260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72C25Cu;
        // 0x72c260: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72c25c) {
            ctx->pc = 0x72C290u;
            goto label_72c290;
        }
    }
    ctx->pc = 0x72C264u;
    // 0x72c264: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x72c264u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x72c268: 0x2883004b  slti        $v1, $a0, 0x4B
    ctx->pc = 0x72c268u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)75) ? 1 : 0);
    // 0x72c26c: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x72C26Cu;
    {
        const bool branch_taken_0x72c26c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x72C270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72C26Cu;
        // 0x72c270: 0x2228825  or          $s1, $s1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72c26c) {
            ctx->pc = 0x72C28Cu;
            goto label_72c28c;
        }
    }
    ctx->pc = 0x72C274u;
    // 0x72c274: 0x3c020004  lui         $v0, 0x4
    ctx->pc = 0x72c274u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
    // 0x72c278: 0x28830064  slti        $v1, $a0, 0x64
    ctx->pc = 0x72c278u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x72c27c: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x72C27Cu;
    {
        const bool branch_taken_0x72c27c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x72C280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72C27Cu;
        // 0x72c280: 0x2228825  or          $s1, $s1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72c27c) {
            ctx->pc = 0x72C28Cu;
            goto label_72c28c;
        }
    }
    ctx->pc = 0x72C284u;
    // 0x72c284: 0x3c020008  lui         $v0, 0x8
    ctx->pc = 0x72c284u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8 << 16));
label_72c288:
    // 0x72c288: 0x2228825  or          $s1, $s1, $v0
    ctx->pc = 0x72c288u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
label_72c28c:
    // 0x72c28c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x72c28cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_72c290:
    // 0x72c290: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x72c290u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x72c294: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x72c294u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x72c298: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x72c298u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x72c29c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x72c29cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x72c2a0: 0x3e00008  jr          $ra
    ctx->pc = 0x72C2A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x72C2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72C2A0u;
        // 0x72c2a4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72C2A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x72C2A8u;
}
