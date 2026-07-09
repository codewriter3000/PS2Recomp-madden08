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

// Function: FUN_003db8a0
// Address: 0x3db8a0 - 0x3dbb80
void FUN_003db8a0_0x3db8a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003db8a0_0x3db8a0");
#endif

    switch (ctx->pc) {
        case 0x3db8a0u: goto label_3db8a0;
        case 0x3db8a4u: goto label_3db8a4;
        case 0x3db8a8u: goto label_3db8a8;
        case 0x3db8acu: goto label_3db8ac;
        case 0x3db8b0u: goto label_3db8b0;
        case 0x3db8b4u: goto label_3db8b4;
        case 0x3db8b8u: goto label_3db8b8;
        case 0x3db8bcu: goto label_3db8bc;
        case 0x3db8c0u: goto label_3db8c0;
        case 0x3db8c4u: goto label_3db8c4;
        case 0x3db8c8u: goto label_3db8c8;
        case 0x3db8ccu: goto label_3db8cc;
        case 0x3db8d0u: goto label_3db8d0;
        case 0x3db8d4u: goto label_3db8d4;
        case 0x3db8d8u: goto label_3db8d8;
        case 0x3db8dcu: goto label_3db8dc;
        case 0x3db8e0u: goto label_3db8e0;
        case 0x3db8e4u: goto label_3db8e4;
        case 0x3db8e8u: goto label_3db8e8;
        case 0x3db8ecu: goto label_3db8ec;
        case 0x3db8f0u: goto label_3db8f0;
        case 0x3db8f4u: goto label_3db8f4;
        case 0x3db8f8u: goto label_3db8f8;
        case 0x3db8fcu: goto label_3db8fc;
        case 0x3db900u: goto label_3db900;
        case 0x3db904u: goto label_3db904;
        case 0x3db908u: goto label_3db908;
        case 0x3db90cu: goto label_3db90c;
        case 0x3db910u: goto label_3db910;
        case 0x3db914u: goto label_3db914;
        case 0x3db918u: goto label_3db918;
        case 0x3db91cu: goto label_3db91c;
        case 0x3db920u: goto label_3db920;
        case 0x3db924u: goto label_3db924;
        case 0x3db928u: goto label_3db928;
        case 0x3db92cu: goto label_3db92c;
        case 0x3db930u: goto label_3db930;
        case 0x3db934u: goto label_3db934;
        case 0x3db938u: goto label_3db938;
        case 0x3db93cu: goto label_3db93c;
        case 0x3db940u: goto label_3db940;
        case 0x3db944u: goto label_3db944;
        case 0x3db948u: goto label_3db948;
        case 0x3db94cu: goto label_3db94c;
        case 0x3db950u: goto label_3db950;
        case 0x3db954u: goto label_3db954;
        case 0x3db958u: goto label_3db958;
        case 0x3db95cu: goto label_3db95c;
        case 0x3db960u: goto label_3db960;
        case 0x3db964u: goto label_3db964;
        case 0x3db968u: goto label_3db968;
        case 0x3db96cu: goto label_3db96c;
        case 0x3db970u: goto label_3db970;
        case 0x3db974u: goto label_3db974;
        case 0x3db978u: goto label_3db978;
        case 0x3db97cu: goto label_3db97c;
        case 0x3db980u: goto label_3db980;
        case 0x3db984u: goto label_3db984;
        case 0x3db988u: goto label_3db988;
        case 0x3db98cu: goto label_3db98c;
        case 0x3db990u: goto label_3db990;
        case 0x3db994u: goto label_3db994;
        case 0x3db998u: goto label_3db998;
        case 0x3db99cu: goto label_3db99c;
        case 0x3db9a0u: goto label_3db9a0;
        case 0x3db9a4u: goto label_3db9a4;
        case 0x3db9a8u: goto label_3db9a8;
        case 0x3db9acu: goto label_3db9ac;
        case 0x3db9b0u: goto label_3db9b0;
        case 0x3db9b4u: goto label_3db9b4;
        case 0x3db9b8u: goto label_3db9b8;
        case 0x3db9bcu: goto label_3db9bc;
        case 0x3db9c0u: goto label_3db9c0;
        case 0x3db9c4u: goto label_3db9c4;
        case 0x3db9c8u: goto label_3db9c8;
        case 0x3db9ccu: goto label_3db9cc;
        case 0x3db9d0u: goto label_3db9d0;
        case 0x3db9d4u: goto label_3db9d4;
        case 0x3db9d8u: goto label_3db9d8;
        case 0x3db9dcu: goto label_3db9dc;
        case 0x3db9e0u: goto label_3db9e0;
        case 0x3db9e4u: goto label_3db9e4;
        case 0x3db9e8u: goto label_3db9e8;
        case 0x3db9ecu: goto label_3db9ec;
        case 0x3db9f0u: goto label_3db9f0;
        case 0x3db9f4u: goto label_3db9f4;
        case 0x3db9f8u: goto label_3db9f8;
        case 0x3db9fcu: goto label_3db9fc;
        case 0x3dba00u: goto label_3dba00;
        case 0x3dba04u: goto label_3dba04;
        case 0x3dba08u: goto label_3dba08;
        case 0x3dba0cu: goto label_3dba0c;
        case 0x3dba10u: goto label_3dba10;
        case 0x3dba14u: goto label_3dba14;
        case 0x3dba18u: goto label_3dba18;
        case 0x3dba1cu: goto label_3dba1c;
        case 0x3dba20u: goto label_3dba20;
        case 0x3dba24u: goto label_3dba24;
        case 0x3dba28u: goto label_3dba28;
        case 0x3dba2cu: goto label_3dba2c;
        case 0x3dba30u: goto label_3dba30;
        case 0x3dba34u: goto label_3dba34;
        case 0x3dba38u: goto label_3dba38;
        case 0x3dba3cu: goto label_3dba3c;
        case 0x3dba40u: goto label_3dba40;
        case 0x3dba44u: goto label_3dba44;
        case 0x3dba48u: goto label_3dba48;
        case 0x3dba4cu: goto label_3dba4c;
        case 0x3dba50u: goto label_3dba50;
        case 0x3dba54u: goto label_3dba54;
        case 0x3dba58u: goto label_3dba58;
        case 0x3dba5cu: goto label_3dba5c;
        case 0x3dba60u: goto label_3dba60;
        case 0x3dba64u: goto label_3dba64;
        case 0x3dba68u: goto label_3dba68;
        case 0x3dba6cu: goto label_3dba6c;
        case 0x3dba70u: goto label_3dba70;
        case 0x3dba74u: goto label_3dba74;
        case 0x3dba78u: goto label_3dba78;
        case 0x3dba7cu: goto label_3dba7c;
        case 0x3dba80u: goto label_3dba80;
        case 0x3dba84u: goto label_3dba84;
        case 0x3dba88u: goto label_3dba88;
        case 0x3dba8cu: goto label_3dba8c;
        case 0x3dba90u: goto label_3dba90;
        case 0x3dba94u: goto label_3dba94;
        case 0x3dba98u: goto label_3dba98;
        case 0x3dba9cu: goto label_3dba9c;
        case 0x3dbaa0u: goto label_3dbaa0;
        case 0x3dbaa4u: goto label_3dbaa4;
        case 0x3dbaa8u: goto label_3dbaa8;
        case 0x3dbaacu: goto label_3dbaac;
        case 0x3dbab0u: goto label_3dbab0;
        case 0x3dbab4u: goto label_3dbab4;
        case 0x3dbab8u: goto label_3dbab8;
        case 0x3dbabcu: goto label_3dbabc;
        case 0x3dbac0u: goto label_3dbac0;
        case 0x3dbac4u: goto label_3dbac4;
        case 0x3dbac8u: goto label_3dbac8;
        case 0x3dbaccu: goto label_3dbacc;
        case 0x3dbad0u: goto label_3dbad0;
        case 0x3dbad4u: goto label_3dbad4;
        case 0x3dbad8u: goto label_3dbad8;
        case 0x3dbadcu: goto label_3dbadc;
        case 0x3dbae0u: goto label_3dbae0;
        case 0x3dbae4u: goto label_3dbae4;
        case 0x3dbae8u: goto label_3dbae8;
        case 0x3dbaecu: goto label_3dbaec;
        case 0x3dbaf0u: goto label_3dbaf0;
        case 0x3dbaf4u: goto label_3dbaf4;
        case 0x3dbaf8u: goto label_3dbaf8;
        case 0x3dbafcu: goto label_3dbafc;
        case 0x3dbb00u: goto label_3dbb00;
        case 0x3dbb04u: goto label_3dbb04;
        case 0x3dbb08u: goto label_3dbb08;
        case 0x3dbb0cu: goto label_3dbb0c;
        case 0x3dbb10u: goto label_3dbb10;
        case 0x3dbb14u: goto label_3dbb14;
        case 0x3dbb18u: goto label_3dbb18;
        case 0x3dbb1cu: goto label_3dbb1c;
        case 0x3dbb20u: goto label_3dbb20;
        case 0x3dbb24u: goto label_3dbb24;
        case 0x3dbb28u: goto label_3dbb28;
        case 0x3dbb2cu: goto label_3dbb2c;
        case 0x3dbb30u: goto label_3dbb30;
        case 0x3dbb34u: goto label_3dbb34;
        case 0x3dbb38u: goto label_3dbb38;
        case 0x3dbb3cu: goto label_3dbb3c;
        case 0x3dbb40u: goto label_3dbb40;
        case 0x3dbb44u: goto label_3dbb44;
        case 0x3dbb48u: goto label_3dbb48;
        case 0x3dbb4cu: goto label_3dbb4c;
        case 0x3dbb50u: goto label_3dbb50;
        case 0x3dbb54u: goto label_3dbb54;
        case 0x3dbb58u: goto label_3dbb58;
        case 0x3dbb5cu: goto label_3dbb5c;
        case 0x3dbb60u: goto label_3dbb60;
        case 0x3dbb64u: goto label_3dbb64;
        case 0x3dbb68u: goto label_3dbb68;
        case 0x3dbb6cu: goto label_3dbb6c;
        case 0x3dbb70u: goto label_3dbb70;
        case 0x3dbb74u: goto label_3dbb74;
        case 0x3dbb78u: goto label_3dbb78;
        case 0x3dbb7cu: goto label_3dbb7c;
        default: break;
    }

    ctx->pc = 0x3db8a0u;

label_3db8a0:
    // 0x3db8a0: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x3db8a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
label_3db8a4:
    // 0x3db8a4: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x3db8a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
label_3db8a8:
    // 0x3db8a8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3db8a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3db8ac:
    // 0x3db8ac: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x3db8acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
label_3db8b0:
    // 0x3db8b0: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x3db8b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
label_3db8b4:
    // 0x3db8b4: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x3db8b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
label_3db8b8:
    // 0x3db8b8: 0x26340024  addiu       $s4, $s1, 0x24
    ctx->pc = 0x3db8b8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
label_3db8bc:
    // 0x3db8bc: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x3db8bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
label_3db8c0:
    // 0x3db8c0: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x3db8c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
label_3db8c4:
    // 0x3db8c4: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x3db8c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
label_3db8c8:
    // 0x3db8c8: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x3db8c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
label_3db8cc:
    // 0x3db8cc: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x3db8ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
label_3db8d0:
    // 0x3db8d0: 0xc0f48aa  jal         func_3D22A8
label_3db8d4:
    if (ctx->pc == 0x3DB8D4u) {
        ctx->pc = 0x3DB8D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DB8D0u;
        // 0x3db8d4: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DB8D8u;
        goto label_3db8d8;
    }
    ctx->pc = 0x3DB8D0u;
    SET_GPR_U32(ctx, 31, 0x3DB8D8u);
    ctx->pc = 0x3DB8D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DB8D0u;
    // 0x3db8d4: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D22A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D22A8u, 0x3DB8D0u, 0x3DB8D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DB8D8u;
label_3db8d8:
    // 0x3db8d8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x3db8d8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3db8dc:
    // 0x3db8dc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3db8dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3db8e0:
    // 0x3db8e0: 0xc0f6db0  jal         func_3DB6C0
label_3db8e4:
    if (ctx->pc == 0x3DB8E4u) {
        ctx->pc = 0x3DB8E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DB8E0u;
        // 0x3db8e4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DB8E8u;
        goto label_3db8e8;
    }
    ctx->pc = 0x3DB8E0u;
    SET_GPR_U32(ctx, 31, 0x3DB8E8u);
    ctx->pc = 0x3DB8E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DB8E0u;
    // 0x3db8e4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DB6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DB6C0u, 0x3DB8E0u, 0x3DB8E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DB8E8u;
label_3db8e8:
    // 0x3db8e8: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x3db8e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_3db8ec:
    // 0x3db8ec: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x3db8ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_3db8f0:
    // 0x3db8f0: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
label_3db8f4:
    if (ctx->pc == 0x3DB8F4u) {
        ctx->pc = 0x3DB8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DB8F0u;
        // 0x3db8f4: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DB8F8u;
        goto label_3db8f8;
    }
    ctx->pc = 0x3DB8F0u;
    {
        const bool branch_taken_0x3db8f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3db8f0) {
            ctx->pc = 0x3DB8F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DB8F0u;
            // 0x3db8f4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DB8F8u;
            goto label_3db8f8;
        }
    }
    ctx->pc = 0x3DB8F8u;
label_3db8f8:
    // 0x3db8f8: 0x2631823  subu        $v1, $s3, $v1
    ctx->pc = 0x3db8f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
label_3db8fc:
    // 0x3db8fc: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x3db8fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_3db900:
    // 0x3db900: 0x62001b  divu        $zero, $v1, $v0
    ctx->pc = 0x3db900u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
label_3db904:
    // 0x3db904: 0xb812  mflo        $s7
    ctx->pc = 0x3db904u;
    SET_GPR_U64(ctx, 23, ctx->lo);
label_3db908:
    // 0x3db908: 0x10a0005f  beqz        $a1, . + 4 + (0x5F << 2)
label_3db90c:
    if (ctx->pc == 0x3DB90Cu) {
        ctx->pc = 0x3DB90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DB908u;
        // 0x3db90c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DB910u;
        goto label_3db910;
    }
    ctx->pc = 0x3DB908u;
    {
        const bool branch_taken_0x3db908 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DB90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DB908u;
        // 0x3db90c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3db908) {
            ctx->pc = 0x3DBA88u;
            goto label_3dba88;
        }
    }
    ctx->pc = 0x3DB910u;
label_3db910:
    // 0x3db910: 0x2416004c  addiu       $s6, $zero, 0x4C
    ctx->pc = 0x3db910u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
label_3db914:
    // 0x3db914: 0x961018  mult        $v0, $a0, $s6
    ctx->pc = 0x3db914u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 22); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_3db918:
    // 0x3db918: 0x9223000c  lbu         $v1, 0xC($s1)
    ctx->pc = 0x3db918u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 12)));
label_3db91c:
    // 0x3db91c: 0x548021  addu        $s0, $v0, $s4
    ctx->pc = 0x3db91cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
label_3db920:
    // 0x3db920: 0x92020042  lbu         $v0, 0x42($s0)
    ctx->pc = 0x3db920u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 66)));
label_3db924:
    // 0x3db924: 0x1443003d  bne         $v0, $v1, . + 4 + (0x3D << 2)
label_3db928:
    if (ctx->pc == 0x3DB928u) {
        ctx->pc = 0x3DB928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DB924u;
        // 0x3db928: 0x24920001  addiu       $s2, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DB92Cu;
        goto label_3db92c;
    }
    ctx->pc = 0x3DB924u;
    {
        const bool branch_taken_0x3db924 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x3DB928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DB924u;
        // 0x3db928: 0x24920001  addiu       $s2, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3db924) {
            ctx->pc = 0x3DBA1Cu;
            goto label_3dba1c;
        }
    }
    ctx->pc = 0x3DB92Cu;
label_3db92c:
    // 0x3db92c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x3db92cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_3db930:
    // 0x3db930: 0x92030043  lbu         $v1, 0x43($s0)
    ctx->pc = 0x3db930u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 67)));
label_3db934:
    // 0x3db934: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x3db934u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_3db938:
    // 0x3db938: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x3db938u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_3db93c:
    // 0x3db93c: 0x2c42003c  sltiu       $v0, $v0, 0x3C
    ctx->pc = 0x3db93cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)60) ? 1 : 0);
label_3db940:
    // 0x3db940: 0x54400034  bnel        $v0, $zero, . + 4 + (0x34 << 2)
label_3db944:
    if (ctx->pc == 0x3DB944u) {
        ctx->pc = 0x3DB944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DB940u;
        // 0x3db944: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DB948u;
        goto label_3db948;
    }
    ctx->pc = 0x3DB940u;
    {
        const bool branch_taken_0x3db940 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3db940) {
            ctx->pc = 0x3DB944u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DB940u;
            // 0x3db944: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DBA14u;
            goto label_3dba14;
        }
    }
    ctx->pc = 0x3DB948u;
label_3db948:
    // 0x3db948: 0xb61018  mult        $v0, $a1, $s6
    ctx->pc = 0x3db948u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 22); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_3db94c:
    // 0x3db94c: 0x542821  addu        $a1, $v0, $s4
    ctx->pc = 0x3db94cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
label_3db950:
    // 0x3db950: 0x24a3ffb4  addiu       $v1, $a1, -0x4C
    ctx->pc = 0x3db950u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967220));
label_3db954:
    // 0x3db954: 0x701025  or          $v0, $v1, $s0
    ctx->pc = 0x3db954u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 16));
label_3db958:
    // 0x3db958: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x3db958u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
label_3db95c:
    // 0x3db95c: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
label_3db960:
    if (ctx->pc == 0x3DB960u) {
        ctx->pc = 0x3DB960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DB95Cu;
        // 0x3db960: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DB964u;
        goto label_3db964;
    }
    ctx->pc = 0x3DB95Cu;
    {
        const bool branch_taken_0x3db95c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DB960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DB95Cu;
        // 0x3db960: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3db95c) {
            ctx->pc = 0x3DB9BCu;
            goto label_3db9bc;
        }
    }
    ctx->pc = 0x3DB964u;
label_3db964:
    // 0x3db964: 0x24a2fff4  addiu       $v0, $a1, -0xC
    ctx->pc = 0x3db964u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967284));
label_3db968:
    // 0x3db968: 0x68650007  ldl         $a1, 0x7($v1)
    ctx->pc = 0x3db968u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
label_3db96c:
    // 0x3db96c: 0x6c650000  ldr         $a1, 0x0($v1)
    ctx->pc = 0x3db96cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
label_3db970:
    // 0x3db970: 0x6866000f  ldl         $a2, 0xF($v1)
    ctx->pc = 0x3db970u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
label_3db974:
    // 0x3db974: 0x6c660008  ldr         $a2, 0x8($v1)
    ctx->pc = 0x3db974u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
label_3db978:
    // 0x3db978: 0x68670017  ldl         $a3, 0x17($v1)
    ctx->pc = 0x3db978u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
label_3db97c:
    // 0x3db97c: 0x6c670010  ldr         $a3, 0x10($v1)
    ctx->pc = 0x3db97cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
label_3db980:
    // 0x3db980: 0x6868001f  ldl         $t0, 0x1F($v1)
    ctx->pc = 0x3db980u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
label_3db984:
    // 0x3db984: 0x6c680018  ldr         $t0, 0x18($v1)
    ctx->pc = 0x3db984u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
label_3db988:
    // 0x3db988: 0xb0850007  sdl         $a1, 0x7($a0)
    ctx->pc = 0x3db988u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_3db98c:
    // 0x3db98c: 0xb4850000  sdr         $a1, 0x0($a0)
    ctx->pc = 0x3db98cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_3db990:
    // 0x3db990: 0xb086000f  sdl         $a2, 0xF($a0)
    ctx->pc = 0x3db990u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_3db994:
    // 0x3db994: 0xb4860008  sdr         $a2, 0x8($a0)
    ctx->pc = 0x3db994u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_3db998:
    // 0x3db998: 0xb0870017  sdl         $a3, 0x17($a0)
    ctx->pc = 0x3db998u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_3db99c:
    // 0x3db99c: 0xb4870010  sdr         $a3, 0x10($a0)
    ctx->pc = 0x3db99cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_3db9a0:
    // 0x3db9a0: 0xb088001f  sdl         $t0, 0x1F($a0)
    ctx->pc = 0x3db9a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_3db9a4:
    // 0x3db9a4: 0xb4880018  sdr         $t0, 0x18($a0)
    ctx->pc = 0x3db9a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_3db9a8:
    // 0x3db9a8: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x3db9a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
label_3db9ac:
    // 0x3db9ac: 0x1462ffee  bne         $v1, $v0, . + 4 + (-0x12 << 2)
label_3db9b0:
    if (ctx->pc == 0x3DB9B0u) {
        ctx->pc = 0x3DB9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DB9ACu;
        // 0x3db9b0: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DB9B4u;
        goto label_3db9b4;
    }
    ctx->pc = 0x3DB9ACu;
    {
        const bool branch_taken_0x3db9ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3DB9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DB9ACu;
        // 0x3db9b0: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3db9ac) {
            ctx->pc = 0x3DB968u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3db968;
        }
    }
    ctx->pc = 0x3DB9B4u;
label_3db9b4:
    // 0x3db9b4: 0x1000000d  b           . + 4 + (0xD << 2)
label_3db9b8:
    if (ctx->pc == 0x3DB9B8u) {
        ctx->pc = 0x3DB9BCu;
        goto label_3db9bc;
    }
    ctx->pc = 0x3DB9B4u;
    {
        const bool branch_taken_0x3db9b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3db9b4) {
            ctx->pc = 0x3DB9ECu;
            goto label_3db9ec;
        }
    }
    ctx->pc = 0x3DB9BCu;
label_3db9bc:
    // 0x3db9bc: 0x24a2fff4  addiu       $v0, $a1, -0xC
    ctx->pc = 0x3db9bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967284));
label_3db9c0:
    // 0x3db9c0: 0xdc650000  ld          $a1, 0x0($v1)
    ctx->pc = 0x3db9c0u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 3), 0)));
label_3db9c4:
    // 0x3db9c4: 0xdc660008  ld          $a2, 0x8($v1)
    ctx->pc = 0x3db9c4u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 3), 8)));
label_3db9c8:
    // 0x3db9c8: 0xdc670010  ld          $a3, 0x10($v1)
    ctx->pc = 0x3db9c8u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 3), 16)));
label_3db9cc:
    // 0x3db9cc: 0xdc680018  ld          $t0, 0x18($v1)
    ctx->pc = 0x3db9ccu;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 3), 24)));
label_3db9d0:
    // 0x3db9d0: 0xfc850000  sd          $a1, 0x0($a0)
    ctx->pc = 0x3db9d0u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 5));
label_3db9d4:
    // 0x3db9d4: 0xfc860008  sd          $a2, 0x8($a0)
    ctx->pc = 0x3db9d4u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 6));
label_3db9d8:
    // 0x3db9d8: 0xfc870010  sd          $a3, 0x10($a0)
    ctx->pc = 0x3db9d8u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 7));
label_3db9dc:
    // 0x3db9dc: 0xfc880018  sd          $t0, 0x18($a0)
    ctx->pc = 0x3db9dcu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 8));
label_3db9e0:
    // 0x3db9e0: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x3db9e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
label_3db9e4:
    // 0x3db9e4: 0x1462fff6  bne         $v1, $v0, . + 4 + (-0xA << 2)
label_3db9e8:
    if (ctx->pc == 0x3DB9E8u) {
        ctx->pc = 0x3DB9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DB9E4u;
        // 0x3db9e8: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DB9ECu;
        goto label_3db9ec;
    }
    ctx->pc = 0x3DB9E4u;
    {
        const bool branch_taken_0x3db9e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3DB9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DB9E4u;
        // 0x3db9e8: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3db9e4) {
            ctx->pc = 0x3DB9C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3db9c0;
        }
    }
    ctx->pc = 0x3DB9ECu;
label_3db9ec:
    // 0x3db9ec: 0x68620007  ldl         $v0, 0x7($v1)
    ctx->pc = 0x3db9ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
label_3db9f0:
    // 0x3db9f0: 0x6c620000  ldr         $v0, 0x0($v1)
    ctx->pc = 0x3db9f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
label_3db9f4:
    // 0x3db9f4: 0x8c650008  lw          $a1, 0x8($v1)
    ctx->pc = 0x3db9f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_3db9f8:
    // 0x3db9f8: 0xb0820007  sdl         $v0, 0x7($a0)
    ctx->pc = 0x3db9f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_3db9fc:
    // 0x3db9fc: 0xb4820000  sdr         $v0, 0x0($a0)
    ctx->pc = 0x3db9fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_3dba00:
    // 0x3dba00: 0xac850008  sw          $a1, 0x8($a0)
    ctx->pc = 0x3dba00u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 5));
label_3dba04:
    // 0x3dba04: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x3dba04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_3dba08:
    // 0x3dba08: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x3dba08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_3dba0c:
    // 0x3dba0c: 0x10000003  b           . + 4 + (0x3 << 2)
label_3dba10:
    if (ctx->pc == 0x3DBA10u) {
        ctx->pc = 0x3DBA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DBA0Cu;
        // 0x3dba10: 0xae220008  sw          $v0, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DBA14u;
        goto label_3dba14;
    }
    ctx->pc = 0x3DBA0Cu;
    {
        const bool branch_taken_0x3dba0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DBA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DBA0Cu;
        // 0x3dba10: 0xae220008  sw          $v0, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dba0c) {
            ctx->pc = 0x3DBA1Cu;
            goto label_3dba1c;
        }
    }
    ctx->pc = 0x3DBA14u;
label_3dba14:
    // 0x3dba14: 0xc0f6da8  jal         func_3DB6A0
label_3dba18:
    if (ctx->pc == 0x3DBA18u) {
        ctx->pc = 0x3DBA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DBA14u;
        // 0x3dba18: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DBA1Cu;
        goto label_3dba1c;
    }
    ctx->pc = 0x3DBA14u;
    SET_GPR_U32(ctx, 31, 0x3DBA1Cu);
    ctx->pc = 0x3DBA18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DBA14u;
    // 0x3dba18: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DB6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DB6A0u, 0x3DBA14u, 0x3DBA1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DBA1Cu;
label_3dba1c:
    // 0x3dba1c: 0x96020040  lhu         $v0, 0x40($s0)
    ctx->pc = 0x3dba1cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 64)));
label_3dba20:
    // 0x3dba20: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x3dba20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_3dba24:
    // 0x3dba24: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
label_3dba28:
    if (ctx->pc == 0x3DBA28u) {
        ctx->pc = 0x3DBA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DBA24u;
        // 0x3dba28: 0x2b7102b  sltu        $v0, $s5, $s7 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)GPR_U64(ctx, 23)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DBA2Cu;
        goto label_3dba2c;
    }
    ctx->pc = 0x3DBA24u;
    {
        const bool branch_taken_0x3dba24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DBA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DBA24u;
        // 0x3dba28: 0x2b7102b  sltu        $v0, $s5, $s7 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)GPR_U64(ctx, 23)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dba24) {
            ctx->pc = 0x3DBA74u;
            goto label_3dba74;
        }
    }
    ctx->pc = 0x3DBA2Cu;
label_3dba2c:
    // 0x3dba2c: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
label_3dba30:
    if (ctx->pc == 0x3DBA30u) {
        ctx->pc = 0x3DBA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DBA2Cu;
        // 0x3dba30: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DBA34u;
        goto label_3dba34;
    }
    ctx->pc = 0x3DBA2Cu;
    {
        const bool branch_taken_0x3dba2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DBA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DBA2Cu;
        // 0x3dba30: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dba2c) {
            ctx->pc = 0x3DBA74u;
            goto label_3dba74;
        }
    }
    ctx->pc = 0x3DBA34u;
label_3dba34:
    // 0x3dba34: 0x8e240020  lw          $a0, 0x20($s1)
    ctx->pc = 0x3dba34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_3dba38:
    // 0x3dba38: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3dba38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3dba3c:
    // 0x3dba3c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3dba3cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3dba40:
    // 0x3dba40: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3dba40u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3dba44:
    // 0x3dba44: 0xc0f7f40  jal         func_3DFD00
label_3dba48:
    if (ctx->pc == 0x3DBA48u) {
        ctx->pc = 0x3DBA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DBA44u;
        // 0x3dba48: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DBA4Cu;
        goto label_3dba4c;
    }
    ctx->pc = 0x3DBA44u;
    SET_GPR_U32(ctx, 31, 0x3DBA4Cu);
    ctx->pc = 0x3DBA48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DBA44u;
    // 0x3dba48: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DFD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DFD00u, 0x3DBA44u, 0x3DBA4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DBA4Cu;
label_3dba4c:
    // 0x3dba4c: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x3dba4cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
label_3dba50:
    // 0x3dba50: 0x96020040  lhu         $v0, 0x40($s0)
    ctx->pc = 0x3dba50u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 64)));
label_3dba54:
    // 0x3dba54: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x3dba54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
label_3dba58:
    // 0x3dba58: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x3dba58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
label_3dba5c:
    // 0x3dba5c: 0xa6020040  sh          $v0, 0x40($s0)
    ctx->pc = 0x3dba5cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 64), (uint16_t)GPR_U32(ctx, 2));
label_3dba60:
    // 0x3dba60: 0x9223000c  lbu         $v1, 0xC($s1)
    ctx->pc = 0x3dba60u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 12)));
label_3dba64:
    // 0x3dba64: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x3dba64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_3dba68:
    // 0x3dba68: 0xa2030042  sb          $v1, 0x42($s0)
    ctx->pc = 0x3dba68u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 66), (uint8_t)GPR_U32(ctx, 3));
label_3dba6c:
    // 0x3dba6c: 0xa2030043  sb          $v1, 0x43($s0)
    ctx->pc = 0x3dba6cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 67), (uint8_t)GPR_U32(ctx, 3));
label_3dba70:
    // 0x3dba70: 0xae330014  sw          $s3, 0x14($s1)
    ctx->pc = 0x3dba70u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 19));
label_3dba74:
    // 0x3dba74: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x3dba74u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_3dba78:
    // 0x3dba78: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3dba78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3dba7c:
    // 0x3dba7c: 0x85102b  sltu        $v0, $a0, $a1
    ctx->pc = 0x3dba7cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
label_3dba80:
    // 0x3dba80: 0x1440ffa5  bnez        $v0, . + 4 + (-0x5B << 2)
label_3dba84:
    if (ctx->pc == 0x3DBA84u) {
        ctx->pc = 0x3DBA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DBA80u;
        // 0x3dba84: 0x961018  mult        $v0, $a0, $s6 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 22); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DBA88u;
        goto label_3dba88;
    }
    ctx->pc = 0x3DBA80u;
    {
        const bool branch_taken_0x3dba80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3DBA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DBA80u;
        // 0x3dba84: 0x961018  mult        $v0, $a0, $s6 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 22); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dba80) {
            ctx->pc = 0x3DB918u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3db918;
        }
    }
    ctx->pc = 0x3DBA88u;
label_3dba88:
    // 0x3dba88: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x3dba88u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3dba8c:
    // 0x3dba8c: 0x2415ffff  addiu       $s5, $zero, -0x1
    ctx->pc = 0x3dba8cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3dba90:
    // 0x3dba90: 0x2413004c  addiu       $s3, $zero, 0x4C
    ctx->pc = 0x3dba90u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
label_3dba94:
    // 0x3dba94: 0x10000028  b           . + 4 + (0x28 << 2)
label_3dba98:
    if (ctx->pc == 0x3DBA98u) {
        ctx->pc = 0x3DBA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DBA94u;
        // 0x3dba98: 0x24122000  addiu       $s2, $zero, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DBA9Cu;
        goto label_3dba9c;
    }
    ctx->pc = 0x3DBA94u;
    {
        const bool branch_taken_0x3dba94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DBA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DBA94u;
        // 0x3dba98: 0x24122000  addiu       $s2, $zero, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dba94) {
            ctx->pc = 0x3DBB38u;
            goto label_3dbb38;
        }
    }
    ctx->pc = 0x3DBA9Cu;
label_3dba9c:
    // 0x3dba9c: 0x0  nop
    ctx->pc = 0x3dba9cu;
    // NOP
label_3dbaa0:
    // 0x3dbaa0: 0x14560009  bne         $v0, $s6, . + 4 + (0x9 << 2)
label_3dbaa4:
    if (ctx->pc == 0x3DBAA4u) {
        ctx->pc = 0x3DBAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DBAA0u;
        // 0x3dbaa4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DBAA8u;
        goto label_3dbaa8;
    }
    ctx->pc = 0x3DBAA0u;
    {
        const bool branch_taken_0x3dbaa0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        ctx->pc = 0x3DBAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DBAA0u;
        // 0x3dbaa4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dbaa0) {
            ctx->pc = 0x3DBAC8u;
            goto label_3dbac8;
        }
    }
    ctx->pc = 0x3DBAA8u;
label_3dbaa8:
    // 0x3dbaa8: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x3dbaa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_3dbaac:
    // 0x3dbaac: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_3dbab0:
    if (ctx->pc == 0x3DBAB0u) {
        ctx->pc = 0x3DBAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DBAACu;
        // 0x3dbab0: 0x87a50044  lh          $a1, 0x44($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DBAB4u;
        goto label_3dbab4;
    }
    ctx->pc = 0x3DBAACu;
    {
        const bool branch_taken_0x3dbaac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DBAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DBAACu;
        // 0x3dbab0: 0x87a50044  lh          $a1, 0x44($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dbaac) {
            ctx->pc = 0x3DBAC8u;
            goto label_3dbac8;
        }
    }
    ctx->pc = 0x3DBAB4u;
label_3dbab4:
    // 0x3dbab4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3dbab4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3dbab8:
    // 0x3dbab8: 0x40f809  jalr        $v0
label_3dbabc:
    if (ctx->pc == 0x3DBABCu) {
        ctx->pc = 0x3DBABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DBAB8u;
        // 0x3dbabc: 0x8e26001c  lw          $a2, 0x1C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DBAC0u;
        goto label_3dbac0;
    }
    ctx->pc = 0x3DBAB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3DBAC0u);
        ctx->pc = 0x3DBABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DBAB8u;
        // 0x3dbabc: 0x8e26001c  lw          $a2, 0x1C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DBAB8u, 0x3DBAC0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3DBAC0u;
label_3dbac0:
    // 0x3dbac0: 0x1000001e  b           . + 4 + (0x1E << 2)
label_3dbac4:
    if (ctx->pc == 0x3DBAC4u) {
        ctx->pc = 0x3DBAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DBAC0u;
        // 0x3dbac4: 0x8e240020  lw          $a0, 0x20($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DBAC8u;
        goto label_3dbac8;
    }
    ctx->pc = 0x3DBAC0u;
    {
        const bool branch_taken_0x3dbac0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DBAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DBAC0u;
        // 0x3dbac4: 0x8e240020  lw          $a0, 0x20($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dbac0) {
            ctx->pc = 0x3DBB3Cu;
            goto label_3dbb3c;
        }
    }
    ctx->pc = 0x3DBAC8u;
label_3dbac8:
    // 0x3dbac8: 0xc0f6d72  jal         func_3DB5C8
label_3dbacc:
    if (ctx->pc == 0x3DBACCu) {
        ctx->pc = 0x3DBACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DBAC8u;
        // 0x3dbacc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DBAD0u;
        goto label_3dbad0;
    }
    ctx->pc = 0x3DBAC8u;
    SET_GPR_U32(ctx, 31, 0x3DBAD0u);
    ctx->pc = 0x3DBACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DBAC8u;
    // 0x3dbacc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DB5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DB5C8u, 0x3DBAC8u, 0x3DBAD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DBAD0u;
label_3dbad0:
    // 0x3dbad0: 0x10550019  beq         $v0, $s5, . + 4 + (0x19 << 2)
label_3dbad4:
    if (ctx->pc == 0x3DBAD4u) {
        ctx->pc = 0x3DBAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DBAD0u;
        // 0x3dbad4: 0x532018  mult        $a0, $v0, $s3 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DBAD8u;
        goto label_3dbad8;
    }
    ctx->pc = 0x3DBAD0u;
    {
        const bool branch_taken_0x3dbad0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 21));
        ctx->pc = 0x3DBAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DBAD0u;
        // 0x3dbad4: 0x532018  mult        $a0, $v0, $s3 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dbad0) {
            ctx->pc = 0x3DBB38u;
            goto label_3dbb38;
        }
    }
    ctx->pc = 0x3DBAD8u;
label_3dbad8:
    // 0x3dbad8: 0x87a30044  lh          $v1, 0x44($sp)
    ctx->pc = 0x3dbad8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 68)));
label_3dbadc:
    // 0x3dbadc: 0x948021  addu        $s0, $a0, $s4
    ctx->pc = 0x3dbadcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 20)));
label_3dbae0:
    // 0x3dbae0: 0x1860000c  blez        $v1, . + 4 + (0xC << 2)
label_3dbae4:
    if (ctx->pc == 0x3DBAE4u) {
        ctx->pc = 0x3DBAE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DBAE0u;
        // 0x3dbae4: 0x97a40044  lhu         $a0, 0x44($sp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DBAE8u;
        goto label_3dbae8;
    }
    ctx->pc = 0x3DBAE0u;
    {
        const bool branch_taken_0x3dbae0 = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x3DBAE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DBAE0u;
        // 0x3dbae4: 0x97a40044  lhu         $a0, 0x44($sp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dbae0) {
            ctx->pc = 0x3DBB14u;
            goto label_3dbb14;
        }
    }
    ctx->pc = 0x3DBAE8u;
label_3dbae8:
    // 0x3dbae8: 0x28620fff  slti        $v0, $v1, 0xFFF
    ctx->pc = 0x3dbae8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4095) ? 1 : 0);
label_3dbaec:
    // 0x3dbaec: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_3dbaf0:
    if (ctx->pc == 0x3DBAF0u) {
        ctx->pc = 0x3DBAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DBAECu;
        // 0x3dbaf0: 0x24030fff  addiu       $v1, $zero, 0xFFF (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4095));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DBAF4u;
        goto label_3dbaf4;
    }
    ctx->pc = 0x3DBAECu;
    {
        const bool branch_taken_0x3dbaec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DBAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DBAECu;
        // 0x3dbaf0: 0x24030fff  addiu       $v1, $zero, 0xFFF (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4095));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dbaec) {
            ctx->pc = 0x3DBAF8u;
            goto label_3dbaf8;
        }
    }
    ctx->pc = 0x3DBAF4u;
label_3dbaf4:
    // 0x3dbaf4: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x3dbaf4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3dbaf8:
    // 0x3dbaf8: 0x8e020044  lw          $v0, 0x44($s0)
    ctx->pc = 0x3dbaf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
label_3dbafc:
    // 0x3dbafc: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_3dbb00:
    if (ctx->pc == 0x3DBB00u) {
        ctx->pc = 0x3DBB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DBAFCu;
        // 0x3dbb00: 0xa6030040  sh          $v1, 0x40($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 64), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DBB04u;
        goto label_3dbb04;
    }
    ctx->pc = 0x3DBAFCu;
    {
        const bool branch_taken_0x3dbafc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DBB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DBAFCu;
        // 0x3dbb00: 0xa6030040  sh          $v1, 0x40($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 64), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dbafc) {
            ctx->pc = 0x3DBB38u;
            goto label_3dbb38;
        }
    }
    ctx->pc = 0x3DBB04u;
label_3dbb04:
    // 0x3dbb04: 0x87a50044  lh          $a1, 0x44($sp)
    ctx->pc = 0x3dbb04u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 68)));
label_3dbb08:
    // 0x3dbb08: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3dbb08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3dbb0c:
    // 0x3dbb0c: 0x10000007  b           . + 4 + (0x7 << 2)
label_3dbb10:
    if (ctx->pc == 0x3DBB10u) {
        ctx->pc = 0x3DBB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DBB0Cu;
        // 0x3dbb10: 0x8e060048  lw          $a2, 0x48($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DBB14u;
        goto label_3dbb14;
    }
    ctx->pc = 0x3DBB0Cu;
    {
        const bool branch_taken_0x3dbb0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DBB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DBB0Cu;
        // 0x3dbb10: 0x8e060048  lw          $a2, 0x48($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dbb0c) {
            ctx->pc = 0x3DBB2Cu;
            goto label_3dbb2c;
        }
    }
    ctx->pc = 0x3DBB14u;
label_3dbb14:
    // 0x3dbb14: 0x8e020044  lw          $v0, 0x44($s0)
    ctx->pc = 0x3dbb14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
label_3dbb18:
    // 0x3dbb18: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_3dbb1c:
    if (ctx->pc == 0x3DBB1Cu) {
        ctx->pc = 0x3DBB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DBB18u;
        // 0x3dbb1c: 0xa6120040  sh          $s2, 0x40($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 64), (uint16_t)GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DBB20u;
        goto label_3dbb20;
    }
    ctx->pc = 0x3DBB18u;
    {
        const bool branch_taken_0x3dbb18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DBB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DBB18u;
        // 0x3dbb1c: 0xa6120040  sh          $s2, 0x40($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 64), (uint16_t)GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dbb18) {
            ctx->pc = 0x3DBB38u;
            goto label_3dbb38;
        }
    }
    ctx->pc = 0x3DBB20u;
label_3dbb20:
    // 0x3dbb20: 0x8e060048  lw          $a2, 0x48($s0)
    ctx->pc = 0x3dbb20u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
label_3dbb24:
    // 0x3dbb24: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3dbb24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3dbb28:
    // 0x3dbb28: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3dbb28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3dbb2c:
    // 0x3dbb2c: 0x40f809  jalr        $v0
label_3dbb30:
    if (ctx->pc == 0x3DBB30u) {
        ctx->pc = 0x3DBB34u;
        goto label_3dbb34;
    }
    ctx->pc = 0x3DBB2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3DBB34u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DBB2Cu, 0x3DBB34u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3DBB34u;
label_3dbb34:
    // 0x3dbb34: 0xae000044  sw          $zero, 0x44($s0)
    ctx->pc = 0x3dbb34u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 0));
label_3dbb38:
    // 0x3dbb38: 0x8e240020  lw          $a0, 0x20($s1)
    ctx->pc = 0x3dbb38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_3dbb3c:
    // 0x3dbb3c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3dbb3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3dbb40:
    // 0x3dbb40: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3dbb40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3dbb44:
    // 0x3dbb44: 0xc0f7f6e  jal         func_3DFDB8
label_3dbb48:
    if (ctx->pc == 0x3DBB48u) {
        ctx->pc = 0x3DBB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DBB44u;
        // 0x3dbb48: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DBB4Cu;
        goto label_3dbb4c;
    }
    ctx->pc = 0x3DBB44u;
    SET_GPR_U32(ctx, 31, 0x3DBB4Cu);
    ctx->pc = 0x3DBB48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DBB44u;
    // 0x3dbb48: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DFDB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DFDB8u, 0x3DBB44u, 0x3DBB4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DBB4Cu;
label_3dbb4c:
    // 0x3dbb4c: 0x5440ffd4  bnel        $v0, $zero, . + 4 + (-0x2C << 2)
label_3dbb50:
    if (ctx->pc == 0x3DBB50u) {
        ctx->pc = 0x3DBB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DBB4Cu;
        // 0x3dbb50: 0x93a2004b  lbu         $v0, 0x4B($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 75)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DBB54u;
        goto label_3dbb54;
    }
    ctx->pc = 0x3DBB4Cu;
    {
        const bool branch_taken_0x3dbb4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3dbb4c) {
            ctx->pc = 0x3DBB50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DBB4Cu;
            // 0x3dbb50: 0x93a2004b  lbu         $v0, 0x4B($sp) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 75)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DBAA0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3dbaa0;
        }
    }
    ctx->pc = 0x3DBB54u;
label_3dbb54:
    // 0x3dbb54: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x3dbb54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_3dbb58:
    // 0x3dbb58: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x3dbb58u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_3dbb5c:
    // 0x3dbb5c: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x3dbb5cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_3dbb60:
    // 0x3dbb60: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x3dbb60u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_3dbb64:
    // 0x3dbb64: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x3dbb64u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_3dbb68:
    // 0x3dbb68: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x3dbb68u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_3dbb6c:
    // 0x3dbb6c: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x3dbb6cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_3dbb70:
    // 0x3dbb70: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x3dbb70u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3dbb74:
    // 0x3dbb74: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x3dbb74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_3dbb78:
    // 0x3dbb78: 0x3e00008  jr          $ra
label_3dbb7c:
    if (ctx->pc == 0x3DBB7Cu) {
        ctx->pc = 0x3DBB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DBB78u;
        // 0x3dbb7c: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DBB80u;
        goto label_fallthrough_0x3dbb78;
    }
    ctx->pc = 0x3DBB78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3DBB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DBB78u;
        // 0x3dbb7c: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DBB78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3dbb78:
    ctx->pc = 0x3DBB80u;
}
