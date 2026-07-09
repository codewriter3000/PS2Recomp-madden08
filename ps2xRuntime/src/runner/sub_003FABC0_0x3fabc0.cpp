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

// Function: sub_003FABC0
// Address: 0x3fabc0 - 0x3fae78
void sub_003FABC0_0x3fabc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003FABC0_0x3fabc0");
#endif

    switch (ctx->pc) {
        case 0x3fac08u: goto label_3fac08;
        case 0x3fac28u: goto label_3fac28;
        case 0x3fac38u: goto label_3fac38;
        case 0x3fac58u: goto label_3fac58;
        case 0x3fac64u: goto label_3fac64;
        case 0x3fac80u: goto label_3fac80;
        case 0x3fac8cu: goto label_3fac8c;
        case 0x3faca4u: goto label_3faca4;
        case 0x3facbcu: goto label_3facbc;
        case 0x3facd4u: goto label_3facd4;
        case 0x3facecu: goto label_3facec;
        case 0x3fad0cu: goto label_3fad0c;
        case 0x3fad20u: goto label_3fad20;
        case 0x3fad34u: goto label_3fad34;
        case 0x3fad54u: goto label_3fad54;
        case 0x3fad78u: goto label_3fad78;
        case 0x3fad8cu: goto label_3fad8c;
        case 0x3fad9cu: goto label_3fad9c;
        case 0x3fadb4u: goto label_3fadb4;
        case 0x3faddcu: goto label_3faddc;
        case 0x3fadf0u: goto label_3fadf0;
        case 0x3fae04u: goto label_3fae04;
        case 0x3fae14u: goto label_3fae14;
        case 0x3fae28u: goto label_3fae28;
        default: break;
    }

    ctx->pc = 0x3fabc0u;

    // 0x3fabc0: 0x27bdfe70  addiu       $sp, $sp, -0x190
    ctx->pc = 0x3fabc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966896));
    // 0x3fabc4: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3fabc4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3fabc8: 0x7fb50130  sq          $s5, 0x130($sp)
    ctx->pc = 0x3fabc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 21));
    // 0x3fabcc: 0x24a52278  addiu       $a1, $a1, 0x2278
    ctx->pc = 0x3fabccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8824));
    // 0x3fabd0: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x3fabd0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fabd4: 0x7fb00180  sq          $s0, 0x180($sp)
    ctx->pc = 0x3fabd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 16));
    // 0x3fabd8: 0x26b00f48  addiu       $s0, $s5, 0xF48
    ctx->pc = 0x3fabd8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 3912));
    // 0x3fabdc: 0x7fb10170  sq          $s1, 0x170($sp)
    ctx->pc = 0x3fabdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 17));
    // 0x3fabe0: 0x7fb30150  sq          $s3, 0x150($sp)
    ctx->pc = 0x3fabe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 19));
    // 0x3fabe4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3fabe4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fabe8: 0x7fb20160  sq          $s2, 0x160($sp)
    ctx->pc = 0x3fabe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 18));
    // 0x3fabec: 0x7fb40140  sq          $s4, 0x140($sp)
    ctx->pc = 0x3fabecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 20));
    // 0x3fabf0: 0x7fb60120  sq          $s6, 0x120($sp)
    ctx->pc = 0x3fabf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 22));
    // 0x3fabf4: 0x7fb70110  sq          $s7, 0x110($sp)
    ctx->pc = 0x3fabf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 23));
    // 0x3fabf8: 0x7fbe0100  sq          $fp, 0x100($sp)
    ctx->pc = 0x3fabf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 30));
    // 0x3fabfc: 0xffbf00f0  sd          $ra, 0xF0($sp)
    ctx->pc = 0x3fabfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 240), GPR_U64(ctx, 31));
    // 0x3fac00: 0xc100a24  jal         func_402890
    ctx->pc = 0x3FAC00u;
    SET_GPR_U32(ctx, 31, 0x3FAC08u);
    ctx->pc = 0x3FAC04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FAC00u;
    // 0x3fac04: 0x26b30030  addiu       $s3, $s5, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 21), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x402890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x402890u, 0x3FAC00u, 0x3FAC08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FAC08u;
label_3fac08:
    // 0x3fac08: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3fac08u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fac0c: 0x12200006  beqz        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x3FAC0Cu;
    {
        const bool branch_taken_0x3fac0c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FAC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FAC0Cu;
        // 0x3fac10: 0x3c070010  lui         $a3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fac0c) {
            ctx->pc = 0x3FAC28u;
            goto label_3fac28;
        }
    }
    ctx->pc = 0x3FAC14u;
    // 0x3fac14: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3fac14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fac18: 0x24e720a8  addiu       $a3, $a3, 0x20A8
    ctx->pc = 0x3fac18u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8360));
    // 0x3fac1c: 0x26a500b0  addiu       $a1, $s5, 0xB0
    ctx->pc = 0x3fac1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 176));
    // 0x3fac20: 0xc100b30  jal         func_402CC0
    ctx->pc = 0x3FAC20u;
    SET_GPR_U32(ctx, 31, 0x3FAC28u);
    ctx->pc = 0x3FAC24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FAC20u;
    // 0x3fac24: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x402CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x402CC0u, 0x3FAC20u, 0x3FAC28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FAC28u;
label_3fac28:
    // 0x3fac28: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3fac28u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3fac2c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3fac2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fac30: 0xc100a24  jal         func_402890
    ctx->pc = 0x3FAC30u;
    SET_GPR_U32(ctx, 31, 0x3FAC38u);
    ctx->pc = 0x3FAC34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FAC30u;
    // 0x3fac34: 0x24a52288  addiu       $a1, $a1, 0x2288 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8840));
    ctx->in_delay_slot = false;
    ctx->pc = 0x402890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x402890u, 0x3FAC30u, 0x3FAC38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FAC38u;
label_3fac38:
    // 0x3fac38: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3fac38u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fac3c: 0x12200041  beqz        $s1, . + 4 + (0x41 << 2)
    ctx->pc = 0x3FAC3Cu;
    {
        const bool branch_taken_0x3fac3c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FAC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FAC3Cu;
        // 0x3fac40: 0x3c170010  lui         $s7, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fac3c) {
            ctx->pc = 0x3FAD44u;
            goto label_3fad44;
        }
    }
    ctx->pc = 0x3FAC44u;
    // 0x3fac44: 0x3c1e0010  lui         $fp, 0x10
    ctx->pc = 0x3fac44u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)16 << 16));
    // 0x3fac48: 0x27b40050  addiu       $s4, $sp, 0x50
    ctx->pc = 0x3fac48u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x3fac4c: 0x27b200a0  addiu       $s2, $sp, 0xA0
    ctx->pc = 0x3fac4cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x3fac50: 0x3c160010  lui         $s6, 0x10
    ctx->pc = 0x3fac50u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)16 << 16));
    // 0x3fac54: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x3fac54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
label_3fac58:
    // 0x3fac58: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3fac58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fac5c: 0xc100a24  jal         func_402890
    ctx->pc = 0x3FAC5Cu;
    SET_GPR_U32(ctx, 31, 0x3FAC64u);
    ctx->pc = 0x3FAC60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FAC5Cu;
    // 0x3fac60: 0x24452298  addiu       $a1, $v0, 0x2298 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 8856));
    ctx->in_delay_slot = false;
    ctx->pc = 0x402890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x402890u, 0x3FAC5Cu, 0x3FAC64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FAC64u;
label_3fac64:
    // 0x3fac64: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3fac64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fac68: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3fac68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fac6c: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x3fac6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x3fac70: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3fac70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fac74: 0x24060050  addiu       $a2, $zero, 0x50
    ctx->pc = 0x3fac74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x3fac78: 0xc100b30  jal         func_402CC0
    ctx->pc = 0x3FAC78u;
    SET_GPR_U32(ctx, 31, 0x3FAC80u);
    ctx->pc = 0x3FAC7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FAC78u;
    // 0x3fac7c: 0x244720a8  addiu       $a3, $v0, 0x20A8 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 8360));
    ctx->in_delay_slot = false;
    ctx->pc = 0x402CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x402CC0u, 0x3FAC78u, 0x3FAC80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FAC80u;
label_3fac80:
    // 0x3fac80: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3fac80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fac84: 0xc0f8010  jal         func_3E0040
    ctx->pc = 0x3FAC84u;
    SET_GPR_U32(ctx, 31, 0x3FAC8Cu);
    ctx->pc = 0x3FAC88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FAC84u;
    // 0x3fac88: 0x26e522a8  addiu       $a1, $s7, 0x22A8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 8872));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0040u, 0x3FAC84u, 0x3FAC8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FAC8Cu;
label_3fac8c:
    // 0x3fac8c: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x3FAC8Cu;
    {
        const bool branch_taken_0x3fac8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FAC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FAC8Cu;
        // 0x3fac90: 0x27c522c0  addiu       $a1, $fp, 0x22C0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 8896));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fac8c) {
            ctx->pc = 0x3FAD14u;
            goto label_3fad14;
        }
    }
    ctx->pc = 0x3FAC94u;
    // 0x3fac94: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3fac94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fac98: 0x266600c0  addiu       $a2, $s3, 0xC0
    ctx->pc = 0x3fac98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 192));
    // 0x3fac9c: 0xc0feace  jal         func_3FAB38
    ctx->pc = 0x3FAC9Cu;
    SET_GPR_U32(ctx, 31, 0x3FACA4u);
    ctx->pc = 0x3FACA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FAC9Cu;
    // 0x3faca0: 0x24070040  addiu       $a3, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FAB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FAB38u, 0x3FAC9Cu, 0x3FACA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FACA4u;
label_3faca4:
    // 0x3faca4: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x3faca4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x3faca8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x3faca8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3facac: 0x244522c8  addiu       $a1, $v0, 0x22C8
    ctx->pc = 0x3facacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 8904));
    // 0x3facb0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3facb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3facb4: 0xc0feace  jal         func_3FAB38
    ctx->pc = 0x3FACB4u;
    SET_GPR_U32(ctx, 31, 0x3FACBCu);
    ctx->pc = 0x3FACB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FACB4u;
    // 0x3facb8: 0x24070050  addiu       $a3, $zero, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FAB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FAB38u, 0x3FACB4u, 0x3FACBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FACBCu;
label_3facbc:
    // 0x3facbc: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x3facbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x3facc0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3facc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3facc4: 0x244522d8  addiu       $a1, $v0, 0x22D8
    ctx->pc = 0x3facc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 8920));
    // 0x3facc8: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x3facc8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3faccc: 0xc0feace  jal         func_3FAB38
    ctx->pc = 0x3FACCCu;
    SET_GPR_U32(ctx, 31, 0x3FACD4u);
    ctx->pc = 0x3FACD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FACCCu;
    // 0x3facd0: 0x24070050  addiu       $a3, $zero, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FAB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FAB38u, 0x3FACCCu, 0x3FACD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FACD4u;
label_3facd4:
    // 0x3facd4: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x3facd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x3facd8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3facd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3facdc: 0x244522e8  addiu       $a1, $v0, 0x22E8
    ctx->pc = 0x3facdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 8936));
    // 0x3face0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x3face0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3face4: 0xc0feace  jal         func_3FAB38
    ctx->pc = 0x3FACE4u;
    SET_GPR_U32(ctx, 31, 0x3FACECu);
    ctx->pc = 0x3FACE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FACE4u;
    // 0x3face8: 0x24070050  addiu       $a3, $zero, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FAB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FAB38u, 0x3FACE4u, 0x3FACECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FACECu;
label_3facec:
    // 0x3facec: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x3facecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x3facf0: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x3facf0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3facf4: 0x244622f8  addiu       $a2, $v0, 0x22F8
    ctx->pc = 0x3facf4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 8952));
    // 0x3facf8: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x3facf8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3facfc: 0x26a40130  addiu       $a0, $s5, 0x130
    ctx->pc = 0x3facfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 304));
    // 0x3fad00: 0x2405007f  addiu       $a1, $zero, 0x7F
    ctx->pc = 0x3fad00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x3fad04: 0xc0f7ff6  jal         func_3DFFD8
    ctx->pc = 0x3FAD04u;
    SET_GPR_U32(ctx, 31, 0x3FAD0Cu);
    ctx->pc = 0x3FAD08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FAD04u;
    // 0x3fad08: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DFFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DFFD8u, 0x3FAD04u, 0x3FAD0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FAD0Cu;
label_3fad0c:
    // 0x3fad0c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x3FAD0Cu;
    {
        const bool branch_taken_0x3fad0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FAD10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FAD0Cu;
        // 0x3fad10: 0x3c050010  lui         $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fad0c) {
            ctx->pc = 0x3FAD48u;
            goto label_3fad48;
        }
    }
    ctx->pc = 0x3FAD14u;
label_3fad14:
    // 0x3fad14: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3fad14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fad18: 0xc100a24  jal         func_402890
    ctx->pc = 0x3FAD18u;
    SET_GPR_U32(ctx, 31, 0x3FAD20u);
    ctx->pc = 0x3FAD1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FAD18u;
    // 0x3fad1c: 0x26c52308  addiu       $a1, $s6, 0x2308 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 8968));
    ctx->in_delay_slot = false;
    ctx->pc = 0x402890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x402890u, 0x3FAD18u, 0x3FAD20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FAD20u;
label_3fad20:
    // 0x3fad20: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3fad20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fad24: 0x56000005  bnel        $s0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x3FAD24u;
    {
        const bool branch_taken_0x3fad24 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x3fad24) {
            ctx->pc = 0x3FAD28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FAD24u;
            // 0x3fad28: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FAD3Cu;
            goto label_3fad3c;
        }
    }
    ctx->pc = 0x3FAD2Cu;
    // 0x3fad2c: 0xc100976  jal         func_4025D8
    ctx->pc = 0x3FAD2Cu;
    SET_GPR_U32(ctx, 31, 0x3FAD34u);
    ctx->pc = 0x3FAD30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FAD2Cu;
    // 0x3fad30: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4025D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4025D8u, 0x3FAD2Cu, 0x3FAD34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FAD34u;
label_3fad34:
    // 0x3fad34: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3fad34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fad38: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x3fad38u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3fad3c:
    // 0x3fad3c: 0x1620ffc6  bnez        $s1, . + 4 + (-0x3A << 2)
    ctx->pc = 0x3FAD3Cu;
    {
        const bool branch_taken_0x3fad3c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x3FAD40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FAD3Cu;
        // 0x3fad40: 0x3c020010  lui         $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fad3c) {
            ctx->pc = 0x3FAC58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3fac58;
        }
    }
    ctx->pc = 0x3FAD44u;
label_3fad44:
    // 0x3fad44: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3fad44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
label_3fad48:
    // 0x3fad48: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3fad48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fad4c: 0xc100a24  jal         func_402890
    ctx->pc = 0x3FAD4Cu;
    SET_GPR_U32(ctx, 31, 0x3FAD54u);
    ctx->pc = 0x3FAD50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FAD4Cu;
    // 0x3fad50: 0x24a52320  addiu       $a1, $a1, 0x2320 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x402890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x402890u, 0x3FAD4Cu, 0x3FAD54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FAD54u;
label_3fad54:
    // 0x3fad54: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3fad54u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fad58: 0x12200036  beqz        $s1, . + 4 + (0x36 << 2)
    ctx->pc = 0x3FAD58u;
    {
        const bool branch_taken_0x3fad58 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FAD5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FAD58u;
        // 0x3fad5c: 0x26b40030  addiu       $s4, $s5, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 21), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fad58) {
            ctx->pc = 0x3FAE34u;
            goto label_3fae34;
        }
    }
    ctx->pc = 0x3FAD60u;
    // 0x3fad60: 0x27b20050  addiu       $s2, $sp, 0x50
    ctx->pc = 0x3fad60u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x3fad64: 0x3c1e0010  lui         $fp, 0x10
    ctx->pc = 0x3fad64u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)16 << 16));
    // 0x3fad68: 0x3c170010  lui         $s7, 0x10
    ctx->pc = 0x3fad68u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)16 << 16));
    // 0x3fad6c: 0x24160140  addiu       $s6, $zero, 0x140
    ctx->pc = 0x3fad6cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x3fad70: 0x3c150010  lui         $s5, 0x10
    ctx->pc = 0x3fad70u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)16 << 16));
    // 0x3fad74: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x3fad74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
label_3fad78:
    // 0x3fad78: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3fad78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fad7c: 0x24452338  addiu       $a1, $v0, 0x2338
    ctx->pc = 0x3fad7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 9016));
    // 0x3fad80: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x3fad80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fad84: 0xc0feace  jal         func_3FAB38
    ctx->pc = 0x3FAD84u;
    SET_GPR_U32(ctx, 31, 0x3FAD8Cu);
    ctx->pc = 0x3FAD88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FAD84u;
    // 0x3fad88: 0x24070050  addiu       $a3, $zero, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FAB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FAB38u, 0x3FAD84u, 0x3FAD8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FAD8Cu;
label_3fad8c:
    // 0x3fad8c: 0x4400024  bltz        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x3FAD8Cu;
    {
        const bool branch_taken_0x3fad8c = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x3FAD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FAD8Cu;
        // 0x3fad90: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fad8c) {
            ctx->pc = 0x3FAE20u;
            goto label_3fae20;
        }
    }
    ctx->pc = 0x3FAD94u;
    // 0x3fad94: 0xc0f8010  jal         func_3E0040
    ctx->pc = 0x3FAD94u;
    SET_GPR_U32(ctx, 31, 0x3FAD9Cu);
    ctx->pc = 0x3FAD98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FAD94u;
    // 0x3fad98: 0x27c52348  addiu       $a1, $fp, 0x2348 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 9032));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0040u, 0x3FAD94u, 0x3FAD9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FAD9Cu;
label_3fad9c:
    // 0x3fad9c: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x3FAD9Cu;
    {
        const bool branch_taken_0x3fad9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FADA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FAD9Cu;
        // 0x3fada0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fad9c) {
            ctx->pc = 0x3FAE20u;
            goto label_3fae20;
        }
    }
    ctx->pc = 0x3FADA4u;
    // 0x3fada4: 0x26e52358  addiu       $a1, $s7, 0x2358
    ctx->pc = 0x3fada4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 9048));
    // 0x3fada8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x3fada8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fadac: 0xc0feace  jal         func_3FAB38
    ctx->pc = 0x3FADACu;
    SET_GPR_U32(ctx, 31, 0x3FADB4u);
    ctx->pc = 0x3FADB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FADACu;
    // 0x3fadb0: 0x24070050  addiu       $a3, $zero, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FAB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FAB38u, 0x3FADACu, 0x3FADB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FADB4u;
label_3fadb4:
    // 0x3fadb4: 0x440001a  bltz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x3FADB4u;
    {
        const bool branch_taken_0x3fadb4 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x3FADB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FADB4u;
        // 0x3fadb8: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fadb4) {
            ctx->pc = 0x3FAE20u;
            goto label_3fae20;
        }
    }
    ctx->pc = 0x3FADBCu;
    // 0x3fadbc: 0x8e7001b0  lw          $s0, 0x1B0($s3)
    ctx->pc = 0x3fadbcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 432)));
    // 0x3fadc0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3fadc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fadc4: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x3fadc4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x3fadc8: 0x2168018  mult        $s0, $s0, $s6
    ctx->pc = 0x3fadc8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 22); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x3fadcc: 0x261001b4  addiu       $s0, $s0, 0x1B4
    ctx->pc = 0x3fadccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 436));
    // 0x3fadd0: 0x2708021  addu        $s0, $s3, $s0
    ctx->pc = 0x3fadd0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
    // 0x3fadd4: 0xc0fe930  jal         func_3FA4C0
    ctx->pc = 0x3FADD4u;
    SET_GPR_U32(ctx, 31, 0x3FADDCu);
    ctx->pc = 0x3FADD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FADD4u;
    // 0x3fadd8: 0x260500c0  addiu       $a1, $s0, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FA4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FA4C0u, 0x3FADD4u, 0x3FADDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FADDCu;
label_3faddc:
    // 0x3faddc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x3faddcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fade0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3fade0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fade4: 0x26a52368  addiu       $a1, $s5, 0x2368
    ctx->pc = 0x3fade4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 9064));
    // 0x3fade8: 0xc0feace  jal         func_3FAB38
    ctx->pc = 0x3FADE8u;
    SET_GPR_U32(ctx, 31, 0x3FADF0u);
    ctx->pc = 0x3FADECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FADE8u;
    // 0x3fadec: 0x24070050  addiu       $a3, $zero, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FAB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FAB38u, 0x3FADE8u, 0x3FADF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FADF0u;
label_3fadf0:
    // 0x3fadf0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3fadf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fadf4: 0x26050040  addiu       $a1, $s0, 0x40
    ctx->pc = 0x3fadf4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    // 0x3fadf8: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x3fadf8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x3fadfc: 0xc0fe930  jal         func_3FA4C0
    ctx->pc = 0x3FADFCu;
    SET_GPR_U32(ctx, 31, 0x3FAE04u);
    ctx->pc = 0x3FAE00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FADFCu;
    // 0x3fae00: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FA4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FA4C0u, 0x3FADFCu, 0x3FAE04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FAE04u;
label_3fae04:
    // 0x3fae04: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3fae04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fae08: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3fae08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fae0c: 0xc0f808a  jal         func_3E0228
    ctx->pc = 0x3FAE0Cu;
    SET_GPR_U32(ctx, 31, 0x3FAE14u);
    ctx->pc = 0x3FAE10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FAE0Cu;
    // 0x3fae10: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0228u, 0x3FAE0Cu, 0x3FAE14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FAE14u;
label_3fae14:
    // 0x3fae14: 0x8e6301b0  lw          $v1, 0x1B0($s3)
    ctx->pc = 0x3fae14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 432)));
    // 0x3fae18: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x3fae18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x3fae1c: 0xae6301b0  sw          $v1, 0x1B0($s3)
    ctx->pc = 0x3fae1cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 432), GPR_U32(ctx, 3));
label_3fae20:
    // 0x3fae20: 0xc100ad0  jal         func_402B40
    ctx->pc = 0x3FAE20u;
    SET_GPR_U32(ctx, 31, 0x3FAE28u);
    ctx->pc = 0x3FAE24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FAE20u;
    // 0x3fae24: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x402B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x402B40u, 0x3FAE20u, 0x3FAE28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FAE28u;
label_3fae28:
    // 0x3fae28: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3fae28u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fae2c: 0x1620ffd2  bnez        $s1, . + 4 + (-0x2E << 2)
    ctx->pc = 0x3FAE2Cu;
    {
        const bool branch_taken_0x3fae2c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x3FAE30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FAE2Cu;
        // 0x3fae30: 0x3c020010  lui         $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fae2c) {
            ctx->pc = 0x3FAD78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3fad78;
        }
    }
    ctx->pc = 0x3FAE34u;
label_3fae34:
    // 0x3fae34: 0x8e6301b0  lw          $v1, 0x1B0($s3)
    ctx->pc = 0x3fae34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 432)));
    // 0x3fae38: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x3fae38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3fae3c: 0x7bb00180  lq          $s0, 0x180($sp)
    ctx->pc = 0x3fae3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x3fae40: 0x3182a  slt         $v1, $zero, $v1
    ctx->pc = 0x3fae40u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x3fae44: 0x7bb10170  lq          $s1, 0x170($sp)
    ctx->pc = 0x3fae44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x3fae48: 0x7bb20160  lq          $s2, 0x160($sp)
    ctx->pc = 0x3fae48u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x3fae4c: 0x3100b  movn        $v0, $zero, $v1
    ctx->pc = 0x3fae4cu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
    // 0x3fae50: 0x7bb30150  lq          $s3, 0x150($sp)
    ctx->pc = 0x3fae50u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x3fae54: 0x7bb40140  lq          $s4, 0x140($sp)
    ctx->pc = 0x3fae54u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x3fae58: 0x7bb50130  lq          $s5, 0x130($sp)
    ctx->pc = 0x3fae58u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x3fae5c: 0x7bb60120  lq          $s6, 0x120($sp)
    ctx->pc = 0x3fae5cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x3fae60: 0x7bb70110  lq          $s7, 0x110($sp)
    ctx->pc = 0x3fae60u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x3fae64: 0x7bbe0100  lq          $fp, 0x100($sp)
    ctx->pc = 0x3fae64u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x3fae68: 0xdfbf00f0  ld          $ra, 0xF0($sp)
    ctx->pc = 0x3fae68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x3fae6c: 0x3e00008  jr          $ra
    ctx->pc = 0x3FAE6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FAE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FAE6Cu;
        // 0x3fae70: 0x27bd0190  addiu       $sp, $sp, 0x190 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FAE6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FAE74u;
    // 0x3fae74: 0x0  nop
    ctx->pc = 0x3fae74u;
    // NOP
}
