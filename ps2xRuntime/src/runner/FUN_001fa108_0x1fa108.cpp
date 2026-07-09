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

// Function: FUN_001fa108
// Address: 0x1fa108 - 0x1fa310
void FUN_001fa108_0x1fa108(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001fa108_0x1fa108");
#endif

    switch (ctx->pc) {
        case 0x1fa14cu: goto label_1fa14c;
        case 0x1fa19cu: goto label_1fa19c;
        case 0x1fa1fcu: goto label_1fa1fc;
        case 0x1fa284u: goto label_1fa284;
        case 0x1fa2bcu: goto label_1fa2bc;
        case 0x1fa2f4u: goto label_1fa2f4;
        default: break;
    }

    ctx->pc = 0x1fa108u;

    // 0x1fa108: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1fa108u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1fa10c: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x1fa10cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa110: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1fa110u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x1fa114: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1fa114u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1fa118: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1fa118u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1fa11c: 0x30d000ff  andi        $s0, $a2, 0xFF
    ctx->pc = 0x1fa11cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x1fa120: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1fa120u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa124: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1fa124u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1fa128: 0x24a523f8  addiu       $a1, $a1, 0x23F8
    ctx->pc = 0x1fa128u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9208));
    // 0x1fa12c: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x1fa12cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1fa130: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fa130u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa134: 0xa3a00001  sb          $zero, 0x1($sp)
    ctx->pc = 0x1fa134u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x1fa138: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1fa138u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa13c: 0xa3a00002  sb          $zero, 0x2($sp)
    ctx->pc = 0x1fa13cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x1fa140: 0x37a70001  ori         $a3, $sp, 0x1
    ctx->pc = 0x1fa140u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    // 0x1fa144: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FA144u;
    SET_GPR_U32(ctx, 31, 0x1FA14Cu);
    ctx->pc = 0x1FA148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FA144u;
    // 0x1fa148: 0x37a80002  ori         $t0, $sp, 0x2 (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)2);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FA144u, 0x1FA14Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA14Cu;
label_1fa14c:
    // 0x1fa14c: 0x12000040  beqz        $s0, . + 4 + (0x40 << 2)
    ctx->pc = 0x1FA14Cu;
    {
        const bool branch_taken_0x1fa14c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FA150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA14Cu;
        // 0x1fa150: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa14c) {
            ctx->pc = 0x1FA250u;
            goto label_1fa250;
        }
    }
    ctx->pc = 0x1FA154u;
    // 0x1fa154: 0x1460003f  bnez        $v1, . + 4 + (0x3F << 2)
    ctx->pc = 0x1FA154u;
    {
        const bool branch_taken_0x1fa154 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FA158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA154u;
        // 0x1fa158: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa154) {
            ctx->pc = 0x1FA254u;
            goto label_1fa254;
        }
    }
    ctx->pc = 0x1FA15Cu;
    // 0x1fa15c: 0x93a40000  lbu         $a0, 0x0($sp)
    ctx->pc = 0x1fa15cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1fa160: 0x2c820055  sltiu       $v0, $a0, 0x55
    ctx->pc = 0x1fa160u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)85) ? 1 : 0);
    // 0x1fa164: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1FA164u;
    {
        const bool branch_taken_0x1fa164 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FA168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA164u;
        // 0x1fa168: 0x2c820046  sltiu       $v0, $a0, 0x46 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)70) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa164) {
            ctx->pc = 0x1FA17Cu;
            goto label_1fa17c;
        }
    }
    ctx->pc = 0x1FA16Cu;
    // 0x1fa16c: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x1fa16cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x1fa170: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1fa170u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa174: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1FA174u;
    {
        const bool branch_taken_0x1fa174 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FA178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA174u;
        // 0x1fa178: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa174) {
            ctx->pc = 0x1FA18Cu;
            goto label_1fa18c;
        }
    }
    ctx->pc = 0x1FA17Cu;
label_1fa17c:
    // 0x1fa17c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1FA17Cu;
    {
        const bool branch_taken_0x1fa17c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FA180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA17Cu;
        // 0x1fa180: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa17c) {
            ctx->pc = 0x1FA1A0u;
            goto label_1fa1a0;
        }
    }
    ctx->pc = 0x1FA184u;
    // 0x1fa184: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x1fa184u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x1fa188: 0x2405001b  addiu       $a1, $zero, 0x1B
    ctx->pc = 0x1fa188u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_1fa18c:
    // 0x1fa18c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1fa18cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa190: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x1fa190u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x1fa194: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x1FA194u;
    SET_GPR_U32(ctx, 31, 0x1FA19Cu);
    ctx->pc = 0x1FA198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FA194u;
    // 0x1fa198: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x1FA194u, 0x1FA19Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA19Cu;
label_1fa19c:
    // 0x1fa19c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1fa19cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1fa1a0:
    // 0x1fa1a0: 0x93a20001  lbu         $v0, 0x1($sp)
    ctx->pc = 0x1fa1a0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
    // 0x1fa1a4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1fa1a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa1a8: 0x2c420055  sltiu       $v0, $v0, 0x55
    ctx->pc = 0x1fa1a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)85) ? 1 : 0);
    // 0x1fa1ac: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1FA1ACu;
    {
        const bool branch_taken_0x1fa1ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FA1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA1ACu;
        // 0x1fa1b0: 0x308200ff  andi        $v0, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa1ac) {
            ctx->pc = 0x1FA1CCu;
            goto label_1fa1cc;
        }
    }
    ctx->pc = 0x1FA1B4u;
    // 0x1fa1b4: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1FA1B4u;
    {
        const bool branch_taken_0x1fa1b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FA1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA1B4u;
        // 0x1fa1b8: 0x2c420046  sltiu       $v0, $v0, 0x46 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)70) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa1b4) {
            ctx->pc = 0x1FA1D0u;
            goto label_1fa1d0;
        }
    }
    ctx->pc = 0x1FA1BCu;
    // 0x1fa1bc: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x1fa1bcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x1fa1c0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1fa1c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa1c4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1FA1C4u;
    {
        const bool branch_taken_0x1fa1c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FA1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA1C4u;
        // 0x1fa1c8: 0x24050019  addiu       $a1, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa1c4) {
            ctx->pc = 0x1FA1ECu;
            goto label_1fa1ec;
        }
    }
    ctx->pc = 0x1FA1CCu;
label_1fa1cc:
    // 0x1fa1cc: 0x2c420046  sltiu       $v0, $v0, 0x46
    ctx->pc = 0x1fa1ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)70) ? 1 : 0);
label_1fa1d0:
    // 0x1fa1d0: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1FA1D0u;
    {
        const bool branch_taken_0x1fa1d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FA1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA1D0u;
        // 0x1fa1d4: 0x93a20002  lbu         $v0, 0x2($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa1d0) {
            ctx->pc = 0x1FA204u;
            goto label_1fa204;
        }
    }
    ctx->pc = 0x1FA1D8u;
    // 0x1fa1d8: 0x1460000b  bnez        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x1FA1D8u;
    {
        const bool branch_taken_0x1fa1d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FA1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA1D8u;
        // 0x1fa1dc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa1d8) {
            ctx->pc = 0x1FA208u;
            goto label_1fa208;
        }
    }
    ctx->pc = 0x1FA1E0u;
    // 0x1fa1e0: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x1fa1e0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x1fa1e4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1fa1e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa1e8: 0x2405001c  addiu       $a1, $zero, 0x1C
    ctx->pc = 0x1fa1e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_1fa1ec:
    // 0x1fa1ec: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1fa1ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa1f0: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x1fa1f0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x1fa1f4: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x1FA1F4u;
    SET_GPR_U32(ctx, 31, 0x1FA1FCu);
    ctx->pc = 0x1FA1F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FA1F4u;
    // 0x1fa1f8: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x1FA1F4u, 0x1FA1FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA1FCu;
label_1fa1fc:
    // 0x1fa1fc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1fa1fcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa200: 0x93a20002  lbu         $v0, 0x2($sp)
    ctx->pc = 0x1fa200u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
label_1fa204:
    // 0x1fa204: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1fa204u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1fa208:
    // 0x1fa208: 0x2c420055  sltiu       $v0, $v0, 0x55
    ctx->pc = 0x1fa208u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)85) ? 1 : 0);
    // 0x1fa20c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1FA20Cu;
    {
        const bool branch_taken_0x1fa20c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FA210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA20Cu;
        // 0x1fa210: 0x308200ff  andi        $v0, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa20c) {
            ctx->pc = 0x1FA22Cu;
            goto label_1fa22c;
        }
    }
    ctx->pc = 0x1FA214u;
    // 0x1fa214: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1FA214u;
    {
        const bool branch_taken_0x1fa214 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FA218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA214u;
        // 0x1fa218: 0x2c420046  sltiu       $v0, $v0, 0x46 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)70) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa214) {
            ctx->pc = 0x1FA230u;
            goto label_1fa230;
        }
    }
    ctx->pc = 0x1FA21Cu;
    // 0x1fa21c: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x1fa21cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x1fa220: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1fa220u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa224: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x1FA224u;
    {
        const bool branch_taken_0x1fa224 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FA228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA224u;
        // 0x1fa228: 0x2405001d  addiu       $a1, $zero, 0x1D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa224) {
            ctx->pc = 0x1FA2E4u;
            goto label_1fa2e4;
        }
    }
    ctx->pc = 0x1FA22Cu;
label_1fa22c:
    // 0x1fa22c: 0x2c420046  sltiu       $v0, $v0, 0x46
    ctx->pc = 0x1fa22cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)70) ? 1 : 0);
label_1fa230:
    // 0x1fa230: 0x10400032  beqz        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x1FA230u;
    {
        const bool branch_taken_0x1fa230 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FA234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA230u;
        // 0x1fa234: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa230) {
            ctx->pc = 0x1FA2FCu;
            goto label_1fa2fc;
        }
    }
    ctx->pc = 0x1FA238u;
    // 0x1fa238: 0x14600031  bnez        $v1, . + 4 + (0x31 << 2)
    ctx->pc = 0x1FA238u;
    {
        const bool branch_taken_0x1fa238 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FA23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA238u;
        // 0x1fa23c: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa238) {
            ctx->pc = 0x1FA300u;
            goto label_1fa300;
        }
    }
    ctx->pc = 0x1FA240u;
    // 0x1fa240: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x1fa240u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x1fa244: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1fa244u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa248: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x1FA248u;
    {
        const bool branch_taken_0x1fa248 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FA24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA248u;
        // 0x1fa24c: 0x2405001d  addiu       $a1, $zero, 0x1D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa248) {
            ctx->pc = 0x1FA2E4u;
            goto label_1fa2e4;
        }
    }
    ctx->pc = 0x1FA250u;
label_1fa250:
    // 0x1fa250: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x1fa250u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_1fa254:
    // 0x1fa254: 0x2c420055  sltiu       $v0, $v0, 0x55
    ctx->pc = 0x1fa254u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)85) ? 1 : 0);
    // 0x1fa258: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1FA258u;
    {
        const bool branch_taken_0x1fa258 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FA25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA258u;
        // 0x1fa25c: 0x93a20001  lbu         $v0, 0x1($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa258) {
            ctx->pc = 0x1FA28Cu;
            goto label_1fa28c;
        }
    }
    ctx->pc = 0x1FA260u;
    // 0x1fa260: 0x1460000b  bnez        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x1FA260u;
    {
        const bool branch_taken_0x1fa260 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FA264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA260u;
        // 0x1fa264: 0x2c420055  sltiu       $v0, $v0, 0x55 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)85) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa260) {
            ctx->pc = 0x1FA290u;
            goto label_1fa290;
        }
    }
    ctx->pc = 0x1FA268u;
    // 0x1fa268: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x1fa268u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x1fa26c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1fa26cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa270: 0x2405001e  addiu       $a1, $zero, 0x1E
    ctx->pc = 0x1fa270u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x1fa274: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1fa274u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa278: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x1fa278u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x1fa27c: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x1FA27Cu;
    SET_GPR_U32(ctx, 31, 0x1FA284u);
    ctx->pc = 0x1FA280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FA27Cu;
    // 0x1fa280: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x1FA27Cu, 0x1FA284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA284u;
label_1fa284:
    // 0x1fa284: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1fa284u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa288: 0x93a20001  lbu         $v0, 0x1($sp)
    ctx->pc = 0x1fa288u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
label_1fa28c:
    // 0x1fa28c: 0x2c420055  sltiu       $v0, $v0, 0x55
    ctx->pc = 0x1fa28cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)85) ? 1 : 0);
label_1fa290:
    // 0x1fa290: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1FA290u;
    {
        const bool branch_taken_0x1fa290 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FA294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA290u;
        // 0x1fa294: 0x93a20002  lbu         $v0, 0x2($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa290) {
            ctx->pc = 0x1FA2C4u;
            goto label_1fa2c4;
        }
    }
    ctx->pc = 0x1FA298u;
    // 0x1fa298: 0x1460000b  bnez        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x1FA298u;
    {
        const bool branch_taken_0x1fa298 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FA29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA298u;
        // 0x1fa29c: 0x2c420055  sltiu       $v0, $v0, 0x55 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)85) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa298) {
            ctx->pc = 0x1FA2C8u;
            goto label_1fa2c8;
        }
    }
    ctx->pc = 0x1FA2A0u;
    // 0x1fa2a0: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x1fa2a0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x1fa2a4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1fa2a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa2a8: 0x2405001f  addiu       $a1, $zero, 0x1F
    ctx->pc = 0x1fa2a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x1fa2ac: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1fa2acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa2b0: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x1fa2b0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x1fa2b4: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x1FA2B4u;
    SET_GPR_U32(ctx, 31, 0x1FA2BCu);
    ctx->pc = 0x1FA2B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FA2B4u;
    // 0x1fa2b8: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x1FA2B4u, 0x1FA2BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA2BCu;
label_1fa2bc:
    // 0x1fa2bc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1fa2bcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa2c0: 0x93a20002  lbu         $v0, 0x2($sp)
    ctx->pc = 0x1fa2c0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
label_1fa2c4:
    // 0x1fa2c4: 0x2c420055  sltiu       $v0, $v0, 0x55
    ctx->pc = 0x1fa2c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)85) ? 1 : 0);
label_1fa2c8:
    // 0x1fa2c8: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1FA2C8u;
    {
        const bool branch_taken_0x1fa2c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FA2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA2C8u;
        // 0x1fa2cc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa2c8) {
            ctx->pc = 0x1FA2FCu;
            goto label_1fa2fc;
        }
    }
    ctx->pc = 0x1FA2D0u;
    // 0x1fa2d0: 0x1460000b  bnez        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x1FA2D0u;
    {
        const bool branch_taken_0x1fa2d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FA2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA2D0u;
        // 0x1fa2d4: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa2d0) {
            ctx->pc = 0x1FA300u;
            goto label_1fa300;
        }
    }
    ctx->pc = 0x1FA2D8u;
    // 0x1fa2d8: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x1fa2d8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x1fa2dc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1fa2dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa2e0: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x1fa2e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_1fa2e4:
    // 0x1fa2e4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1fa2e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa2e8: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x1fa2e8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x1fa2ec: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x1FA2ECu;
    SET_GPR_U32(ctx, 31, 0x1FA2F4u);
    ctx->pc = 0x1FA2F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FA2ECu;
    // 0x1fa2f0: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x1FA2ECu, 0x1FA2F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA2F4u;
label_1fa2f4:
    // 0x1fa2f4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1fa2f4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa2f8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1fa2f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1fa2fc:
    // 0x1fa2fc: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x1fa2fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_1fa300:
    // 0x1fa300: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1fa300u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1fa304: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1fa304u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1fa308: 0x3e00008  jr          $ra
    ctx->pc = 0x1FA308u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FA30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA308u;
        // 0x1fa30c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FA308u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FA310u;
}
