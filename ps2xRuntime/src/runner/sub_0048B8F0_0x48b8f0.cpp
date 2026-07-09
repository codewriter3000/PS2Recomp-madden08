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

// Function: sub_0048B8F0
// Address: 0x48b8f0 - 0x48beb8
void sub_0048B8F0_0x48b8f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0048B8F0_0x48b8f0");
#endif

    switch (ctx->pc) {
        case 0x48b910u: goto label_48b910;
        case 0x48b918u: goto label_48b918;
        case 0x48b92cu: goto label_48b92c;
        case 0x48b938u: goto label_48b938;
        case 0x48b94cu: goto label_48b94c;
        case 0x48b95cu: goto label_48b95c;
        case 0x48b974u: goto label_48b974;
        case 0x48b980u: goto label_48b980;
        case 0x48b99cu: goto label_48b99c;
        case 0x48b9b8u: goto label_48b9b8;
        case 0x48b9d4u: goto label_48b9d4;
        case 0x48b9dcu: goto label_48b9dc;
        case 0x48b9fcu: goto label_48b9fc;
        case 0x48ba14u: goto label_48ba14;
        case 0x48ba2cu: goto label_48ba2c;
        case 0x48ba48u: goto label_48ba48;
        case 0x48ba50u: goto label_48ba50;
        case 0x48ba6cu: goto label_48ba6c;
        case 0x48ba84u: goto label_48ba84;
        case 0x48ba9cu: goto label_48ba9c;
        case 0x48bab4u: goto label_48bab4;
        case 0x48bb24u: goto label_48bb24;
        case 0x48bb5cu: goto label_48bb5c;
        case 0x48bb64u: goto label_48bb64;
        case 0x48bb6cu: goto label_48bb6c;
        case 0x48bb90u: goto label_48bb90;
        case 0x48bb98u: goto label_48bb98;
        case 0x48bbe0u: goto label_48bbe0;
        case 0x48bc00u: goto label_48bc00;
        case 0x48bc2cu: goto label_48bc2c;
        case 0x48bc80u: goto label_48bc80;
        case 0x48bca0u: goto label_48bca0;
        case 0x48bcccu: goto label_48bccc;
        case 0x48bd18u: goto label_48bd18;
        case 0x48bd38u: goto label_48bd38;
        case 0x48bd64u: goto label_48bd64;
        case 0x48bdb4u: goto label_48bdb4;
        case 0x48bdd8u: goto label_48bdd8;
        case 0x48be04u: goto label_48be04;
        case 0x48be54u: goto label_48be54;
        case 0x48be78u: goto label_48be78;
        case 0x48bea4u: goto label_48bea4;
        default: break;
    }

    ctx->pc = 0x48b8f0u;

    // 0x48b8f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x48b8f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x48b8f4: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x48b8f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
    // 0x48b8f8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x48b8f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x48b8fc: 0x27848958  addiu       $a0, $gp, -0x76A8
    ctx->pc = 0x48b8fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936920));
    // 0x48b900: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x48b900u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x48b904: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48b904u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48b908: 0xc1f81e0  jal         func_7E0780
    ctx->pc = 0x48B908u;
    SET_GPR_U32(ctx, 31, 0x48B910u);
    ctx->pc = 0x48B90Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48B908u;
    // 0x48b90c: 0x24a59a88  addiu       $a1, $a1, -0x6578 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0780u, 0x48B908u, 0x48B910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B910u;
label_48b910:
    // 0x48b910: 0x3c10008b  lui         $s0, 0x8B
    ctx->pc = 0x48b910u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)139 << 16));
    // 0x48b914: 0x3c11008b  lui         $s1, 0x8B
    ctx->pc = 0x48b914u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)139 << 16));
label_48b918:
    // 0x48b918: 0x27848958  addiu       $a0, $gp, -0x76A8
    ctx->pc = 0x48b918u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936920));
    // 0x48b91c: 0x2605c3a0  addiu       $a1, $s0, -0x3C60
    ctx->pc = 0x48b91cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4294951840));
    // 0x48b920: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x48b920u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48b924: 0xc1f82ce  jal         func_7E0B38
    ctx->pc = 0x48B924u;
    SET_GPR_U32(ctx, 31, 0x48B92Cu);
    ctx->pc = 0x48B928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48B924u;
    // 0x48b928: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0B38u, 0x48B924u, 0x48B92Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B92Cu;
label_48b92c:
    // 0x48b92c: 0x1040fffa  beqz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x48B92Cu;
    {
        const bool branch_taken_0x48b92c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x48b92c) {
            ctx->pc = 0x48B918u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_48b918;
        }
    }
    ctx->pc = 0x48B934u;
    // 0x48b934: 0x0  nop
    ctx->pc = 0x48b934u;
    // NOP
label_48b938:
    // 0x48b938: 0x27848958  addiu       $a0, $gp, -0x76A8
    ctx->pc = 0x48b938u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936920));
    // 0x48b93c: 0x2625c3b0  addiu       $a1, $s1, -0x3C50
    ctx->pc = 0x48b93cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4294951856));
    // 0x48b940: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x48b940u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48b944: 0xc1f82ce  jal         func_7E0B38
    ctx->pc = 0x48B944u;
    SET_GPR_U32(ctx, 31, 0x48B94Cu);
    ctx->pc = 0x48B948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48B944u;
    // 0x48b948: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0B38u, 0x48B944u, 0x48B94Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B94Cu;
label_48b94c:
    // 0x48b94c: 0x1040fffa  beqz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x48B94Cu;
    {
        const bool branch_taken_0x48b94c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x48b94c) {
            ctx->pc = 0x48B938u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_48b938;
        }
    }
    ctx->pc = 0x48B954u;
    // 0x48b954: 0xc1d4024  jal         func_750090
    ctx->pc = 0x48B954u;
    SET_GPR_U32(ctx, 31, 0x48B95Cu);
    ctx->pc = 0x750090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x750090u, 0x48B954u, 0x48B95Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B95Cu;
label_48b95c:
    // 0x48b95c: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x48b95cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x48b960: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x48b960u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48b964: 0x24a5c3c0  addiu       $a1, $a1, -0x3C40
    ctx->pc = 0x48b964u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951872));
    // 0x48b968: 0x27848958  addiu       $a0, $gp, -0x76A8
    ctx->pc = 0x48b968u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936920));
    // 0x48b96c: 0xc1f82ce  jal         func_7E0B38
    ctx->pc = 0x48B96Cu;
    SET_GPR_U32(ctx, 31, 0x48B974u);
    ctx->pc = 0x48B970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48B96Cu;
    // 0x48b970: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0B38u, 0x48B96Cu, 0x48B974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B974u;
label_48b974:
    // 0x48b974: 0x3c040070  lui         $a0, 0x70
    ctx->pc = 0x48b974u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)112 << 16));
    // 0x48b978: 0xc1f8470  jal         func_7E11C0
    ctx->pc = 0x48B978u;
    SET_GPR_U32(ctx, 31, 0x48B980u);
    ctx->pc = 0x48B97Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48B978u;
    // 0x48b97c: 0x24843cc8  addiu       $a0, $a0, 0x3CC8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15560));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E11C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E11C0u, 0x48B978u, 0x48B980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B980u;
label_48b980:
    // 0x48b980: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x48b980u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x48b984: 0x3c07008b  lui         $a3, 0x8B
    ctx->pc = 0x48b984u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)139 << 16));
    // 0x48b988: 0x24a5c3d0  addiu       $a1, $a1, -0x3C30
    ctx->pc = 0x48b988u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951888));
    // 0x48b98c: 0x24e7c3e0  addiu       $a3, $a3, -0x3C20
    ctx->pc = 0x48b98cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294951904));
    // 0x48b990: 0x27848958  addiu       $a0, $gp, -0x76A8
    ctx->pc = 0x48b990u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936920));
    // 0x48b994: 0xc1f82ce  jal         func_7E0B38
    ctx->pc = 0x48B994u;
    SET_GPR_U32(ctx, 31, 0x48B99Cu);
    ctx->pc = 0x48B998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48B994u;
    // 0x48b998: 0x24060012  addiu       $a2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0B38u, 0x48B994u, 0x48B99Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B99Cu;
label_48b99c:
    // 0x48b99c: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x48b99cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x48b9a0: 0x3c07008b  lui         $a3, 0x8B
    ctx->pc = 0x48b9a0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)139 << 16));
    // 0x48b9a4: 0x24a5c3f8  addiu       $a1, $a1, -0x3C08
    ctx->pc = 0x48b9a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951928));
    // 0x48b9a8: 0x24e7c408  addiu       $a3, $a3, -0x3BF8
    ctx->pc = 0x48b9a8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294951944));
    // 0x48b9ac: 0x27848958  addiu       $a0, $gp, -0x76A8
    ctx->pc = 0x48b9acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936920));
    // 0x48b9b0: 0xc1f82ce  jal         func_7E0B38
    ctx->pc = 0x48B9B0u;
    SET_GPR_U32(ctx, 31, 0x48B9B8u);
    ctx->pc = 0x48B9B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48B9B0u;
    // 0x48b9b4: 0x24060043  addiu       $a2, $zero, 0x43 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0B38u, 0x48B9B0u, 0x48B9B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B9B8u;
label_48b9b8:
    // 0x48b9b8: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x48b9b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x48b9bc: 0x3c07008b  lui         $a3, 0x8B
    ctx->pc = 0x48b9bcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)139 << 16));
    // 0x48b9c0: 0x24a5c450  addiu       $a1, $a1, -0x3BB0
    ctx->pc = 0x48b9c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952016));
    // 0x48b9c4: 0x24e7c460  addiu       $a3, $a3, -0x3BA0
    ctx->pc = 0x48b9c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294952032));
    // 0x48b9c8: 0x27848958  addiu       $a0, $gp, -0x76A8
    ctx->pc = 0x48b9c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936920));
    // 0x48b9cc: 0xc1f82ce  jal         func_7E0B38
    ctx->pc = 0x48B9CCu;
    SET_GPR_U32(ctx, 31, 0x48B9D4u);
    ctx->pc = 0x48B9D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48B9CCu;
    // 0x48b9d0: 0x24060014  addiu       $a2, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0B38u, 0x48B9CCu, 0x48B9D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B9D4u;
label_48b9d4:
    // 0x48b9d4: 0xc1f8432  jal         func_7E10C8
    ctx->pc = 0x48B9D4u;
    SET_GPR_U32(ctx, 31, 0x48B9DCu);
    ctx->pc = 0x7E10C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E10C8u, 0x48B9D4u, 0x48B9DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B9DCu;
label_48b9dc:
    // 0x48b9dc: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x48B9DCu;
    {
        const bool branch_taken_0x48b9dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x48B9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48B9DCu;
        // 0x48b9e0: 0x3c05008b  lui         $a1, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48b9dc) {
            ctx->pc = 0x48BA18u;
            goto label_48ba18;
        }
    }
    ctx->pc = 0x48B9E4u;
    // 0x48b9e4: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x48b9e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x48b9e8: 0x27848958  addiu       $a0, $gp, -0x76A8
    ctx->pc = 0x48b9e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936920));
    // 0x48b9ec: 0x24a560d0  addiu       $a1, $a1, 0x60D0
    ctx->pc = 0x48b9ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24784));
    // 0x48b9f0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x48b9f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48b9f4: 0xc1f82ce  jal         func_7E0B38
    ctx->pc = 0x48B9F4u;
    SET_GPR_U32(ctx, 31, 0x48B9FCu);
    ctx->pc = 0x48B9F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48B9F4u;
    // 0x48b9f8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0B38u, 0x48B9F4u, 0x48B9FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B9FCu;
label_48b9fc:
    // 0x48b9fc: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x48b9fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x48ba00: 0x27848958  addiu       $a0, $gp, -0x76A8
    ctx->pc = 0x48ba00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936920));
    // 0x48ba04: 0x24a5c478  addiu       $a1, $a1, -0x3B88
    ctx->pc = 0x48ba04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952056));
    // 0x48ba08: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x48ba08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48ba0c: 0xc1f82ce  jal         func_7E0B38
    ctx->pc = 0x48BA0Cu;
    SET_GPR_U32(ctx, 31, 0x48BA14u);
    ctx->pc = 0x48BA10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48BA0Cu;
    // 0x48ba10: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0B38u, 0x48BA0Cu, 0x48BA14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48BA14u;
label_48ba14:
    // 0x48ba14: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x48ba14u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
label_48ba18:
    // 0x48ba18: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x48ba18u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48ba1c: 0x24a5c488  addiu       $a1, $a1, -0x3B78
    ctx->pc = 0x48ba1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952072));
    // 0x48ba20: 0x27848958  addiu       $a0, $gp, -0x76A8
    ctx->pc = 0x48ba20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936920));
    // 0x48ba24: 0xc1f82ce  jal         func_7E0B38
    ctx->pc = 0x48BA24u;
    SET_GPR_U32(ctx, 31, 0x48BA2Cu);
    ctx->pc = 0x48BA28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48BA24u;
    // 0x48ba28: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0B38u, 0x48BA24u, 0x48BA2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48BA2Cu;
label_48ba2c:
    // 0x48ba2c: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x48ba2cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x48ba30: 0x3c07008b  lui         $a3, 0x8B
    ctx->pc = 0x48ba30u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)139 << 16));
    // 0x48ba34: 0x24a5c498  addiu       $a1, $a1, -0x3B68
    ctx->pc = 0x48ba34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952088));
    // 0x48ba38: 0x24e7c4a8  addiu       $a3, $a3, -0x3B58
    ctx->pc = 0x48ba38u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294952104));
    // 0x48ba3c: 0x27848958  addiu       $a0, $gp, -0x76A8
    ctx->pc = 0x48ba3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936920));
    // 0x48ba40: 0xc1f82ce  jal         func_7E0B38
    ctx->pc = 0x48BA40u;
    SET_GPR_U32(ctx, 31, 0x48BA48u);
    ctx->pc = 0x48BA44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48BA40u;
    // 0x48ba44: 0x2406002a  addiu       $a2, $zero, 0x2A (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0B38u, 0x48BA40u, 0x48BA48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48BA48u;
label_48ba48:
    // 0x48ba48: 0xc1f840e  jal         func_7E1038
    ctx->pc = 0x48BA48u;
    SET_GPR_U32(ctx, 31, 0x48BA50u);
    ctx->pc = 0x48BA4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48BA48u;
    // 0x48ba4c: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1038u, 0x48BA48u, 0x48BA50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48BA50u;
label_48ba50:
    // 0x48ba50: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x48ba50u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x48ba54: 0x3c07008b  lui         $a3, 0x8B
    ctx->pc = 0x48ba54u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)139 << 16));
    // 0x48ba58: 0x24a5c4d8  addiu       $a1, $a1, -0x3B28
    ctx->pc = 0x48ba58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952152));
    // 0x48ba5c: 0x24e7c4e8  addiu       $a3, $a3, -0x3B18
    ctx->pc = 0x48ba5cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294952168));
    // 0x48ba60: 0x27848958  addiu       $a0, $gp, -0x76A8
    ctx->pc = 0x48ba60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936920));
    // 0x48ba64: 0xc1f82ce  jal         func_7E0B38
    ctx->pc = 0x48BA64u;
    SET_GPR_U32(ctx, 31, 0x48BA6Cu);
    ctx->pc = 0x48BA68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48BA64u;
    // 0x48ba68: 0x24060012  addiu       $a2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0B38u, 0x48BA64u, 0x48BA6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48BA6Cu;
label_48ba6c:
    // 0x48ba6c: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x48ba6cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x48ba70: 0x27848958  addiu       $a0, $gp, -0x76A8
    ctx->pc = 0x48ba70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936920));
    // 0x48ba74: 0x24a5c500  addiu       $a1, $a1, -0x3B00
    ctx->pc = 0x48ba74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952192));
    // 0x48ba78: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x48ba78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48ba7c: 0xc1f82ce  jal         func_7E0B38
    ctx->pc = 0x48BA7Cu;
    SET_GPR_U32(ctx, 31, 0x48BA84u);
    ctx->pc = 0x48BA80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48BA7Cu;
    // 0x48ba80: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0B38u, 0x48BA7Cu, 0x48BA84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48BA84u;
label_48ba84:
    // 0x48ba84: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x48ba84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x48ba88: 0x27848958  addiu       $a0, $gp, -0x76A8
    ctx->pc = 0x48ba88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936920));
    // 0x48ba8c: 0x24a5c510  addiu       $a1, $a1, -0x3AF0
    ctx->pc = 0x48ba8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952208));
    // 0x48ba90: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x48ba90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48ba94: 0xc1f82ce  jal         func_7E0B38
    ctx->pc = 0x48BA94u;
    SET_GPR_U32(ctx, 31, 0x48BA9Cu);
    ctx->pc = 0x48BA98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48BA94u;
    // 0x48ba98: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0B38u, 0x48BA94u, 0x48BA9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48BA9Cu;
label_48ba9c:
    // 0x48ba9c: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x48ba9cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x48baa0: 0x27848958  addiu       $a0, $gp, -0x76A8
    ctx->pc = 0x48baa0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936920));
    // 0x48baa4: 0x24a5c520  addiu       $a1, $a1, -0x3AE0
    ctx->pc = 0x48baa4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952224));
    // 0x48baa8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x48baa8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48baac: 0xc1f82ce  jal         func_7E0B38
    ctx->pc = 0x48BAACu;
    SET_GPR_U32(ctx, 31, 0x48BAB4u);
    ctx->pc = 0x48BAB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48BAACu;
    // 0x48bab0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0B38u, 0x48BAACu, 0x48BAB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48BAB4u;
label_48bab4:
    // 0x48bab4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x48bab4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x48bab8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x48bab8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x48babc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48babcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48bac0: 0x3e00008  jr          $ra
    ctx->pc = 0x48BAC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48BAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48BAC0u;
        // 0x48bac4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48BAC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48BAC8u;
    // 0x48bac8: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x48bac8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x48bacc: 0x3e00008  jr          $ra
    ctx->pc = 0x48BACCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48BAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48BACCu;
        // 0x48bad0: 0x24429a48  addiu       $v0, $v0, -0x65B8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48BACCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48BAD4u;
    // 0x48bad4: 0x0  nop
    ctx->pc = 0x48bad4u;
    // NOP
    // 0x48bad8: 0x3e00008  jr          $ra
    ctx->pc = 0x48BAD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48BADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48BAD8u;
        // 0x48badc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48BAD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48BAE0u;
    // 0x48bae0: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x48bae0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x48bae4: 0x3e00008  jr          $ra
    ctx->pc = 0x48BAE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48BAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48BAE4u;
        // 0x48bae8: 0x244260d8  addiu       $v0, $v0, 0x60D8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24792));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48BAE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48BAECu;
    // 0x48baec: 0x0  nop
    ctx->pc = 0x48baecu;
    // NOP
    // 0x48baf0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x48baf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x48baf4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48baf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48baf8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x48baf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x48bafc: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x48bafcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x48bb00: 0x248426c0  addiu       $a0, $a0, 0x26C0
    ctx->pc = 0x48bb00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9920));
    // 0x48bb04: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x48bb04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x48bb08: 0xa02226c2  sb          $v0, 0x26C2($at)
    ctx->pc = 0x48bb08u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x9126C2u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x9126C2u, _value); } while (0);
    // 0x48bb0c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x48bb0cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x48bb10: 0xa02226c0  sb          $v0, 0x26C0($at)
    ctx->pc = 0x48bb10u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x9126C0u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x9126C0u, _value); } while (0);
    // 0x48bb14: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x48bb14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x48bb18: 0xa02026c1  sb          $zero, 0x26C1($at)
    ctx->pc = 0x48bb18u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x9126C1u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x9126C1u, _value); } while (0);
    // 0x48bb1c: 0xc1f7f62  jal         func_7DFD88
    ctx->pc = 0x48BB1Cu;
    SET_GPR_U32(ctx, 31, 0x48BB24u);
    ctx->pc = 0x7DFD88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DFD88u, 0x48BB1Cu, 0x48BB24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48BB24u;
label_48bb24:
    // 0x48bb24: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x48bb24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x48bb28: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x48bb28u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
    // 0x48bb2c: 0x3c06008b  lui         $a2, 0x8B
    ctx->pc = 0x48bb2cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)139 << 16));
    // 0x48bb30: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x48bb30u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48bb34: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x48bb34u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48bb38: 0x24a59a58  addiu       $a1, $a1, -0x65A8
    ctx->pc = 0x48bb38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941272));
    // 0x48bb3c: 0x24c6c530  addiu       $a2, $a2, -0x3AD0
    ctx->pc = 0x48bb3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294952240));
    // 0x48bb40: 0x244b60e0  addiu       $t3, $v0, 0x60E0
    ctx->pc = 0x48bb40u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), 24800));
    // 0x48bb44: 0x69630007  ldl         $v1, 0x7($t3)
    ctx->pc = 0x48bb44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x48bb48: 0x6d630000  ldr         $v1, 0x0($t3)
    ctx->pc = 0x48bb48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x48bb4c: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x48bb4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x48bb50: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x48bb50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x48bb54: 0xc1f81a2  jal         func_7E0688
    ctx->pc = 0x48BB54u;
    SET_GPR_U32(ctx, 31, 0x48BB5Cu);
    ctx->pc = 0x48BB58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48BB54u;
    // 0x48bb58: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0688u, 0x48BB54u, 0x48BB5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48BB5Cu;
label_48bb5c:
    // 0x48bb5c: 0xc208f72  jal         func_823DC8
    ctx->pc = 0x48BB5Cu;
    SET_GPR_U32(ctx, 31, 0x48BB64u);
    ctx->pc = 0x823DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x823DC8u, 0x48BB5Cu, 0x48BB64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48BB64u;
label_48bb64:
    // 0x48bb64: 0xc1f832a  jal         func_7E0CA8
    ctx->pc = 0x48BB64u;
    SET_GPR_U32(ctx, 31, 0x48BB6Cu);
    ctx->pc = 0x7E0CA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0CA8u, 0x48BB64u, 0x48BB6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48BB6Cu;
label_48bb6c:
    // 0x48bb6c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x48bb6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x48bb70: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48bb70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48bb74: 0x3e00008  jr          $ra
    ctx->pc = 0x48BB74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48BB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48BB74u;
        // 0x48bb78: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48BB74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48BB7Cu;
    // 0x48bb7c: 0x0  nop
    ctx->pc = 0x48bb7cu;
    // NOP
    // 0x48bb80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48bb80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48bb84: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48bb84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48bb88: 0xc1d4030  jal         func_7500C0
    ctx->pc = 0x48BB88u;
    SET_GPR_U32(ctx, 31, 0x48BB90u);
    ctx->pc = 0x7500C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7500C0u, 0x48BB88u, 0x48BB90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48BB90u;
label_48bb90:
    // 0x48bb90: 0xc1f7fd6  jal         func_7DFF58
    ctx->pc = 0x48BB90u;
    SET_GPR_U32(ctx, 31, 0x48BB98u);
    ctx->pc = 0x7DFF58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DFF58u, 0x48BB90u, 0x48BB98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48BB98u;
label_48bb98:
    // 0x48bb98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48bb98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48bb9c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48bb9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48bba0: 0x3e00008  jr          $ra
    ctx->pc = 0x48BBA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48BBA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48BBA0u;
        // 0x48bba4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48BBA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48BBA8u;
    // 0x48bba8: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x48bba8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x48bbac: 0x3e00008  jr          $ra
    ctx->pc = 0x48BBACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48BBB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48BBACu;
        // 0x48bbb0: 0x24429ac8  addiu       $v0, $v0, -0x6538 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941384));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48BBACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48BBB4u;
    // 0x48bbb4: 0x0  nop
    ctx->pc = 0x48bbb4u;
    // NOP
    // 0x48bbb8: 0x3e00008  jr          $ra
    ctx->pc = 0x48BBB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48BBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48BBB8u;
        // 0x48bbbc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48BBB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48BBC0u;
    // 0x48bbc0: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x48bbc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x48bbc4: 0x3e00008  jr          $ra
    ctx->pc = 0x48BBC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48BBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48BBC4u;
        // 0x48bbc8: 0x244260e8  addiu       $v0, $v0, 0x60E8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24808));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48BBC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48BBCCu;
    // 0x48bbcc: 0x0  nop
    ctx->pc = 0x48bbccu;
    // NOP
    // 0x48bbd0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48bbd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48bbd4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48bbd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48bbd8: 0xc1f84fe  jal         func_7E13F8
    ctx->pc = 0x48BBD8u;
    SET_GPR_U32(ctx, 31, 0x48BBE0u);
    ctx->pc = 0x48BBDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48BBD8u;
    // 0x48bbdc: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E13F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E13F8u, 0x48BBD8u, 0x48BBE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48BBE0u;
label_48bbe0:
    // 0x48bbe0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48bbe0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48bbe4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48bbe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48bbe8: 0x3e00008  jr          $ra
    ctx->pc = 0x48BBE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48BBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48BBE8u;
        // 0x48bbec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48BBE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48BBF0u;
    // 0x48bbf0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48bbf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48bbf4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48bbf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48bbf8: 0xc1f8522  jal         func_7E1488
    ctx->pc = 0x48BBF8u;
    SET_GPR_U32(ctx, 31, 0x48BC00u);
    ctx->pc = 0x7E1488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1488u, 0x48BBF8u, 0x48BC00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48BC00u;
label_48bc00:
    // 0x48bc00: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48bc00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48bc04: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48bc04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48bc08: 0x3e00008  jr          $ra
    ctx->pc = 0x48BC08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48BC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48BC08u;
        // 0x48bc0c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48BC08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48BC10u;
    // 0x48bc10: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x48bc10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48bc14: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48bc14u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48bc18: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x48bc18u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x48bc1c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48bc1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48bc20: 0x24a560e8  addiu       $a1, $a1, 0x60E8
    ctx->pc = 0x48bc20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24808));
    // 0x48bc24: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x48BC24u;
    SET_GPR_U32(ctx, 31, 0x48BC2Cu);
    ctx->pc = 0x48BC28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48BC24u;
    // 0x48bc28: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x48BC24u, 0x48BC2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48BC2Cu;
label_48bc2c:
    // 0x48bc2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48bc2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48bc30: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x48bc30u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48bc34: 0x3e00008  jr          $ra
    ctx->pc = 0x48BC34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48BC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48BC34u;
        // 0x48bc38: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48BC34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48BC3Cu;
    // 0x48bc3c: 0x0  nop
    ctx->pc = 0x48bc3cu;
    // NOP
    // 0x48bc40: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x48bc40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x48bc44: 0x3e00008  jr          $ra
    ctx->pc = 0x48BC44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48BC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48BC44u;
        // 0x48bc48: 0x24429ad8  addiu       $v0, $v0, -0x6528 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941400));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48BC44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48BC4Cu;
    // 0x48bc4c: 0x0  nop
    ctx->pc = 0x48bc4cu;
    // NOP
    // 0x48bc50: 0x3e00008  jr          $ra
    ctx->pc = 0x48BC50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48BC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48BC50u;
        // 0x48bc54: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48BC50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48BC58u;
    // 0x48bc58: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x48bc58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x48bc5c: 0x3e00008  jr          $ra
    ctx->pc = 0x48BC5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48BC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48BC5Cu;
        // 0x48bc60: 0x244260f0  addiu       $v0, $v0, 0x60F0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24816));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48BC5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48BC64u;
    // 0x48bc64: 0x0  nop
    ctx->pc = 0x48bc64u;
    // NOP
    // 0x48bc68: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48bc68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48bc6c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x48bc6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48bc70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48bc70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48bc74: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x48bc74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48bc78: 0xc1f8638  jal         func_7E18E0
    ctx->pc = 0x48BC78u;
    SET_GPR_U32(ctx, 31, 0x48BC80u);
    ctx->pc = 0x48BC7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48BC78u;
    // 0x48bc7c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E18E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E18E0u, 0x48BC78u, 0x48BC80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48BC80u;
label_48bc80:
    // 0x48bc80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48bc80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48bc84: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48bc84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48bc88: 0x3e00008  jr          $ra
    ctx->pc = 0x48BC88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48BC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48BC88u;
        // 0x48bc8c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48BC88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48BC90u;
    // 0x48bc90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48bc90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48bc94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48bc94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48bc98: 0xc1f8668  jal         func_7E19A0
    ctx->pc = 0x48BC98u;
    SET_GPR_U32(ctx, 31, 0x48BCA0u);
    ctx->pc = 0x7E19A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E19A0u, 0x48BC98u, 0x48BCA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48BCA0u;
label_48bca0:
    // 0x48bca0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48bca0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48bca4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48bca4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48bca8: 0x3e00008  jr          $ra
    ctx->pc = 0x48BCA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48BCACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48BCA8u;
        // 0x48bcac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48BCA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48BCB0u;
    // 0x48bcb0: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x48bcb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48bcb4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48bcb4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48bcb8: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x48bcb8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x48bcbc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48bcbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48bcc0: 0x24a55fb0  addiu       $a1, $a1, 0x5FB0
    ctx->pc = 0x48bcc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24496));
    // 0x48bcc4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x48BCC4u;
    SET_GPR_U32(ctx, 31, 0x48BCCCu);
    ctx->pc = 0x48BCC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48BCC4u;
    // 0x48bcc8: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x48BCC4u, 0x48BCCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48BCCCu;
label_48bccc:
    // 0x48bccc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48bcccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48bcd0: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x48bcd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x48bcd4: 0x3e00008  jr          $ra
    ctx->pc = 0x48BCD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48BCD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48BCD4u;
        // 0x48bcd8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48BCD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48BCDCu;
    // 0x48bcdc: 0x0  nop
    ctx->pc = 0x48bcdcu;
    // NOP
    // 0x48bce0: 0x27828988  addiu       $v0, $gp, -0x7678
    ctx->pc = 0x48bce0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936968));
    // 0x48bce4: 0x3e00008  jr          $ra
    ctx->pc = 0x48BCE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48BCE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48BCECu;
    // 0x48bcec: 0x0  nop
    ctx->pc = 0x48bcecu;
    // NOP
    // 0x48bcf0: 0x3e00008  jr          $ra
    ctx->pc = 0x48BCF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48BCF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48BCF0u;
        // 0x48bcf4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48BCF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48BCF8u;
    // 0x48bcf8: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x48bcf8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x48bcfc: 0x3e00008  jr          $ra
    ctx->pc = 0x48BCFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48BD00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48BCFCu;
        // 0x48bd00: 0x24426100  addiu       $v0, $v0, 0x6100 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24832));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48BCFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48BD04u;
    // 0x48bd04: 0x0  nop
    ctx->pc = 0x48bd04u;
    // NOP
    // 0x48bd08: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48bd08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48bd0c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48bd0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48bd10: 0xc1fcd26  jal         func_7F3498
    ctx->pc = 0x48BD10u;
    SET_GPR_U32(ctx, 31, 0x48BD18u);
    ctx->pc = 0x7F3498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3498u, 0x48BD10u, 0x48BD18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48BD18u;
label_48bd18:
    // 0x48bd18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48bd18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48bd1c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48bd1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48bd20: 0x3e00008  jr          $ra
    ctx->pc = 0x48BD20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48BD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48BD20u;
        // 0x48bd24: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48BD20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48BD28u;
    // 0x48bd28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48bd28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48bd2c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48bd2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48bd30: 0xc1fcd38  jal         func_7F34E0
    ctx->pc = 0x48BD30u;
    SET_GPR_U32(ctx, 31, 0x48BD38u);
    ctx->pc = 0x7F34E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F34E0u, 0x48BD30u, 0x48BD38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48BD38u;
label_48bd38:
    // 0x48bd38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48bd38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48bd3c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48bd3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48bd40: 0x3e00008  jr          $ra
    ctx->pc = 0x48BD40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48BD44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48BD40u;
        // 0x48bd44: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48BD40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48BD48u;
    // 0x48bd48: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x48bd48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48bd4c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48bd4cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48bd50: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x48bd50u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x48bd54: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48bd54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48bd58: 0x24a56108  addiu       $a1, $a1, 0x6108
    ctx->pc = 0x48bd58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24840));
    // 0x48bd5c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x48BD5Cu;
    SET_GPR_U32(ctx, 31, 0x48BD64u);
    ctx->pc = 0x48BD60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48BD5Cu;
    // 0x48bd60: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x48BD5Cu, 0x48BD64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48BD64u;
label_48bd64:
    // 0x48bd64: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48bd64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48bd68: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x48bd68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x48bd6c: 0x3e00008  jr          $ra
    ctx->pc = 0x48BD6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48BD70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48BD6Cu;
        // 0x48bd70: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48BD6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48BD74u;
    // 0x48bd74: 0x0  nop
    ctx->pc = 0x48bd74u;
    // NOP
    // 0x48bd78: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x48bd78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x48bd7c: 0x3e00008  jr          $ra
    ctx->pc = 0x48BD7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48BD80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48BD7Cu;
        // 0x48bd80: 0x24429af0  addiu       $v0, $v0, -0x6510 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941424));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48BD7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48BD84u;
    // 0x48bd84: 0x0  nop
    ctx->pc = 0x48bd84u;
    // NOP
    // 0x48bd88: 0x3e00008  jr          $ra
    ctx->pc = 0x48BD88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48BD8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48BD88u;
        // 0x48bd8c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48BD88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48BD90u;
    // 0x48bd90: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x48bd90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x48bd94: 0x3e00008  jr          $ra
    ctx->pc = 0x48BD94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48BD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48BD94u;
        // 0x48bd98: 0x24426110  addiu       $v0, $v0, 0x6110 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24848));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48BD94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48BD9Cu;
    // 0x48bd9c: 0x0  nop
    ctx->pc = 0x48bd9cu;
    // NOP
    // 0x48bda0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48bda0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48bda4: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x48bda4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x48bda8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48bda8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48bdac: 0xc1fd12c  jal         func_7F44B0
    ctx->pc = 0x48BDACu;
    SET_GPR_U32(ctx, 31, 0x48BDB4u);
    ctx->pc = 0x48BDB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48BDACu;
    // 0x48bdb0: 0x24849b08  addiu       $a0, $a0, -0x64F8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941448));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F44B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F44B0u, 0x48BDACu, 0x48BDB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48BDB4u;
label_48bdb4:
    // 0x48bdb4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48bdb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48bdb8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48bdb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48bdbc: 0x3e00008  jr          $ra
    ctx->pc = 0x48BDBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48BDC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48BDBCu;
        // 0x48bdc0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48BDBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48BDC4u;
    // 0x48bdc4: 0x0  nop
    ctx->pc = 0x48bdc4u;
    // NOP
    // 0x48bdc8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48bdc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48bdcc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48bdccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48bdd0: 0xc1fd164  jal         func_7F4590
    ctx->pc = 0x48BDD0u;
    SET_GPR_U32(ctx, 31, 0x48BDD8u);
    ctx->pc = 0x7F4590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4590u, 0x48BDD0u, 0x48BDD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48BDD8u;
label_48bdd8:
    // 0x48bdd8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48bdd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48bddc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48bddcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48bde0: 0x3e00008  jr          $ra
    ctx->pc = 0x48BDE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48BDE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48BDE0u;
        // 0x48bde4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48BDE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48BDE8u;
    // 0x48bde8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x48bde8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48bdec: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48bdecu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48bdf0: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x48bdf0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x48bdf4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48bdf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48bdf8: 0x24a5c540  addiu       $a1, $a1, -0x3AC0
    ctx->pc = 0x48bdf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952256));
    // 0x48bdfc: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x48BDFCu;
    SET_GPR_U32(ctx, 31, 0x48BE04u);
    ctx->pc = 0x48BE00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48BDFCu;
    // 0x48be00: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x48BDFCu, 0x48BE04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48BE04u;
label_48be04:
    // 0x48be04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48be04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48be08: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x48be08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x48be0c: 0x3e00008  jr          $ra
    ctx->pc = 0x48BE0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48BE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48BE0Cu;
        // 0x48be10: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48BE0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48BE14u;
    // 0x48be14: 0x0  nop
    ctx->pc = 0x48be14u;
    // NOP
    // 0x48be18: 0x278289a8  addiu       $v0, $gp, -0x7658
    ctx->pc = 0x48be18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294937000));
    // 0x48be1c: 0x3e00008  jr          $ra
    ctx->pc = 0x48BE1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48BE1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48BE24u;
    // 0x48be24: 0x0  nop
    ctx->pc = 0x48be24u;
    // NOP
    // 0x48be28: 0x3e00008  jr          $ra
    ctx->pc = 0x48BE28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48BE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48BE28u;
        // 0x48be2c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48BE28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48BE30u;
    // 0x48be30: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x48be30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x48be34: 0x3e00008  jr          $ra
    ctx->pc = 0x48BE34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48BE38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48BE34u;
        // 0x48be38: 0x24426128  addiu       $v0, $v0, 0x6128 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24872));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48BE34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48BE3Cu;
    // 0x48be3c: 0x0  nop
    ctx->pc = 0x48be3cu;
    // NOP
    // 0x48be40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48be40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48be44: 0x278489b0  addiu       $a0, $gp, -0x7650
    ctx->pc = 0x48be44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294937008));
    // 0x48be48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48be48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48be4c: 0xc1fd4ec  jal         func_7F53B0
    ctx->pc = 0x48BE4Cu;
    SET_GPR_U32(ctx, 31, 0x48BE54u);
    ctx->pc = 0x7F53B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F53B0u, 0x48BE4Cu, 0x48BE54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48BE54u;
label_48be54:
    // 0x48be54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48be54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48be58: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48be58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48be5c: 0x3e00008  jr          $ra
    ctx->pc = 0x48BE5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48BE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48BE5Cu;
        // 0x48be60: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48BE5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48BE64u;
    // 0x48be64: 0x0  nop
    ctx->pc = 0x48be64u;
    // NOP
    // 0x48be68: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48be68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48be6c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48be6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48be70: 0xc1fd51c  jal         func_7F5470
    ctx->pc = 0x48BE70u;
    SET_GPR_U32(ctx, 31, 0x48BE78u);
    ctx->pc = 0x7F5470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5470u, 0x48BE70u, 0x48BE78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48BE78u;
label_48be78:
    // 0x48be78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48be78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48be7c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48be7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48be80: 0x3e00008  jr          $ra
    ctx->pc = 0x48BE80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48BE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48BE80u;
        // 0x48be84: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48BE80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48BE88u;
    // 0x48be88: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x48be88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48be8c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48be8cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48be90: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x48be90u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x48be94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48be94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48be98: 0x24a56128  addiu       $a1, $a1, 0x6128
    ctx->pc = 0x48be98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24872));
    // 0x48be9c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x48BE9Cu;
    SET_GPR_U32(ctx, 31, 0x48BEA4u);
    ctx->pc = 0x48BEA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48BE9Cu;
    // 0x48bea0: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x48BE9Cu, 0x48BEA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48BEA4u;
label_48bea4:
    // 0x48bea4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48bea4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48bea8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x48bea8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x48beac: 0x3e00008  jr          $ra
    ctx->pc = 0x48BEACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48BEB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48BEACu;
        // 0x48beb0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48BEACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48BEB4u;
    // 0x48beb4: 0x0  nop
    ctx->pc = 0x48beb4u;
    // NOP
}
