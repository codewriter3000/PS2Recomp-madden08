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

// Function: FUN_0030fa30
// Address: 0x30fa30 - 0x30fb20
void FUN_0030fa30_0x30fa30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0030fa30_0x30fa30");
#endif

    switch (ctx->pc) {
        case 0x30fa30u: goto label_30fa30;
        case 0x30fa34u: goto label_30fa34;
        case 0x30fa38u: goto label_30fa38;
        case 0x30fa3cu: goto label_30fa3c;
        case 0x30fa40u: goto label_30fa40;
        case 0x30fa44u: goto label_30fa44;
        case 0x30fa48u: goto label_30fa48;
        case 0x30fa4cu: goto label_30fa4c;
        case 0x30fa50u: goto label_30fa50;
        case 0x30fa54u: goto label_30fa54;
        case 0x30fa58u: goto label_30fa58;
        case 0x30fa5cu: goto label_30fa5c;
        case 0x30fa60u: goto label_30fa60;
        case 0x30fa64u: goto label_30fa64;
        case 0x30fa68u: goto label_30fa68;
        case 0x30fa6cu: goto label_30fa6c;
        case 0x30fa70u: goto label_30fa70;
        case 0x30fa74u: goto label_30fa74;
        case 0x30fa78u: goto label_30fa78;
        case 0x30fa7cu: goto label_30fa7c;
        case 0x30fa80u: goto label_30fa80;
        case 0x30fa84u: goto label_30fa84;
        case 0x30fa88u: goto label_30fa88;
        case 0x30fa8cu: goto label_30fa8c;
        case 0x30fa90u: goto label_30fa90;
        case 0x30fa94u: goto label_30fa94;
        case 0x30fa98u: goto label_30fa98;
        case 0x30fa9cu: goto label_30fa9c;
        case 0x30faa0u: goto label_30faa0;
        case 0x30faa4u: goto label_30faa4;
        case 0x30faa8u: goto label_30faa8;
        case 0x30faacu: goto label_30faac;
        case 0x30fab0u: goto label_30fab0;
        case 0x30fab4u: goto label_30fab4;
        case 0x30fab8u: goto label_30fab8;
        case 0x30fabcu: goto label_30fabc;
        case 0x30fac0u: goto label_30fac0;
        case 0x30fac4u: goto label_30fac4;
        case 0x30fac8u: goto label_30fac8;
        case 0x30faccu: goto label_30facc;
        case 0x30fad0u: goto label_30fad0;
        case 0x30fad4u: goto label_30fad4;
        case 0x30fad8u: goto label_30fad8;
        case 0x30fadcu: goto label_30fadc;
        case 0x30fae0u: goto label_30fae0;
        case 0x30fae4u: goto label_30fae4;
        case 0x30fae8u: goto label_30fae8;
        case 0x30faecu: goto label_30faec;
        case 0x30faf0u: goto label_30faf0;
        case 0x30faf4u: goto label_30faf4;
        case 0x30faf8u: goto label_30faf8;
        case 0x30fafcu: goto label_30fafc;
        case 0x30fb00u: goto label_30fb00;
        case 0x30fb04u: goto label_30fb04;
        case 0x30fb08u: goto label_30fb08;
        case 0x30fb0cu: goto label_30fb0c;
        case 0x30fb10u: goto label_30fb10;
        case 0x30fb14u: goto label_30fb14;
        case 0x30fb18u: goto label_30fb18;
        case 0x30fb1cu: goto label_30fb1c;
        default: break;
    }

    ctx->pc = 0x30fa30u;

label_30fa30:
    // 0x30fa30: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x30fa30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_30fa34:
    // 0x30fa34: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x30fa34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_30fa38:
    // 0x30fa38: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x30fa38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_30fa3c:
    // 0x30fa3c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x30fa3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_30fa40:
    // 0x30fa40: 0x3c110097  lui         $s1, 0x97
    ctx->pc = 0x30fa40u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)151 << 16));
label_30fa44:
    // 0x30fa44: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x30fa44u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
label_30fa48:
    // 0x30fa48: 0x26233058  addiu       $v1, $s1, 0x3058
    ctx->pc = 0x30fa48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 12376));
label_30fa4c:
    // 0x30fa4c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x30fa4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_30fa50:
    // 0x30fa50: 0x8c620098  lw          $v0, 0x98($v1)
    ctx->pc = 0x30fa50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 152)));
label_30fa54:
    // 0x30fa54: 0x40f809  jalr        $v0
label_30fa58:
    if (ctx->pc == 0x30FA58u) {
        ctx->pc = 0x30FA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FA54u;
        // 0x30fa58: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FA5Cu;
        goto label_30fa5c;
    }
    ctx->pc = 0x30FA54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30FA5Cu);
        ctx->pc = 0x30FA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FA54u;
        // 0x30fa58: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30FA54u, 0x30FA5Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30FA5Cu;
label_30fa5c:
    // 0x30fa5c: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x30fa5cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_30fa60:
    // 0x30fa60: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x30fa60u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_30fa64:
    // 0x30fa64: 0x4680a520  cvt.s.w     $f20, $f20
    ctx->pc = 0x30fa64u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[20], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
label_30fa68:
    // 0x30fa68: 0x8cf02cc0  lw          $s0, 0x2CC0($a3)
    ctx->pc = 0x30fa68u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11456)));
label_30fa6c:
    // 0x30fa6c: 0x1200001a  beqz        $s0, . + 4 + (0x1A << 2)
label_30fa70:
    if (ctx->pc == 0x30FA70u) {
        ctx->pc = 0x30FA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FA6Cu;
        // 0x30fa70: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FA74u;
        goto label_30fa74;
    }
    ctx->pc = 0x30FA6Cu;
    {
        const bool branch_taken_0x30fa6c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x30FA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FA6Cu;
        // 0x30fa70: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30fa6c) {
            ctx->pc = 0x30FAD8u;
            goto label_30fad8;
        }
    }
    ctx->pc = 0x30FA74u;
label_30fa74:
    // 0x30fa74: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30fa74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30fa78:
    // 0x30fa78: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x30fa78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_30fa7c:
    // 0x30fa7c: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x30fa7cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_30fa80:
    // 0x30fa80: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x30fa80u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_30fa84:
    // 0x30fa84: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x30fa84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_30fa88:
    // 0x30fa88: 0xace52cc0  sw          $a1, 0x2CC0($a3)
    ctx->pc = 0x30fa88u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11456), GPR_U32(ctx, 5));
label_30fa8c:
    // 0x30fa8c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x30fa8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_30fa90:
    // 0x30fa90: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x30fa90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_30fa94:
    // 0x30fa94: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x30fa94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_30fa98:
    // 0x30fa98: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x30fa98u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_30fa9c:
    // 0x30fa9c: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_30faa0:
    if (ctx->pc == 0x30FAA0u) {
        ctx->pc = 0x30FAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FA9Cu;
        // 0x30faa0: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FAA4u;
        goto label_30faa4;
    }
    ctx->pc = 0x30FA9Cu;
    {
        const bool branch_taken_0x30fa9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30fa9c) {
            ctx->pc = 0x30FAA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30FA9Cu;
            // 0x30faa0: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30FAB8u;
            goto label_30fab8;
        }
    }
    ctx->pc = 0x30FAA4u;
label_30faa4:
    // 0x30faa4: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x30faa4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_30faa8:
    // 0x30faa8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x30faa8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_30faac:
    // 0x30faac: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x30faacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_30fab0:
    // 0x30fab0: 0x10000006  b           . + 4 + (0x6 << 2)
label_30fab4:
    if (ctx->pc == 0x30FAB4u) {
        ctx->pc = 0x30FAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FAB0u;
        // 0x30fab4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FAB8u;
        goto label_30fab8;
    }
    ctx->pc = 0x30FAB0u;
    {
        const bool branch_taken_0x30fab0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30FAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FAB0u;
        // 0x30fab4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30fab0) {
            ctx->pc = 0x30FACCu;
            goto label_30facc;
        }
    }
    ctx->pc = 0x30FAB8u;
label_30fab8:
    // 0x30fab8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x30fab8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_30fabc:
    // 0x30fabc: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x30fabcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_30fac0:
    // 0x30fac0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x30fac0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_30fac4:
    // 0x30fac4: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x30fac4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_30fac8:
    // 0x30fac8: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x30fac8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_30facc:
    // 0x30facc: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x30faccu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_30fad0:
    // 0x30fad0: 0x1000000d  b           . + 4 + (0xD << 2)
label_30fad4:
    if (ctx->pc == 0x30FAD4u) {
        ctx->pc = 0x30FAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FAD0u;
        // 0x30fad4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FAD8u;
        goto label_30fad8;
    }
    ctx->pc = 0x30FAD0u;
    {
        const bool branch_taken_0x30fad0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30FAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FAD0u;
        // 0x30fad4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30fad0) {
            ctx->pc = 0x30FB08u;
            goto label_30fb08;
        }
    }
    ctx->pc = 0x30FAD8u;
label_30fad8:
    // 0x30fad8: 0x8e223058  lw          $v0, 0x3058($s1)
    ctx->pc = 0x30fad8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12376)));
label_30fadc:
    // 0x30fadc: 0x40f809  jalr        $v0
label_30fae0:
    if (ctx->pc == 0x30FAE0u) {
        ctx->pc = 0x30FAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FADCu;
        // 0x30fae0: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FAE4u;
        goto label_30fae4;
    }
    ctx->pc = 0x30FADCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30FAE4u);
        ctx->pc = 0x30FAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FADCu;
        // 0x30fae0: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30FADCu, 0x30FAE4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30FAE4u;
label_30fae4:
    // 0x30fae4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30fae4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30fae8:
    // 0x30fae8: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x30fae8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_30faec:
    // 0x30faec: 0xc0ca318  jal         func_328C60
label_30faf0:
    if (ctx->pc == 0x30FAF0u) {
        ctx->pc = 0x30FAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FAECu;
        // 0x30faf0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FAF4u;
        goto label_30faf4;
    }
    ctx->pc = 0x30FAECu;
    SET_GPR_U32(ctx, 31, 0x30FAF4u);
    ctx->pc = 0x30FAF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30FAECu;
    // 0x30faf0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30FAECu, 0x30FAF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30FAF4u;
label_30faf4:
    // 0x30faf4: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30faf4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30faf8:
    // 0x30faf8: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x30faf8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_30fafc:
    // 0x30fafc: 0x24637e10  addiu       $v1, $v1, 0x7E10
    ctx->pc = 0x30fafcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32272));
label_30fb00:
    // 0x30fb00: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x30fb00u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30fb04:
    // 0x30fb04: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x30fb04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_30fb08:
    // 0x30fb08: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x30fb08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_30fb0c:
    // 0x30fb0c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x30fb0cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_30fb10:
    // 0x30fb10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x30fb10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_30fb14:
    // 0x30fb14: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x30fb14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_30fb18:
    // 0x30fb18: 0x3e00008  jr          $ra
label_30fb1c:
    if (ctx->pc == 0x30FB1Cu) {
        ctx->pc = 0x30FB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FB18u;
        // 0x30fb1c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FB20u;
        goto label_fallthrough_0x30fb18;
    }
    ctx->pc = 0x30FB18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30FB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FB18u;
        // 0x30fb1c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30FB18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x30fb18:
    ctx->pc = 0x30FB20u;
}
