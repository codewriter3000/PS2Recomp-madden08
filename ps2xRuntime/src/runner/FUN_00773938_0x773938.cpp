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

// Function: FUN_00773938
// Address: 0x773938 - 0x773ef0
void FUN_00773938_0x773938(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00773938_0x773938");
#endif

    switch (ctx->pc) {
        case 0x773988u: goto label_773988;
        case 0x7739a0u: goto label_7739a0;
        case 0x7739b0u: goto label_7739b0;
        case 0x7739c0u: goto label_7739c0;
        case 0x7739d0u: goto label_7739d0;
        case 0x7739e0u: goto label_7739e0;
        case 0x7739f0u: goto label_7739f0;
        case 0x773a00u: goto label_773a00;
        case 0x773a10u: goto label_773a10;
        case 0x773a20u: goto label_773a20;
        case 0x773a30u: goto label_773a30;
        case 0x773a40u: goto label_773a40;
        case 0x773a50u: goto label_773a50;
        case 0x773a60u: goto label_773a60;
        case 0x773a70u: goto label_773a70;
        case 0x773a80u: goto label_773a80;
        case 0x773a98u: goto label_773a98;
        case 0x773aa8u: goto label_773aa8;
        case 0x773ac4u: goto label_773ac4;
        case 0x773adcu: goto label_773adc;
        case 0x773aecu: goto label_773aec;
        case 0x773afcu: goto label_773afc;
        case 0x773b0cu: goto label_773b0c;
        case 0x773b1cu: goto label_773b1c;
        case 0x773b58u: goto label_773b58;
        case 0x773b68u: goto label_773b68;
        case 0x773b78u: goto label_773b78;
        case 0x773b84u: goto label_773b84;
        case 0x773b94u: goto label_773b94;
        case 0x773bb0u: goto label_773bb0;
        case 0x773bbcu: goto label_773bbc;
        case 0x773be0u: goto label_773be0;
        case 0x773bf0u: goto label_773bf0;
        case 0x773c00u: goto label_773c00;
        case 0x773c0cu: goto label_773c0c;
        case 0x773c1cu: goto label_773c1c;
        case 0x773c44u: goto label_773c44;
        case 0x773c54u: goto label_773c54;
        case 0x773c64u: goto label_773c64;
        case 0x773c70u: goto label_773c70;
        case 0x773c94u: goto label_773c94;
        case 0x773ca4u: goto label_773ca4;
        case 0x773cb4u: goto label_773cb4;
        case 0x773cc0u: goto label_773cc0;
        case 0x773cd4u: goto label_773cd4;
        case 0x773cf0u: goto label_773cf0;
        case 0x773cfcu: goto label_773cfc;
        case 0x773d10u: goto label_773d10;
        case 0x773d2cu: goto label_773d2c;
        case 0x773d48u: goto label_773d48;
        case 0x773d58u: goto label_773d58;
        case 0x773d68u: goto label_773d68;
        case 0x773d74u: goto label_773d74;
        case 0x773d84u: goto label_773d84;
        case 0x773da0u: goto label_773da0;
        case 0x773dacu: goto label_773dac;
        case 0x773dbcu: goto label_773dbc;
        case 0x773dd8u: goto label_773dd8;
        case 0x773df8u: goto label_773df8;
        case 0x773e08u: goto label_773e08;
        case 0x773e1cu: goto label_773e1c;
        case 0x773e2cu: goto label_773e2c;
        case 0x773e3cu: goto label_773e3c;
        case 0x773e48u: goto label_773e48;
        case 0x773e58u: goto label_773e58;
        case 0x773e68u: goto label_773e68;
        case 0x773e78u: goto label_773e78;
        case 0x773e90u: goto label_773e90;
        case 0x773eb0u: goto label_773eb0;
        default: break;
    }

    ctx->pc = 0x773938u;

    // 0x773938: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x773938u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x77393c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x77393cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x773940: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x773940u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x773944: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x773944u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773948: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x773948u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x77394c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x77394cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x773950: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x773950u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x773954: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x773954u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x773958: 0x92430f79  lbu         $v1, 0xF79($s2)
    ctx->pc = 0x773958u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 3961)));
    // 0x77395c: 0x14600156  bnez        $v1, . + 4 + (0x156 << 2)
    ctx->pc = 0x77395Cu;
    {
        const bool branch_taken_0x77395c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x773960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77395Cu;
        // 0x773960: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77395c) {
            ctx->pc = 0x773EB8u;
            goto label_773eb8;
        }
    }
    ctx->pc = 0x773964u;
    // 0x773964: 0x12800052  beqz        $s4, . + 4 + (0x52 << 2)
    ctx->pc = 0x773964u;
    {
        const bool branch_taken_0x773964 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x773968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x773964u;
        // 0x773968: 0xa2540f81  sb          $s4, 0xF81($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 3969), (uint8_t)GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x773964) {
            ctx->pc = 0x773AB0u;
            goto label_773ab0;
        }
    }
    ctx->pc = 0x77396Cu;
    // 0x77396c: 0x2e820003  sltiu       $v0, $s4, 0x3
    ctx->pc = 0x77396cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x773970: 0x1040014a  beqz        $v0, . + 4 + (0x14A << 2)
    ctx->pc = 0x773970u;
    {
        const bool branch_taken_0x773970 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x773974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x773970u;
        // 0x773974: 0x265001fc  addiu       $s0, $s2, 0x1FC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 508));
        ctx->in_delay_slot = false;
        if (branch_taken_0x773970) {
            ctx->pc = 0x773E9Cu;
            goto label_773e9c;
        }
    }
    ctx->pc = 0x773978u;
    // 0x773978: 0x24050028  addiu       $a1, $zero, 0x28
    ctx->pc = 0x773978u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x77397c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x77397cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773980: 0xc204702  jal         func_811C08
    ctx->pc = 0x773980u;
    SET_GPR_U32(ctx, 31, 0x773988u);
    ctx->pc = 0x773984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x773980u;
    // 0x773984: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x773980u, 0x773988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x773988u;
label_773988:
    // 0x773988: 0x26510478  addiu       $s1, $s2, 0x478
    ctx->pc = 0x773988u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 1144));
    // 0x77398c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x77398cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773990: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x773990u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x773994: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x773994u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x773998: 0xc204702  jal         func_811C08
    ctx->pc = 0x773998u;
    SET_GPR_U32(ctx, 31, 0x7739A0u);
    ctx->pc = 0x77399Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x773998u;
    // 0x77399c: 0x265003a4  addiu       $s0, $s2, 0x3A4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 932));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x773998u, 0x7739A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7739A0u;
label_7739a0:
    // 0x7739a0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7739a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7739a4: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x7739a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x7739a8: 0xc204702  jal         func_811C08
    ctx->pc = 0x7739A8u;
    SET_GPR_U32(ctx, 31, 0x7739B0u);
    ctx->pc = 0x7739ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7739A8u;
    // 0x7739ac: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x7739A8u, 0x7739B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7739B0u;
label_7739b0:
    // 0x7739b0: 0x264406f4  addiu       $a0, $s2, 0x6F4
    ctx->pc = 0x7739b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1780));
    // 0x7739b4: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x7739b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x7739b8: 0xc204702  jal         func_811C08
    ctx->pc = 0x7739B8u;
    SET_GPR_U32(ctx, 31, 0x7739C0u);
    ctx->pc = 0x7739BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7739B8u;
    // 0x7739bc: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x7739B8u, 0x7739C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7739C0u;
label_7739c0:
    // 0x7739c0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7739c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7739c4: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x7739c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x7739c8: 0xc204702  jal         func_811C08
    ctx->pc = 0x7739C8u;
    SET_GPR_U32(ctx, 31, 0x7739D0u);
    ctx->pc = 0x7739CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7739C8u;
    // 0x7739cc: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x7739C8u, 0x7739D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7739D0u;
label_7739d0:
    // 0x7739d0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7739d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7739d4: 0x24050019  addiu       $a1, $zero, 0x19
    ctx->pc = 0x7739d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x7739d8: 0xc204702  jal         func_811C08
    ctx->pc = 0x7739D8u;
    SET_GPR_U32(ctx, 31, 0x7739E0u);
    ctx->pc = 0x7739DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7739D8u;
    // 0x7739dc: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x7739D8u, 0x7739E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7739E0u;
label_7739e0:
    // 0x7739e0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7739e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7739e4: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x7739e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x7739e8: 0xc204702  jal         func_811C08
    ctx->pc = 0x7739E8u;
    SET_GPR_U32(ctx, 31, 0x7739F0u);
    ctx->pc = 0x7739ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7739E8u;
    // 0x7739ec: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x7739E8u, 0x7739F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7739F0u;
label_7739f0:
    // 0x7739f0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7739f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7739f4: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x7739f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x7739f8: 0xc204702  jal         func_811C08
    ctx->pc = 0x7739F8u;
    SET_GPR_U32(ctx, 31, 0x773A00u);
    ctx->pc = 0x7739FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7739F8u;
    // 0x7739fc: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x7739F8u, 0x773A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x773A00u;
label_773a00:
    // 0x773a00: 0x26440620  addiu       $a0, $s2, 0x620
    ctx->pc = 0x773a00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1568));
    // 0x773a04: 0x24050015  addiu       $a1, $zero, 0x15
    ctx->pc = 0x773a04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x773a08: 0xc204702  jal         func_811C08
    ctx->pc = 0x773A08u;
    SET_GPR_U32(ctx, 31, 0x773A10u);
    ctx->pc = 0x773A0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x773A08u;
    // 0x773a0c: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x773A08u, 0x773A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x773A10u;
label_773a10:
    // 0x773a10: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x773a10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773a14: 0x24050016  addiu       $a1, $zero, 0x16
    ctx->pc = 0x773a14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x773a18: 0xc204702  jal         func_811C08
    ctx->pc = 0x773A18u;
    SET_GPR_U32(ctx, 31, 0x773A20u);
    ctx->pc = 0x773A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x773A18u;
    // 0x773a1c: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x773A18u, 0x773A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x773A20u;
label_773a20:
    // 0x773a20: 0x2644054c  addiu       $a0, $s2, 0x54C
    ctx->pc = 0x773a20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1356));
    // 0x773a24: 0x24050021  addiu       $a1, $zero, 0x21
    ctx->pc = 0x773a24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x773a28: 0xc204702  jal         func_811C08
    ctx->pc = 0x773A28u;
    SET_GPR_U32(ctx, 31, 0x773A30u);
    ctx->pc = 0x773A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x773A28u;
    // 0x773a2c: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x773A28u, 0x773A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x773A30u;
label_773a30:
    // 0x773a30: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x773a30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773a34: 0x24050027  addiu       $a1, $zero, 0x27
    ctx->pc = 0x773a34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x773a38: 0xc204702  jal         func_811C08
    ctx->pc = 0x773A38u;
    SET_GPR_U32(ctx, 31, 0x773A40u);
    ctx->pc = 0x773A3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x773A38u;
    // 0x773a3c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x773A38u, 0x773A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x773A40u;
label_773a40:
    // 0x773a40: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x773a40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773a44: 0x24050025  addiu       $a1, $zero, 0x25
    ctx->pc = 0x773a44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x773a48: 0xc204702  jal         func_811C08
    ctx->pc = 0x773A48u;
    SET_GPR_U32(ctx, 31, 0x773A50u);
    ctx->pc = 0x773A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x773A48u;
    // 0x773a4c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x773A48u, 0x773A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x773A50u;
label_773a50:
    // 0x773a50: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x773a50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773a54: 0x24050026  addiu       $a1, $zero, 0x26
    ctx->pc = 0x773a54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x773a58: 0xc204702  jal         func_811C08
    ctx->pc = 0x773A58u;
    SET_GPR_U32(ctx, 31, 0x773A60u);
    ctx->pc = 0x773A5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x773A58u;
    // 0x773a5c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x773A58u, 0x773A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x773A60u;
label_773a60:
    // 0x773a60: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x773a60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773a64: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x773a64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x773a68: 0xc204702  jal         func_811C08
    ctx->pc = 0x773A68u;
    SET_GPR_U32(ctx, 31, 0x773A70u);
    ctx->pc = 0x773A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x773A68u;
    // 0x773a6c: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x773A68u, 0x773A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x773A70u;
label_773a70:
    // 0x773a70: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x773a70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773a74: 0x24050029  addiu       $a1, $zero, 0x29
    ctx->pc = 0x773a74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    // 0x773a78: 0xc204702  jal         func_811C08
    ctx->pc = 0x773A78u;
    SET_GPR_U32(ctx, 31, 0x773A80u);
    ctx->pc = 0x773A7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x773A78u;
    // 0x773a7c: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x773A78u, 0x773A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x773A80u;
label_773a80:
    // 0x773a80: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x773a80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x773a84: 0x56820005  bnel        $s4, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x773A84u;
    {
        const bool branch_taken_0x773a84 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        if (branch_taken_0x773a84) {
            ctx->pc = 0x773A88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x773A84u;
            // 0x773a88: 0x92450f88  lbu         $a1, 0xF88($s2) (Delay Slot)
            SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 3976)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x773A9Cu;
            goto label_773a9c;
        }
    }
    ctx->pc = 0x773A8Cu;
    // 0x773a8c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x773a8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773a90: 0xc1dc7c2  jal         func_771F08
    ctx->pc = 0x773A90u;
    SET_GPR_U32(ctx, 31, 0x773A98u);
    ctx->pc = 0x773A94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x773A90u;
    // 0x773a94: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x771F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x771F08u, 0x773A90u, 0x773A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x773A98u;
label_773a98:
    // 0x773a98: 0x92450f88  lbu         $a1, 0xF88($s2)
    ctx->pc = 0x773a98u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 3976)));
label_773a9c:
    // 0x773a9c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x773a9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773aa0: 0xc1dc93e  jal         func_7724F8
    ctx->pc = 0x773AA0u;
    SET_GPR_U32(ctx, 31, 0x773AA8u);
    ctx->pc = 0x773AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x773AA0u;
    // 0x773aa4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7724F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7724F8u, 0x773AA0u, 0x773AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x773AA8u;
label_773aa8:
    // 0x773aa8: 0x100000fa  b           . + 4 + (0xFA << 2)
    ctx->pc = 0x773AA8u;
    {
        const bool branch_taken_0x773aa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x773AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x773AA8u;
        // 0x773aac: 0x8e4201b0  lw          $v0, 0x1B0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 432)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x773aa8) {
            ctx->pc = 0x773E94u;
            goto label_773e94;
        }
    }
    ctx->pc = 0x773AB0u;
label_773ab0:
    // 0x773ab0: 0x92460f88  lbu         $a2, 0xF88($s2)
    ctx->pc = 0x773ab0u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 3976)));
    // 0x773ab4: 0x264406f4  addiu       $a0, $s2, 0x6F4
    ctx->pc = 0x773ab4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1780));
    // 0x773ab8: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x773ab8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x773abc: 0xc204702  jal         func_811C08
    ctx->pc = 0x773ABCu;
    SET_GPR_U32(ctx, 31, 0x773AC4u);
    ctx->pc = 0x773AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x773ABCu;
    // 0x773ac0: 0x26500478  addiu       $s0, $s2, 0x478 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 1144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x773ABCu, 0x773AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x773AC4u;
label_773ac4:
    // 0x773ac4: 0x265101fc  addiu       $s1, $s2, 0x1FC
    ctx->pc = 0x773ac4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 508));
    // 0x773ac8: 0x92460f88  lbu         $a2, 0xF88($s2)
    ctx->pc = 0x773ac8u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 3976)));
    // 0x773acc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x773accu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773ad0: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x773ad0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x773ad4: 0xc204702  jal         func_811C08
    ctx->pc = 0x773AD4u;
    SET_GPR_U32(ctx, 31, 0x773ADCu);
    ctx->pc = 0x773AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x773AD4u;
    // 0x773ad8: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x773AD4u, 0x773ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x773ADCu;
label_773adc:
    // 0x773adc: 0x92460f88  lbu         $a2, 0xF88($s2)
    ctx->pc = 0x773adcu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 3976)));
    // 0x773ae0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x773ae0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773ae4: 0xc204702  jal         func_811C08
    ctx->pc = 0x773AE4u;
    SET_GPR_U32(ctx, 31, 0x773AECu);
    ctx->pc = 0x773AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x773AE4u;
    // 0x773ae8: 0x24050028  addiu       $a1, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x773AE4u, 0x773AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x773AECu;
label_773aec:
    // 0x773aec: 0x92460f88  lbu         $a2, 0xF88($s2)
    ctx->pc = 0x773aecu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 3976)));
    // 0x773af0: 0x2644054c  addiu       $a0, $s2, 0x54C
    ctx->pc = 0x773af0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1356));
    // 0x773af4: 0xc204702  jal         func_811C08
    ctx->pc = 0x773AF4u;
    SET_GPR_U32(ctx, 31, 0x773AFCu);
    ctx->pc = 0x773AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x773AF4u;
    // 0x773af8: 0x24050021  addiu       $a1, $zero, 0x21 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x773AF4u, 0x773AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x773AFCu;
label_773afc:
    // 0x773afc: 0x92460f88  lbu         $a2, 0xF88($s2)
    ctx->pc = 0x773afcu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 3976)));
    // 0x773b00: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x773b00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773b04: 0xc204702  jal         func_811C08
    ctx->pc = 0x773B04u;
    SET_GPR_U32(ctx, 31, 0x773B0Cu);
    ctx->pc = 0x773B08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x773B04u;
    // 0x773b08: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x773B04u, 0x773B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x773B0Cu;
label_773b0c:
    // 0x773b0c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x773b0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773b10: 0x24050029  addiu       $a1, $zero, 0x29
    ctx->pc = 0x773b10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    // 0x773b14: 0xc204702  jal         func_811C08
    ctx->pc = 0x773B14u;
    SET_GPR_U32(ctx, 31, 0x773B1Cu);
    ctx->pc = 0x773B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x773B14u;
    // 0x773b18: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x773B14u, 0x773B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x773B1Cu;
label_773b1c:
    // 0x773b1c: 0x92430f88  lbu         $v1, 0xF88($s2)
    ctx->pc = 0x773b1cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 3976)));
    // 0x773b20: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x773b20u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x773b24: 0x104000ac  beqz        $v0, . + 4 + (0xAC << 2)
    ctx->pc = 0x773B24u;
    {
        const bool branch_taken_0x773b24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x773B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x773B24u;
        // 0x773b28: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x773b24) {
            ctx->pc = 0x773DD8u;
            goto label_773dd8;
        }
    }
    ctx->pc = 0x773B2Cu;
    // 0x773b2c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x773b2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x773b30: 0x2442e3c0  addiu       $v0, $v0, -0x1C40
    ctx->pc = 0x773b30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960064));
    // 0x773b34: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x773b34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x773b38: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x773b38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x773b3c: 0x800008  jr          $a0
    ctx->pc = 0x773B3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x773B44u: goto label_773b44;
            case 0x773BCCu: goto label_773bcc;
            case 0x773C30u: goto label_773c30;
            case 0x773C80u: goto label_773c80;
            case 0x773D34u: goto label_773d34;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x773B3Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x773B44u;
label_773b44:
    // 0x773b44: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x773b44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773b48: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x773b48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x773b4c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x773b4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773b50: 0xc204702  jal         func_811C08
    ctx->pc = 0x773B50u;
    SET_GPR_U32(ctx, 31, 0x773B58u);
    ctx->pc = 0x773B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x773B50u;
    // 0x773b54: 0x26500c10  addiu       $s0, $s2, 0xC10 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 3088));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x773B50u, 0x773B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x773B58u;
label_773b58:
    // 0x773b58: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x773b58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773b5c: 0x24050019  addiu       $a1, $zero, 0x19
    ctx->pc = 0x773b5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x773b60: 0xc204702  jal         func_811C08
    ctx->pc = 0x773B60u;
    SET_GPR_U32(ctx, 31, 0x773B68u);
    ctx->pc = 0x773B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x773B60u;
    // 0x773b64: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x773B60u, 0x773B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x773B68u;
label_773b68:
    // 0x773b68: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x773b68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773b6c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x773b6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773b70: 0xc204702  jal         func_811C08
    ctx->pc = 0x773B70u;
    SET_GPR_U32(ctx, 31, 0x773B78u);
    ctx->pc = 0x773B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x773B70u;
    // 0x773b74: 0x2405001a  addiu       $a1, $zero, 0x1A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x773B70u, 0x773B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x773B78u;
label_773b78:
    // 0x773b78: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x773b78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773b7c: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x773B7Cu;
    SET_GPR_U32(ctx, 31, 0x773B84u);
    ctx->pc = 0x773B80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x773B7Cu;
    // 0x773b80: 0x24050026  addiu       $a1, $zero, 0x26 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x773B7Cu, 0x773B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x773B84u;
label_773b84:
    // 0x773b84: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x773b84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773b88: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x773b88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773b8c: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x773B8Cu;
    SET_GPR_U32(ctx, 31, 0x773B94u);
    ctx->pc = 0x773B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x773B8Cu;
    // 0x773b90: 0x24050026  addiu       $a1, $zero, 0x26 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x773B8Cu, 0x773B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x773B94u;
label_773b94:
    // 0x773b94: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x773b94u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773b98: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x773b98u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773b9c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x773b9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773ba0: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x773ba0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773ba4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x773ba4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773ba8: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x773BA8u;
    SET_GPR_U32(ctx, 31, 0x773BB0u);
    ctx->pc = 0x773BACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x773BA8u;
    // 0x773bac: 0x24050034  addiu       $a1, $zero, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x773BA8u, 0x773BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x773BB0u;
label_773bb0:
    // 0x773bb0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x773bb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773bb4: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x773BB4u;
    SET_GPR_U32(ctx, 31, 0x773BBCu);
    ctx->pc = 0x773BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x773BB4u;
    // 0x773bb8: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x773BB4u, 0x773BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x773BBCu;
label_773bbc:
    // 0x773bbc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x773bbcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773bc0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x773bc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773bc4: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x773BC4u;
    {
        const bool branch_taken_0x773bc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x773BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x773BC4u;
        // 0x773bc8: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x773bc4) {
            ctx->pc = 0x773D08u;
            goto label_773d08;
        }
    }
    ctx->pc = 0x773BCCu;
label_773bcc:
    // 0x773bcc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x773bccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773bd0: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x773bd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x773bd4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x773bd4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773bd8: 0xc204702  jal         func_811C08
    ctx->pc = 0x773BD8u;
    SET_GPR_U32(ctx, 31, 0x773BE0u);
    ctx->pc = 0x773BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x773BD8u;
    // 0x773bdc: 0x26510c10  addiu       $s1, $s2, 0xC10 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 3088));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x773BD8u, 0x773BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x773BE0u;
label_773be0:
    // 0x773be0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x773be0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773be4: 0x24050019  addiu       $a1, $zero, 0x19
    ctx->pc = 0x773be4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x773be8: 0xc204702  jal         func_811C08
    ctx->pc = 0x773BE8u;
    SET_GPR_U32(ctx, 31, 0x773BF0u);
    ctx->pc = 0x773BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x773BE8u;
    // 0x773bec: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x773BE8u, 0x773BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x773BF0u;
label_773bf0:
    // 0x773bf0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x773bf0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773bf4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x773bf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773bf8: 0xc204702  jal         func_811C08
    ctx->pc = 0x773BF8u;
    SET_GPR_U32(ctx, 31, 0x773C00u);
    ctx->pc = 0x773BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x773BF8u;
    // 0x773bfc: 0x2405001a  addiu       $a1, $zero, 0x1A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x773BF8u, 0x773C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x773C00u;
label_773c00:
    // 0x773c00: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x773c00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773c04: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x773C04u;
    SET_GPR_U32(ctx, 31, 0x773C0Cu);
    ctx->pc = 0x773C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x773C04u;
    // 0x773c08: 0x24050022  addiu       $a1, $zero, 0x22 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x773C04u, 0x773C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x773C0Cu;
label_773c0c:
    // 0x773c0c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x773c0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773c10: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x773c10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773c14: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x773C14u;
    SET_GPR_U32(ctx, 31, 0x773C1Cu);
    ctx->pc = 0x773C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x773C14u;
    // 0x773c18: 0x24050022  addiu       $a1, $zero, 0x22 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x773C14u, 0x773C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x773C1Cu;
label_773c1c:
    // 0x773c1c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x773c1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773c20: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x773c20u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773c24: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x773c24u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773c28: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x773C28u;
    {
        const bool branch_taken_0x773c28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x773C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x773C28u;
        // 0x773c2c: 0x24050034  addiu       $a1, $zero, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x773c28) {
            ctx->pc = 0x773D20u;
            goto label_773d20;
        }
    }
    ctx->pc = 0x773C30u;
label_773c30:
    // 0x773c30: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x773c30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773c34: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x773c34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x773c38: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x773c38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773c3c: 0xc204702  jal         func_811C08
    ctx->pc = 0x773C3Cu;
    SET_GPR_U32(ctx, 31, 0x773C44u);
    ctx->pc = 0x773C40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x773C3Cu;
    // 0x773c40: 0x26500c10  addiu       $s0, $s2, 0xC10 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 3088));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x773C3Cu, 0x773C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x773C44u;
label_773c44:
    // 0x773c44: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x773c44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773c48: 0x24050019  addiu       $a1, $zero, 0x19
    ctx->pc = 0x773c48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x773c4c: 0xc204702  jal         func_811C08
    ctx->pc = 0x773C4Cu;
    SET_GPR_U32(ctx, 31, 0x773C54u);
    ctx->pc = 0x773C50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x773C4Cu;
    // 0x773c50: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x773C4Cu, 0x773C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x773C54u;
label_773c54:
    // 0x773c54: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x773c54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x773c58: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x773c58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773c5c: 0xc204702  jal         func_811C08
    ctx->pc = 0x773C5Cu;
    SET_GPR_U32(ctx, 31, 0x773C64u);
    ctx->pc = 0x773C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x773C5Cu;
    // 0x773c60: 0x2405001a  addiu       $a1, $zero, 0x1A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x773C5Cu, 0x773C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x773C64u;
label_773c64:
    // 0x773c64: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x773c64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773c68: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x773C68u;
    SET_GPR_U32(ctx, 31, 0x773C70u);
    ctx->pc = 0x773C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x773C68u;
    // 0x773c6c: 0x24050024  addiu       $a1, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x773C68u, 0x773C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x773C70u;
label_773c70:
    // 0x773c70: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x773c70u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773c74: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x773c74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773c78: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x773C78u;
    {
        const bool branch_taken_0x773c78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x773C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x773C78u;
        // 0x773c7c: 0x24050024  addiu       $a1, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x773c78) {
            ctx->pc = 0x773CCCu;
            goto label_773ccc;
        }
    }
    ctx->pc = 0x773C80u;
label_773c80:
    // 0x773c80: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x773c80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773c84: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x773c84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x773c88: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x773c88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773c8c: 0xc204702  jal         func_811C08
    ctx->pc = 0x773C8Cu;
    SET_GPR_U32(ctx, 31, 0x773C94u);
    ctx->pc = 0x773C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x773C8Cu;
    // 0x773c90: 0x26500c10  addiu       $s0, $s2, 0xC10 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 3088));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x773C8Cu, 0x773C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x773C94u;
label_773c94:
    // 0x773c94: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x773c94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773c98: 0x24050019  addiu       $a1, $zero, 0x19
    ctx->pc = 0x773c98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x773c9c: 0xc204702  jal         func_811C08
    ctx->pc = 0x773C9Cu;
    SET_GPR_U32(ctx, 31, 0x773CA4u);
    ctx->pc = 0x773CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x773C9Cu;
    // 0x773ca0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x773C9Cu, 0x773CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x773CA4u;
label_773ca4:
    // 0x773ca4: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x773ca4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x773ca8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x773ca8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773cac: 0xc204702  jal         func_811C08
    ctx->pc = 0x773CACu;
    SET_GPR_U32(ctx, 31, 0x773CB4u);
    ctx->pc = 0x773CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x773CACu;
    // 0x773cb0: 0x2405001a  addiu       $a1, $zero, 0x1A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x773CACu, 0x773CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x773CB4u;
label_773cb4:
    // 0x773cb4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x773cb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773cb8: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x773CB8u;
    SET_GPR_U32(ctx, 31, 0x773CC0u);
    ctx->pc = 0x773CBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x773CB8u;
    // 0x773cbc: 0x24050025  addiu       $a1, $zero, 0x25 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x773CB8u, 0x773CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x773CC0u;
label_773cc0:
    // 0x773cc0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x773cc0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773cc4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x773cc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773cc8: 0x24050025  addiu       $a1, $zero, 0x25
    ctx->pc = 0x773cc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
label_773ccc:
    // 0x773ccc: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x773CCCu;
    SET_GPR_U32(ctx, 31, 0x773CD4u);
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x773CCCu, 0x773CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x773CD4u;
label_773cd4:
    // 0x773cd4: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x773cd4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773cd8: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x773cd8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773cdc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x773cdcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773ce0: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x773ce0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773ce4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x773ce4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773ce8: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x773CE8u;
    SET_GPR_U32(ctx, 31, 0x773CF0u);
    ctx->pc = 0x773CECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x773CE8u;
    // 0x773cec: 0x24050034  addiu       $a1, $zero, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x773CE8u, 0x773CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x773CF0u;
label_773cf0:
    // 0x773cf0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x773cf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773cf4: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x773CF4u;
    SET_GPR_U32(ctx, 31, 0x773CFCu);
    ctx->pc = 0x773CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x773CF4u;
    // 0x773cf8: 0x24050021  addiu       $a1, $zero, 0x21 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x773CF4u, 0x773CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x773CFCu;
label_773cfc:
    // 0x773cfc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x773cfcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773d00: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x773d00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773d04: 0x24050021  addiu       $a1, $zero, 0x21
    ctx->pc = 0x773d04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
label_773d08:
    // 0x773d08: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x773D08u;
    SET_GPR_U32(ctx, 31, 0x773D10u);
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x773D08u, 0x773D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x773D10u;
label_773d10:
    // 0x773d10: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x773d10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773d14: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x773d14u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773d18: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x773d18u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773d1c: 0x24050032  addiu       $a1, $zero, 0x32
    ctx->pc = 0x773d1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
label_773d20:
    // 0x773d20: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x773d20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773d24: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x773D24u;
    SET_GPR_U32(ctx, 31, 0x773D2Cu);
    ctx->pc = 0x773D28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x773D24u;
    // 0x773d28: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x773D24u, 0x773D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x773D2Cu;
label_773d2c:
    // 0x773d2c: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x773D2Cu;
    {
        const bool branch_taken_0x773d2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x773D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x773D2Cu;
        // 0x773d30: 0x92420f7e  lbu         $v0, 0xF7E($s2) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 3966)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x773d2c) {
            ctx->pc = 0x773DDCu;
            goto label_773ddc;
        }
    }
    ctx->pc = 0x773D34u;
label_773d34:
    // 0x773d34: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x773d34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773d38: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x773d38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x773d3c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x773d3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x773d40: 0xc204702  jal         func_811C08
    ctx->pc = 0x773D40u;
    SET_GPR_U32(ctx, 31, 0x773D48u);
    ctx->pc = 0x773D44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x773D40u;
    // 0x773d44: 0x26500c10  addiu       $s0, $s2, 0xC10 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 3088));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x773D40u, 0x773D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x773D48u;
label_773d48:
    // 0x773d48: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x773d48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773d4c: 0x24050019  addiu       $a1, $zero, 0x19
    ctx->pc = 0x773d4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x773d50: 0xc204702  jal         func_811C08
    ctx->pc = 0x773D50u;
    SET_GPR_U32(ctx, 31, 0x773D58u);
    ctx->pc = 0x773D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x773D50u;
    // 0x773d54: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x773D50u, 0x773D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x773D58u;
label_773d58:
    // 0x773d58: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x773d58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x773d5c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x773d5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773d60: 0xc204702  jal         func_811C08
    ctx->pc = 0x773D60u;
    SET_GPR_U32(ctx, 31, 0x773D68u);
    ctx->pc = 0x773D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x773D60u;
    // 0x773d64: 0x2405001a  addiu       $a1, $zero, 0x1A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x773D60u, 0x773D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x773D68u;
label_773d68:
    // 0x773d68: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x773d68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773d6c: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x773D6Cu;
    SET_GPR_U32(ctx, 31, 0x773D74u);
    ctx->pc = 0x773D70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x773D6Cu;
    // 0x773d70: 0x24050023  addiu       $a1, $zero, 0x23 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x773D6Cu, 0x773D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x773D74u;
label_773d74:
    // 0x773d74: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x773d74u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773d78: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x773d78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773d7c: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x773D7Cu;
    SET_GPR_U32(ctx, 31, 0x773D84u);
    ctx->pc = 0x773D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x773D7Cu;
    // 0x773d80: 0x24050023  addiu       $a1, $zero, 0x23 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x773D7Cu, 0x773D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x773D84u;
label_773d84:
    // 0x773d84: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x773d84u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773d88: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x773d88u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773d8c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x773d8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773d90: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x773d90u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773d94: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x773d94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773d98: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x773D98u;
    SET_GPR_U32(ctx, 31, 0x773DA0u);
    ctx->pc = 0x773D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x773D98u;
    // 0x773d9c: 0x24050034  addiu       $a1, $zero, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x773D98u, 0x773DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x773DA0u;
label_773da0:
    // 0x773da0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x773da0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773da4: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x773DA4u;
    SET_GPR_U32(ctx, 31, 0x773DACu);
    ctx->pc = 0x773DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x773DA4u;
    // 0x773da8: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x773DA4u, 0x773DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x773DACu;
label_773dac:
    // 0x773dac: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x773dacu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773db0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x773db0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773db4: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x773DB4u;
    SET_GPR_U32(ctx, 31, 0x773DBCu);
    ctx->pc = 0x773DB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x773DB4u;
    // 0x773db8: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x773DB4u, 0x773DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x773DBCu;
label_773dbc:
    // 0x773dbc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x773dbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773dc0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x773dc0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773dc4: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x773dc4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773dc8: 0x24050032  addiu       $a1, $zero, 0x32
    ctx->pc = 0x773dc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x773dcc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x773dccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773dd0: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x773DD0u;
    SET_GPR_U32(ctx, 31, 0x773DD8u);
    ctx->pc = 0x773DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x773DD0u;
    // 0x773dd4: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x773DD0u, 0x773DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x773DD8u;
label_773dd8:
    // 0x773dd8: 0x92420f7e  lbu         $v0, 0xF7E($s2)
    ctx->pc = 0x773dd8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 3966)));
label_773ddc:
    // 0x773ddc: 0x2442fffb  addiu       $v0, $v0, -0x5
    ctx->pc = 0x773ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967291));
    // 0x773de0: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x773de0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x773de4: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x773DE4u;
    {
        const bool branch_taken_0x773de4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x773DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x773DE4u;
        // 0x773de8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x773de4) {
            ctx->pc = 0x773E08u;
            goto label_773e08;
        }
    }
    ctx->pc = 0x773DECu;
    // 0x773dec: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x773decu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x773df0: 0xc204702  jal         func_811C08
    ctx->pc = 0x773DF0u;
    SET_GPR_U32(ctx, 31, 0x773DF8u);
    ctx->pc = 0x773DF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x773DF0u;
    // 0x773df4: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x773DF0u, 0x773DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x773DF8u;
label_773df8:
    // 0x773df8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x773df8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773dfc: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x773dfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x773e00: 0xc204702  jal         func_811C08
    ctx->pc = 0x773E00u;
    SET_GPR_U32(ctx, 31, 0x773E08u);
    ctx->pc = 0x773E04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x773E00u;
    // 0x773e04: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x773E00u, 0x773E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x773E08u;
label_773e08:
    // 0x773e08: 0x92460f7e  lbu         $a2, 0xF7E($s2)
    ctx->pc = 0x773e08u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 3966)));
    // 0x773e0c: 0x26440620  addiu       $a0, $s2, 0x620
    ctx->pc = 0x773e0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1568));
    // 0x773e10: 0x24050015  addiu       $a1, $zero, 0x15
    ctx->pc = 0x773e10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x773e14: 0xc204702  jal         func_811C08
    ctx->pc = 0x773E14u;
    SET_GPR_U32(ctx, 31, 0x773E1Cu);
    ctx->pc = 0x773E18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x773E14u;
    // 0x773e18: 0x265003a4  addiu       $s0, $s2, 0x3A4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 932));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x773E14u, 0x773E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x773E1Cu;
label_773e1c:
    // 0x773e1c: 0x92460f7e  lbu         $a2, 0xF7E($s2)
    ctx->pc = 0x773e1cu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 3966)));
    // 0x773e20: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x773e20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773e24: 0xc204702  jal         func_811C08
    ctx->pc = 0x773E24u;
    SET_GPR_U32(ctx, 31, 0x773E2Cu);
    ctx->pc = 0x773E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x773E24u;
    // 0x773e28: 0x24050016  addiu       $a1, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x773E24u, 0x773E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x773E2Cu;
label_773e2c:
    // 0x773e2c: 0x92460f7f  lbu         $a2, 0xF7F($s2)
    ctx->pc = 0x773e2cu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 3967)));
    // 0x773e30: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x773e30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773e34: 0xc1dc93e  jal         func_7724F8
    ctx->pc = 0x773E34u;
    SET_GPR_U32(ctx, 31, 0x773E3Cu);
    ctx->pc = 0x773E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x773E34u;
    // 0x773e38: 0x92450f88  lbu         $a1, 0xF88($s2) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 3976)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7724F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7724F8u, 0x773E34u, 0x773E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x773E3Cu;
label_773e3c:
    // 0x773e3c: 0x92450f80  lbu         $a1, 0xF80($s2)
    ctx->pc = 0x773e3cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 3968)));
    // 0x773e40: 0xc1dc7c2  jal         func_771F08
    ctx->pc = 0x773E40u;
    SET_GPR_U32(ctx, 31, 0x773E48u);
    ctx->pc = 0x773E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x773E40u;
    // 0x773e44: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x771F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x771F08u, 0x773E40u, 0x773E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x773E48u;
label_773e48:
    // 0x773e48: 0x92460f83  lbu         $a2, 0xF83($s2)
    ctx->pc = 0x773e48u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 3971)));
    // 0x773e4c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x773e4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773e50: 0xc204702  jal         func_811C08
    ctx->pc = 0x773E50u;
    SET_GPR_U32(ctx, 31, 0x773E58u);
    ctx->pc = 0x773E54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x773E50u;
    // 0x773e54: 0x24050025  addiu       $a1, $zero, 0x25 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x773E50u, 0x773E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x773E58u;
label_773e58:
    // 0x773e58: 0x92460f82  lbu         $a2, 0xF82($s2)
    ctx->pc = 0x773e58u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 3970)));
    // 0x773e5c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x773e5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773e60: 0xc204702  jal         func_811C08
    ctx->pc = 0x773E60u;
    SET_GPR_U32(ctx, 31, 0x773E68u);
    ctx->pc = 0x773E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x773E60u;
    // 0x773e64: 0x24050026  addiu       $a1, $zero, 0x26 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x773E60u, 0x773E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x773E68u;
label_773e68:
    // 0x773e68: 0x92460f85  lbu         $a2, 0xF85($s2)
    ctx->pc = 0x773e68u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 3973)));
    // 0x773e6c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x773e6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773e70: 0xc204702  jal         func_811C08
    ctx->pc = 0x773E70u;
    SET_GPR_U32(ctx, 31, 0x773E78u);
    ctx->pc = 0x773E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x773E70u;
    // 0x773e74: 0x24050027  addiu       $a1, $zero, 0x27 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x773E70u, 0x773E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x773E78u;
label_773e78:
    // 0x773e78: 0x92460f83  lbu         $a2, 0xF83($s2)
    ctx->pc = 0x773e78u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 3971)));
    // 0x773e7c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x773e7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773e80: 0x92470f82  lbu         $a3, 0xF82($s2)
    ctx->pc = 0x773e80u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 3970)));
    // 0x773e84: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x773e84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773e88: 0xc1dc344  jal         func_770D10
    ctx->pc = 0x773E88u;
    SET_GPR_U32(ctx, 31, 0x773E90u);
    ctx->pc = 0x773E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x773E88u;
    // 0x773e8c: 0x92480f84  lbu         $t0, 0xF84($s2) (Delay Slot)
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 3972)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x770D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x770D10u, 0x773E88u, 0x773E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x773E90u;
label_773e90:
    // 0x773e90: 0x8e4201b0  lw          $v0, 0x1B0($s2)
    ctx->pc = 0x773e90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 432)));
label_773e94:
    // 0x773e94: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x773e94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x773e98: 0xae4201b0  sw          $v0, 0x1B0($s2)
    ctx->pc = 0x773e98u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 432), GPR_U32(ctx, 2));
label_773e9c:
    // 0x773e9c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x773e9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773ea0: 0x90850f7c  lbu         $a1, 0xF7C($a0)
    ctx->pc = 0x773ea0u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3964)));
    // 0x773ea4: 0x90860f7d  lbu         $a2, 0xF7D($a0)
    ctx->pc = 0x773ea4u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3965)));
    // 0x773ea8: 0xc1dc980  jal         func_772600
    ctx->pc = 0x773EA8u;
    SET_GPR_U32(ctx, 31, 0x773EB0u);
    ctx->pc = 0x773EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x773EA8u;
    // 0x773eac: 0x90870f7b  lbu         $a3, 0xF7B($a0) (Delay Slot)
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3963)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x772600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x772600u, 0x773EA8u, 0x773EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x773EB0u;
label_773eb0:
    // 0x773eb0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x773EB0u;
    {
        const bool branch_taken_0x773eb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x773EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x773EB0u;
        // 0x773eb4: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x773eb0) {
            ctx->pc = 0x773ED4u;
            goto label_773ed4;
        }
    }
    ctx->pc = 0x773EB8u;
label_773eb8:
    // 0x773eb8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x773eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x773ebc: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x773EBCu;
    {
        const bool branch_taken_0x773ebc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x773EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x773EBCu;
        // 0x773ec0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x773ebc) {
            ctx->pc = 0x773ECCu;
            goto label_773ecc;
        }
    }
    ctx->pc = 0x773EC4u;
    // 0x773ec4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x773EC4u;
    {
        const bool branch_taken_0x773ec4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x773EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x773EC4u;
        // 0x773ec8: 0xa2400f81  sb          $zero, 0xF81($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 3969), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x773ec4) {
            ctx->pc = 0x773ED0u;
            goto label_773ed0;
        }
    }
    ctx->pc = 0x773ECCu;
label_773ecc:
    // 0x773ecc: 0xa2420f81  sb          $v0, 0xF81($s2)
    ctx->pc = 0x773eccu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 3969), (uint8_t)GPR_U32(ctx, 2));
label_773ed0:
    // 0x773ed0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x773ed0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_773ed4:
    // 0x773ed4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x773ed4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x773ed8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x773ed8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x773edc: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x773edcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x773ee0: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x773ee0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x773ee4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x773ee4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x773ee8: 0x3e00008  jr          $ra
    ctx->pc = 0x773EE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x773EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x773EE8u;
        // 0x773eec: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x773EE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x773EF0u;
}
