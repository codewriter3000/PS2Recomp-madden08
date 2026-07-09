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

// Function: sub_002FA9A0
// Address: 0x2fa9a0 - 0x2fabd8
void sub_002FA9A0_0x2fa9a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002FA9A0_0x2fa9a0");
#endif

    switch (ctx->pc) {
        case 0x2fa9a0u: goto label_2fa9a0;
        case 0x2fa9a4u: goto label_2fa9a4;
        case 0x2fa9a8u: goto label_2fa9a8;
        case 0x2fa9acu: goto label_2fa9ac;
        case 0x2fa9b0u: goto label_2fa9b0;
        case 0x2fa9b4u: goto label_2fa9b4;
        case 0x2fa9b8u: goto label_2fa9b8;
        case 0x2fa9bcu: goto label_2fa9bc;
        case 0x2fa9c0u: goto label_2fa9c0;
        case 0x2fa9c4u: goto label_2fa9c4;
        case 0x2fa9c8u: goto label_2fa9c8;
        case 0x2fa9ccu: goto label_2fa9cc;
        case 0x2fa9d0u: goto label_2fa9d0;
        case 0x2fa9d4u: goto label_2fa9d4;
        case 0x2fa9d8u: goto label_2fa9d8;
        case 0x2fa9dcu: goto label_2fa9dc;
        case 0x2fa9e0u: goto label_2fa9e0;
        case 0x2fa9e4u: goto label_2fa9e4;
        case 0x2fa9e8u: goto label_2fa9e8;
        case 0x2fa9ecu: goto label_2fa9ec;
        case 0x2fa9f0u: goto label_2fa9f0;
        case 0x2fa9f4u: goto label_2fa9f4;
        case 0x2fa9f8u: goto label_2fa9f8;
        case 0x2fa9fcu: goto label_2fa9fc;
        case 0x2faa00u: goto label_2faa00;
        case 0x2faa04u: goto label_2faa04;
        case 0x2faa08u: goto label_2faa08;
        case 0x2faa0cu: goto label_2faa0c;
        case 0x2faa10u: goto label_2faa10;
        case 0x2faa14u: goto label_2faa14;
        case 0x2faa18u: goto label_2faa18;
        case 0x2faa1cu: goto label_2faa1c;
        case 0x2faa20u: goto label_2faa20;
        case 0x2faa24u: goto label_2faa24;
        case 0x2faa28u: goto label_2faa28;
        case 0x2faa2cu: goto label_2faa2c;
        case 0x2faa30u: goto label_2faa30;
        case 0x2faa34u: goto label_2faa34;
        case 0x2faa38u: goto label_2faa38;
        case 0x2faa3cu: goto label_2faa3c;
        case 0x2faa40u: goto label_2faa40;
        case 0x2faa44u: goto label_2faa44;
        case 0x2faa48u: goto label_2faa48;
        case 0x2faa4cu: goto label_2faa4c;
        case 0x2faa50u: goto label_2faa50;
        case 0x2faa54u: goto label_2faa54;
        case 0x2faa58u: goto label_2faa58;
        case 0x2faa5cu: goto label_2faa5c;
        case 0x2faa60u: goto label_2faa60;
        case 0x2faa64u: goto label_2faa64;
        case 0x2faa68u: goto label_2faa68;
        case 0x2faa6cu: goto label_2faa6c;
        case 0x2faa70u: goto label_2faa70;
        case 0x2faa74u: goto label_2faa74;
        case 0x2faa78u: goto label_2faa78;
        case 0x2faa7cu: goto label_2faa7c;
        case 0x2faa80u: goto label_2faa80;
        case 0x2faa84u: goto label_2faa84;
        case 0x2faa88u: goto label_2faa88;
        case 0x2faa8cu: goto label_2faa8c;
        case 0x2faa90u: goto label_2faa90;
        case 0x2faa94u: goto label_2faa94;
        case 0x2faa98u: goto label_2faa98;
        case 0x2faa9cu: goto label_2faa9c;
        case 0x2faaa0u: goto label_2faaa0;
        case 0x2faaa4u: goto label_2faaa4;
        case 0x2faaa8u: goto label_2faaa8;
        case 0x2faaacu: goto label_2faaac;
        case 0x2faab0u: goto label_2faab0;
        case 0x2faab4u: goto label_2faab4;
        case 0x2faab8u: goto label_2faab8;
        case 0x2faabcu: goto label_2faabc;
        case 0x2faac0u: goto label_2faac0;
        case 0x2faac4u: goto label_2faac4;
        case 0x2faac8u: goto label_2faac8;
        case 0x2faaccu: goto label_2faacc;
        case 0x2faad0u: goto label_2faad0;
        case 0x2faad4u: goto label_2faad4;
        case 0x2faad8u: goto label_2faad8;
        case 0x2faadcu: goto label_2faadc;
        case 0x2faae0u: goto label_2faae0;
        case 0x2faae4u: goto label_2faae4;
        case 0x2faae8u: goto label_2faae8;
        case 0x2faaecu: goto label_2faaec;
        case 0x2faaf0u: goto label_2faaf0;
        case 0x2faaf4u: goto label_2faaf4;
        case 0x2faaf8u: goto label_2faaf8;
        case 0x2faafcu: goto label_2faafc;
        case 0x2fab00u: goto label_2fab00;
        case 0x2fab04u: goto label_2fab04;
        case 0x2fab08u: goto label_2fab08;
        case 0x2fab0cu: goto label_2fab0c;
        case 0x2fab10u: goto label_2fab10;
        case 0x2fab14u: goto label_2fab14;
        case 0x2fab18u: goto label_2fab18;
        case 0x2fab1cu: goto label_2fab1c;
        case 0x2fab20u: goto label_2fab20;
        case 0x2fab24u: goto label_2fab24;
        case 0x2fab28u: goto label_2fab28;
        case 0x2fab2cu: goto label_2fab2c;
        case 0x2fab30u: goto label_2fab30;
        case 0x2fab34u: goto label_2fab34;
        case 0x2fab38u: goto label_2fab38;
        case 0x2fab3cu: goto label_2fab3c;
        case 0x2fab40u: goto label_2fab40;
        case 0x2fab44u: goto label_2fab44;
        case 0x2fab48u: goto label_2fab48;
        case 0x2fab4cu: goto label_2fab4c;
        case 0x2fab50u: goto label_2fab50;
        case 0x2fab54u: goto label_2fab54;
        case 0x2fab58u: goto label_2fab58;
        case 0x2fab5cu: goto label_2fab5c;
        case 0x2fab60u: goto label_2fab60;
        case 0x2fab64u: goto label_2fab64;
        case 0x2fab68u: goto label_2fab68;
        case 0x2fab6cu: goto label_2fab6c;
        case 0x2fab70u: goto label_2fab70;
        case 0x2fab74u: goto label_2fab74;
        case 0x2fab78u: goto label_2fab78;
        case 0x2fab7cu: goto label_2fab7c;
        case 0x2fab80u: goto label_2fab80;
        case 0x2fab84u: goto label_2fab84;
        case 0x2fab88u: goto label_2fab88;
        case 0x2fab8cu: goto label_2fab8c;
        case 0x2fab90u: goto label_2fab90;
        case 0x2fab94u: goto label_2fab94;
        case 0x2fab98u: goto label_2fab98;
        case 0x2fab9cu: goto label_2fab9c;
        case 0x2faba0u: goto label_2faba0;
        case 0x2faba4u: goto label_2faba4;
        case 0x2faba8u: goto label_2faba8;
        case 0x2fabacu: goto label_2fabac;
        case 0x2fabb0u: goto label_2fabb0;
        case 0x2fabb4u: goto label_2fabb4;
        case 0x2fabb8u: goto label_2fabb8;
        case 0x2fabbcu: goto label_2fabbc;
        case 0x2fabc0u: goto label_2fabc0;
        case 0x2fabc4u: goto label_2fabc4;
        case 0x2fabc8u: goto label_2fabc8;
        case 0x2fabccu: goto label_2fabcc;
        case 0x2fabd0u: goto label_2fabd0;
        case 0x2fabd4u: goto label_2fabd4;
        default: break;
    }

    ctx->pc = 0x2fa9a0u;

label_2fa9a0:
    // 0x2fa9a0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2fa9a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_2fa9a4:
    // 0x2fa9a4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2fa9a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_2fa9a8:
    // 0x2fa9a8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2fa9a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_2fa9ac:
    // 0x2fa9ac: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2fa9acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2fa9b0:
    // 0x2fa9b0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x2fa9b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_2fa9b4:
    // 0x2fa9b4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2fa9b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2fa9b8:
    // 0x2fa9b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2fa9b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2fa9bc:
    // 0x2fa9bc: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x2fa9bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_2fa9c0:
    // 0x2fa9c0: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x2fa9c0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_2fa9c4:
    // 0x2fa9c4: 0x24a58db0  addiu       $a1, $a1, -0x7250
    ctx->pc = 0x2fa9c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938032));
label_2fa9c8:
    // 0x2fa9c8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2fa9c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2fa9cc:
    // 0x2fa9cc: 0xc1eba04  jal         func_7AE810
label_2fa9d0:
    if (ctx->pc == 0x2FA9D0u) {
        ctx->pc = 0x2FA9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA9CCu;
        // 0x2fa9d0: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FA9D4u;
        goto label_2fa9d4;
    }
    ctx->pc = 0x2FA9CCu;
    SET_GPR_U32(ctx, 31, 0x2FA9D4u);
    ctx->pc = 0x2FA9D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA9CCu;
    // 0x2fa9d0: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE810u, 0x2FA9CCu, 0x2FA9D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA9D4u;
label_2fa9d4:
    // 0x2fa9d4: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
label_2fa9d8:
    if (ctx->pc == 0x2FA9D8u) {
        ctx->pc = 0x2FA9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA9D4u;
        // 0x2fa9d8: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FA9DCu;
        goto label_2fa9dc;
    }
    ctx->pc = 0x2FA9D4u;
    {
        const bool branch_taken_0x2fa9d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2fa9d4) {
            ctx->pc = 0x2FA9D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FA9D4u;
            // 0x2fa9d8: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FA9E4u;
            goto label_2fa9e4;
        }
    }
    ctx->pc = 0x2FA9DCu;
label_2fa9dc:
    // 0x2fa9dc: 0x1000003f  b           . + 4 + (0x3F << 2)
label_2fa9e0:
    if (ctx->pc == 0x2FA9E0u) {
        ctx->pc = 0x2FA9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA9DCu;
        // 0x2fa9e0: 0x24030400  addiu       $v1, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FA9E4u;
        goto label_2fa9e4;
    }
    ctx->pc = 0x2FA9DCu;
    {
        const bool branch_taken_0x2fa9dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FA9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA9DCu;
        // 0x2fa9e0: 0x24030400  addiu       $v1, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fa9dc) {
            ctx->pc = 0x2FAADCu;
            goto label_2faadc;
        }
    }
    ctx->pc = 0x2FA9E4u;
label_2fa9e4:
    // 0x2fa9e4: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x2fa9e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_2fa9e8:
    // 0x2fa9e8: 0x24a58db8  addiu       $a1, $a1, -0x7248
    ctx->pc = 0x2fa9e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938040));
label_2fa9ec:
    // 0x2fa9ec: 0xc1eba04  jal         func_7AE810
label_2fa9f0:
    if (ctx->pc == 0x2FA9F0u) {
        ctx->pc = 0x2FA9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA9ECu;
        // 0x2fa9f0: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FA9F4u;
        goto label_2fa9f4;
    }
    ctx->pc = 0x2FA9ECu;
    SET_GPR_U32(ctx, 31, 0x2FA9F4u);
    ctx->pc = 0x2FA9F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA9ECu;
    // 0x2fa9f0: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE810u, 0x2FA9ECu, 0x2FA9F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA9F4u;
label_2fa9f4:
    // 0x2fa9f4: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
label_2fa9f8:
    if (ctx->pc == 0x2FA9F8u) {
        ctx->pc = 0x2FA9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA9F4u;
        // 0x2fa9f8: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FA9FCu;
        goto label_2fa9fc;
    }
    ctx->pc = 0x2FA9F4u;
    {
        const bool branch_taken_0x2fa9f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2fa9f4) {
            ctx->pc = 0x2FA9F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FA9F4u;
            // 0x2fa9f8: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FAA04u;
            goto label_2faa04;
        }
    }
    ctx->pc = 0x2FA9FCu;
label_2fa9fc:
    // 0x2fa9fc: 0x10000037  b           . + 4 + (0x37 << 2)
label_2faa00:
    if (ctx->pc == 0x2FAA00u) {
        ctx->pc = 0x2FAA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA9FCu;
        // 0x2faa00: 0x24030800  addiu       $v1, $zero, 0x800 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FAA04u;
        goto label_2faa04;
    }
    ctx->pc = 0x2FA9FCu;
    {
        const bool branch_taken_0x2fa9fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FAA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA9FCu;
        // 0x2faa00: 0x24030800  addiu       $v1, $zero, 0x800 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fa9fc) {
            ctx->pc = 0x2FAADCu;
            goto label_2faadc;
        }
    }
    ctx->pc = 0x2FAA04u;
label_2faa04:
    // 0x2faa04: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x2faa04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_2faa08:
    // 0x2faa08: 0x24a58dc8  addiu       $a1, $a1, -0x7238
    ctx->pc = 0x2faa08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938056));
label_2faa0c:
    // 0x2faa0c: 0xc1eba04  jal         func_7AE810
label_2faa10:
    if (ctx->pc == 0x2FAA10u) {
        ctx->pc = 0x2FAA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FAA0Cu;
        // 0x2faa10: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FAA14u;
        goto label_2faa14;
    }
    ctx->pc = 0x2FAA0Cu;
    SET_GPR_U32(ctx, 31, 0x2FAA14u);
    ctx->pc = 0x2FAA10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FAA0Cu;
    // 0x2faa10: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE810u, 0x2FAA0Cu, 0x2FAA14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FAA14u;
label_2faa14:
    // 0x2faa14: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
label_2faa18:
    if (ctx->pc == 0x2FAA18u) {
        ctx->pc = 0x2FAA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FAA14u;
        // 0x2faa18: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FAA1Cu;
        goto label_2faa1c;
    }
    ctx->pc = 0x2FAA14u;
    {
        const bool branch_taken_0x2faa14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2faa14) {
            ctx->pc = 0x2FAA18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FAA14u;
            // 0x2faa18: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FAA24u;
            goto label_2faa24;
        }
    }
    ctx->pc = 0x2FAA1Cu;
label_2faa1c:
    // 0x2faa1c: 0x1000002f  b           . + 4 + (0x2F << 2)
label_2faa20:
    if (ctx->pc == 0x2FAA20u) {
        ctx->pc = 0x2FAA20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FAA1Cu;
        // 0x2faa20: 0x24031000  addiu       $v1, $zero, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FAA24u;
        goto label_2faa24;
    }
    ctx->pc = 0x2FAA1Cu;
    {
        const bool branch_taken_0x2faa1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FAA20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FAA1Cu;
        // 0x2faa20: 0x24031000  addiu       $v1, $zero, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2faa1c) {
            ctx->pc = 0x2FAADCu;
            goto label_2faadc;
        }
    }
    ctx->pc = 0x2FAA24u;
label_2faa24:
    // 0x2faa24: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x2faa24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_2faa28:
    // 0x2faa28: 0x24a58de0  addiu       $a1, $a1, -0x7220
    ctx->pc = 0x2faa28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938080));
label_2faa2c:
    // 0x2faa2c: 0xc1eba04  jal         func_7AE810
label_2faa30:
    if (ctx->pc == 0x2FAA30u) {
        ctx->pc = 0x2FAA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FAA2Cu;
        // 0x2faa30: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FAA34u;
        goto label_2faa34;
    }
    ctx->pc = 0x2FAA2Cu;
    SET_GPR_U32(ctx, 31, 0x2FAA34u);
    ctx->pc = 0x2FAA30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FAA2Cu;
    // 0x2faa30: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE810u, 0x2FAA2Cu, 0x2FAA34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FAA34u;
label_2faa34:
    // 0x2faa34: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
label_2faa38:
    if (ctx->pc == 0x2FAA38u) {
        ctx->pc = 0x2FAA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FAA34u;
        // 0x2faa38: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FAA3Cu;
        goto label_2faa3c;
    }
    ctx->pc = 0x2FAA34u;
    {
        const bool branch_taken_0x2faa34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2faa34) {
            ctx->pc = 0x2FAA38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FAA34u;
            // 0x2faa38: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FAA44u;
            goto label_2faa44;
        }
    }
    ctx->pc = 0x2FAA3Cu;
label_2faa3c:
    // 0x2faa3c: 0x10000027  b           . + 4 + (0x27 << 2)
label_2faa40:
    if (ctx->pc == 0x2FAA40u) {
        ctx->pc = 0x2FAA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FAA3Cu;
        // 0x2faa40: 0x24032000  addiu       $v1, $zero, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FAA44u;
        goto label_2faa44;
    }
    ctx->pc = 0x2FAA3Cu;
    {
        const bool branch_taken_0x2faa3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FAA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FAA3Cu;
        // 0x2faa40: 0x24032000  addiu       $v1, $zero, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2faa3c) {
            ctx->pc = 0x2FAADCu;
            goto label_2faadc;
        }
    }
    ctx->pc = 0x2FAA44u;
label_2faa44:
    // 0x2faa44: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x2faa44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_2faa48:
    // 0x2faa48: 0x24a58df0  addiu       $a1, $a1, -0x7210
    ctx->pc = 0x2faa48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938096));
label_2faa4c:
    // 0x2faa4c: 0xc1eba04  jal         func_7AE810
label_2faa50:
    if (ctx->pc == 0x2FAA50u) {
        ctx->pc = 0x2FAA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FAA4Cu;
        // 0x2faa50: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FAA54u;
        goto label_2faa54;
    }
    ctx->pc = 0x2FAA4Cu;
    SET_GPR_U32(ctx, 31, 0x2FAA54u);
    ctx->pc = 0x2FAA50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FAA4Cu;
    // 0x2faa50: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE810u, 0x2FAA4Cu, 0x2FAA54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FAA54u;
label_2faa54:
    // 0x2faa54: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
label_2faa58:
    if (ctx->pc == 0x2FAA58u) {
        ctx->pc = 0x2FAA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FAA54u;
        // 0x2faa58: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FAA5Cu;
        goto label_2faa5c;
    }
    ctx->pc = 0x2FAA54u;
    {
        const bool branch_taken_0x2faa54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2faa54) {
            ctx->pc = 0x2FAA58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FAA54u;
            // 0x2faa58: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FAA64u;
            goto label_2faa64;
        }
    }
    ctx->pc = 0x2FAA5Cu;
label_2faa5c:
    // 0x2faa5c: 0x1000001f  b           . + 4 + (0x1F << 2)
label_2faa60:
    if (ctx->pc == 0x2FAA60u) {
        ctx->pc = 0x2FAA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FAA5Cu;
        // 0x2faa60: 0x24034000  addiu       $v1, $zero, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FAA64u;
        goto label_2faa64;
    }
    ctx->pc = 0x2FAA5Cu;
    {
        const bool branch_taken_0x2faa5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FAA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FAA5Cu;
        // 0x2faa60: 0x24034000  addiu       $v1, $zero, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2faa5c) {
            ctx->pc = 0x2FAADCu;
            goto label_2faadc;
        }
    }
    ctx->pc = 0x2FAA64u;
label_2faa64:
    // 0x2faa64: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x2faa64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_2faa68:
    // 0x2faa68: 0x24a58e00  addiu       $a1, $a1, -0x7200
    ctx->pc = 0x2faa68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938112));
label_2faa6c:
    // 0x2faa6c: 0xc1eba04  jal         func_7AE810
label_2faa70:
    if (ctx->pc == 0x2FAA70u) {
        ctx->pc = 0x2FAA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FAA6Cu;
        // 0x2faa70: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FAA74u;
        goto label_2faa74;
    }
    ctx->pc = 0x2FAA6Cu;
    SET_GPR_U32(ctx, 31, 0x2FAA74u);
    ctx->pc = 0x2FAA70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FAA6Cu;
    // 0x2faa70: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE810u, 0x2FAA6Cu, 0x2FAA74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FAA74u;
label_2faa74:
    // 0x2faa74: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
label_2faa78:
    if (ctx->pc == 0x2FAA78u) {
        ctx->pc = 0x2FAA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FAA74u;
        // 0x2faa78: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FAA7Cu;
        goto label_2faa7c;
    }
    ctx->pc = 0x2FAA74u;
    {
        const bool branch_taken_0x2faa74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2faa74) {
            ctx->pc = 0x2FAA78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FAA74u;
            // 0x2faa78: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FAA84u;
            goto label_2faa84;
        }
    }
    ctx->pc = 0x2FAA7Cu;
label_2faa7c:
    // 0x2faa7c: 0x10000017  b           . + 4 + (0x17 << 2)
label_2faa80:
    if (ctx->pc == 0x2FAA80u) {
        ctx->pc = 0x2FAA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FAA7Cu;
        // 0x2faa80: 0x3c030001  lui         $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FAA84u;
        goto label_2faa84;
    }
    ctx->pc = 0x2FAA7Cu;
    {
        const bool branch_taken_0x2faa7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FAA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FAA7Cu;
        // 0x2faa80: 0x3c030001  lui         $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2faa7c) {
            ctx->pc = 0x2FAADCu;
            goto label_2faadc;
        }
    }
    ctx->pc = 0x2FAA84u;
label_2faa84:
    // 0x2faa84: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x2faa84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_2faa88:
    // 0x2faa88: 0x24a58e10  addiu       $a1, $a1, -0x71F0
    ctx->pc = 0x2faa88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938128));
label_2faa8c:
    // 0x2faa8c: 0xc1eba04  jal         func_7AE810
label_2faa90:
    if (ctx->pc == 0x2FAA90u) {
        ctx->pc = 0x2FAA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FAA8Cu;
        // 0x2faa90: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FAA94u;
        goto label_2faa94;
    }
    ctx->pc = 0x2FAA8Cu;
    SET_GPR_U32(ctx, 31, 0x2FAA94u);
    ctx->pc = 0x2FAA90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FAA8Cu;
    // 0x2faa90: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE810u, 0x2FAA8Cu, 0x2FAA94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FAA94u;
label_2faa94:
    // 0x2faa94: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
label_2faa98:
    if (ctx->pc == 0x2FAA98u) {
        ctx->pc = 0x2FAA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FAA94u;
        // 0x2faa98: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FAA9Cu;
        goto label_2faa9c;
    }
    ctx->pc = 0x2FAA94u;
    {
        const bool branch_taken_0x2faa94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2faa94) {
            ctx->pc = 0x2FAA98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FAA94u;
            // 0x2faa98: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FAAA4u;
            goto label_2faaa4;
        }
    }
    ctx->pc = 0x2FAA9Cu;
label_2faa9c:
    // 0x2faa9c: 0x1000000f  b           . + 4 + (0xF << 2)
label_2faaa0:
    if (ctx->pc == 0x2FAAA0u) {
        ctx->pc = 0x2FAAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FAA9Cu;
        // 0x2faaa0: 0x34038000  ori         $v1, $zero, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FAAA4u;
        goto label_2faaa4;
    }
    ctx->pc = 0x2FAA9Cu;
    {
        const bool branch_taken_0x2faa9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FAAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FAA9Cu;
        // 0x2faaa0: 0x34038000  ori         $v1, $zero, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2faa9c) {
            ctx->pc = 0x2FAADCu;
            goto label_2faadc;
        }
    }
    ctx->pc = 0x2FAAA4u;
label_2faaa4:
    // 0x2faaa4: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x2faaa4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_2faaa8:
    // 0x2faaa8: 0x24a58e20  addiu       $a1, $a1, -0x71E0
    ctx->pc = 0x2faaa8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938144));
label_2faaac:
    // 0x2faaac: 0xc1eba04  jal         func_7AE810
label_2faab0:
    if (ctx->pc == 0x2FAAB0u) {
        ctx->pc = 0x2FAAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FAAACu;
        // 0x2faab0: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FAAB4u;
        goto label_2faab4;
    }
    ctx->pc = 0x2FAAACu;
    SET_GPR_U32(ctx, 31, 0x2FAAB4u);
    ctx->pc = 0x2FAAB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FAAACu;
    // 0x2faab0: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE810u, 0x2FAAACu, 0x2FAAB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FAAB4u;
label_2faab4:
    // 0x2faab4: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
label_2faab8:
    if (ctx->pc == 0x2FAAB8u) {
        ctx->pc = 0x2FAAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FAAB4u;
        // 0x2faab8: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FAABCu;
        goto label_2faabc;
    }
    ctx->pc = 0x2FAAB4u;
    {
        const bool branch_taken_0x2faab4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2faab4) {
            ctx->pc = 0x2FAAB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FAAB4u;
            // 0x2faab8: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FAAC4u;
            goto label_2faac4;
        }
    }
    ctx->pc = 0x2FAABCu;
label_2faabc:
    // 0x2faabc: 0x10000007  b           . + 4 + (0x7 << 2)
label_2faac0:
    if (ctx->pc == 0x2FAAC0u) {
        ctx->pc = 0x2FAAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FAABCu;
        // 0x2faac0: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FAAC4u;
        goto label_2faac4;
    }
    ctx->pc = 0x2FAABCu;
    {
        const bool branch_taken_0x2faabc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FAAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FAABCu;
        // 0x2faac0: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2faabc) {
            ctx->pc = 0x2FAADCu;
            goto label_2faadc;
        }
    }
    ctx->pc = 0x2FAAC4u;
label_2faac4:
    // 0x2faac4: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x2faac4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_2faac8:
    // 0x2faac8: 0x24a58e28  addiu       $a1, $a1, -0x71D8
    ctx->pc = 0x2faac8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938152));
label_2faacc:
    // 0x2faacc: 0xc1eba04  jal         func_7AE810
label_2faad0:
    if (ctx->pc == 0x2FAAD0u) {
        ctx->pc = 0x2FAAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FAACCu;
        // 0x2faad0: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FAAD4u;
        goto label_2faad4;
    }
    ctx->pc = 0x2FAACCu;
    SET_GPR_U32(ctx, 31, 0x2FAAD4u);
    ctx->pc = 0x2FAAD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FAACCu;
    // 0x2faad0: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE810u, 0x2FAACCu, 0x2FAAD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FAAD4u;
label_2faad4:
    // 0x2faad4: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x2faad4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_2faad8:
    // 0x2faad8: 0x2180b  movn        $v1, $zero, $v0
    ctx->pc = 0x2faad8u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_2faadc:
    // 0x2faadc: 0x12400004  beqz        $s2, . + 4 + (0x4 << 2)
label_2faae0:
    if (ctx->pc == 0x2FAAE0u) {
        ctx->pc = 0x2FAAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FAADCu;
        // 0x2faae0: 0x8e220018  lw          $v0, 0x18($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FAAE4u;
        goto label_2faae4;
    }
    ctx->pc = 0x2FAADCu;
    {
        const bool branch_taken_0x2faadc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FAAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FAADCu;
        // 0x2faae0: 0x8e220018  lw          $v0, 0x18($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2faadc) {
            ctx->pc = 0x2FAAF0u;
            goto label_2faaf0;
        }
    }
    ctx->pc = 0x2FAAE4u;
label_2faae4:
    // 0x2faae4: 0x31827  nor         $v1, $zero, $v1
    ctx->pc = 0x2faae4u;
    SET_GPR_U64(ctx, 3, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 3)));
label_2faae8:
    // 0x2faae8: 0x10000002  b           . + 4 + (0x2 << 2)
label_2faaec:
    if (ctx->pc == 0x2FAAECu) {
        ctx->pc = 0x2FAAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FAAE8u;
        // 0x2faaec: 0x431024  and         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FAAF0u;
        goto label_2faaf0;
    }
    ctx->pc = 0x2FAAE8u;
    {
        const bool branch_taken_0x2faae8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FAAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FAAE8u;
        // 0x2faaec: 0x431024  and         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2faae8) {
            ctx->pc = 0x2FAAF4u;
            goto label_2faaf4;
        }
    }
    ctx->pc = 0x2FAAF0u;
label_2faaf0:
    // 0x2faaf0: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x2faaf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_2faaf4:
    // 0x2faaf4: 0xae220018  sw          $v0, 0x18($s1)
    ctx->pc = 0x2faaf4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 2));
label_2faaf8:
    // 0x2faaf8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2faaf8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2faafc:
    // 0x2faafc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2faafcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2fab00:
    // 0x2fab00: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x2fab00u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2fab04:
    // 0x2fab04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2fab04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2fab08:
    // 0x2fab08: 0x3e00008  jr          $ra
label_2fab0c:
    if (ctx->pc == 0x2FAB0Cu) {
        ctx->pc = 0x2FAB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FAB08u;
        // 0x2fab0c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FAB10u;
        goto label_2fab10;
    }
    ctx->pc = 0x2FAB08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2FAB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FAB08u;
        // 0x2fab0c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FAB08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2FAB10u;
label_2fab10:
    // 0x2fab10: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2fab10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_2fab14:
    // 0x2fab14: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2fab14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2fab18:
    // 0x2fab18: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2fab18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_2fab1c:
    // 0x2fab1c: 0x24426dd8  addiu       $v0, $v0, 0x6DD8
    ctx->pc = 0x2fab1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28120));
label_2fab20:
    // 0x2fab20: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2fab20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_2fab24:
    // 0x2fab24: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2fab24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2fab28:
    // 0x2fab28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2fab28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2fab2c:
    // 0x2fab2c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2fab2cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2fab30:
    // 0x2fab30: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x2fab30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_2fab34:
    // 0x2fab34: 0xc0beb5a  jal         func_2FAD68
label_2fab38:
    if (ctx->pc == 0x2FAB38u) {
        ctx->pc = 0x2FAB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FAB34u;
        // 0x2fab38: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FAB3Cu;
        goto label_2fab3c;
    }
    ctx->pc = 0x2FAB34u;
    SET_GPR_U32(ctx, 31, 0x2FAB3Cu);
    ctx->pc = 0x2FAB38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FAB34u;
    // 0x2fab38: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FAD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FAD68u, 0x2FAB34u, 0x2FAB3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FAB3Cu;
label_2fab3c:
    // 0x2fab3c: 0x8e020058  lw          $v0, 0x58($s0)
    ctx->pc = 0x2fab3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
label_2fab40:
    // 0x2fab40: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2fab40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2fab44:
    // 0x2fab44: 0x21482  srl         $v0, $v0, 18
    ctx->pc = 0x2fab44u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 18));
label_2fab48:
    // 0x2fab48: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x2fab48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
label_2fab4c:
    // 0x2fab4c: 0x50430004  beql        $v0, $v1, . + 4 + (0x4 << 2)
label_2fab50:
    if (ctx->pc == 0x2FAB50u) {
        ctx->pc = 0x2FAB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FAB4Cu;
        // 0x2fab50: 0x8e04005c  lw          $a0, 0x5C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FAB54u;
        goto label_2fab54;
    }
    ctx->pc = 0x2FAB4Cu;
    {
        const bool branch_taken_0x2fab4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2fab4c) {
            ctx->pc = 0x2FAB50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FAB4Cu;
            // 0x2fab50: 0x8e04005c  lw          $a0, 0x5C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FAB60u;
            goto label_2fab60;
        }
    }
    ctx->pc = 0x2FAB54u;
label_2fab54:
    // 0x2fab54: 0xc0c0c76  jal         func_3031D8
label_2fab58:
    if (ctx->pc == 0x2FAB58u) {
        ctx->pc = 0x2FAB58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FAB54u;
        // 0x2fab58: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FAB5Cu;
        goto label_2fab5c;
    }
    ctx->pc = 0x2FAB54u;
    SET_GPR_U32(ctx, 31, 0x2FAB5Cu);
    ctx->pc = 0x2FAB58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FAB54u;
    // 0x2fab58: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3031D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3031D8u, 0x2FAB54u, 0x2FAB5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FAB5Cu;
label_2fab5c:
    // 0x2fab5c: 0x8e04005c  lw          $a0, 0x5C($s0)
    ctx->pc = 0x2fab5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
label_2fab60:
    // 0x2fab60: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_2fab64:
    if (ctx->pc == 0x2FAB64u) {
        ctx->pc = 0x2FAB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FAB60u;
        // 0x2fab64: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FAB68u;
        goto label_2fab68;
    }
    ctx->pc = 0x2FAB60u;
    {
        const bool branch_taken_0x2fab60 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FAB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FAB60u;
        // 0x2fab64: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fab60) {
            ctx->pc = 0x2FAB78u;
            goto label_2fab78;
        }
    }
    ctx->pc = 0x2FAB68u;
label_2fab68:
    // 0x2fab68: 0x8c62305c  lw          $v0, 0x305C($v1)
    ctx->pc = 0x2fab68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12380)));
label_2fab6c:
    // 0x2fab6c: 0x40f809  jalr        $v0
label_2fab70:
    if (ctx->pc == 0x2FAB70u) {
        ctx->pc = 0x2FAB74u;
        goto label_2fab74;
    }
    ctx->pc = 0x2FAB6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2FAB74u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FAB6Cu, 0x2FAB74u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2FAB74u;
label_2fab74:
    // 0x2fab74: 0xae00005c  sw          $zero, 0x5C($s0)
    ctx->pc = 0x2fab74u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 92), GPR_U32(ctx, 0));
label_2fab78:
    // 0x2fab78: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x2fab78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2fab7c:
    // 0x2fab7c: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2fab7cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2fab80:
    // 0x2fab80: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2fab80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2fab84:
    // 0x2fab84: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2fab84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2fab88:
    // 0x2fab88: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2fab8c:
    if (ctx->pc == 0x2FAB8Cu) {
        ctx->pc = 0x2FAB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FAB88u;
        // 0x2fab8c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FAB90u;
        goto label_2fab90;
    }
    ctx->pc = 0x2FAB88u;
    {
        const bool branch_taken_0x2fab88 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2FAB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FAB88u;
        // 0x2fab8c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fab88) {
            ctx->pc = 0x2FABA4u;
            goto label_2faba4;
        }
    }
    ctx->pc = 0x2FAB90u;
label_2fab90:
    // 0x2fab90: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2fab90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2fab94:
    // 0x2fab94: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2fab94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2fab98:
    // 0x2fab98: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2fab98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2fab9c:
    // 0x2fab9c: 0xa0f809  jalr        $a1
label_2faba0:
    if (ctx->pc == 0x2FABA0u) {
        ctx->pc = 0x2FABA4u;
        goto label_2faba4;
    }
    ctx->pc = 0x2FAB9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2FABA4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FAB9Cu, 0x2FABA4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2FABA4u;
label_2faba4:
    // 0x2faba4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2faba4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2faba8:
    // 0x2faba8: 0xc0ca372  jal         func_328DC8
label_2fabac:
    if (ctx->pc == 0x2FABACu) {
        ctx->pc = 0x2FABACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FABA8u;
        // 0x2fabac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FABB0u;
        goto label_2fabb0;
    }
    ctx->pc = 0x2FABA8u;
    SET_GPR_U32(ctx, 31, 0x2FABB0u);
    ctx->pc = 0x2FABACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FABA8u;
    // 0x2fabac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328DC8u, 0x2FABA8u, 0x2FABB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FABB0u;
label_2fabb0:
    // 0x2fabb0: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x2fabb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_2fabb4:
    // 0x2fabb4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_2fabb8:
    if (ctx->pc == 0x2FABB8u) {
        ctx->pc = 0x2FABB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FABB4u;
        // 0x2fabb8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FABBCu;
        goto label_2fabbc;
    }
    ctx->pc = 0x2FABB4u;
    {
        const bool branch_taken_0x2fabb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FABB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FABB4u;
        // 0x2fabb8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fabb4) {
            ctx->pc = 0x2FABC4u;
            goto label_2fabc4;
        }
    }
    ctx->pc = 0x2FABBCu;
label_2fabbc:
    // 0x2fabbc: 0xc0b615a  jal         func_2D8568
label_2fabc0:
    if (ctx->pc == 0x2FABC0u) {
        ctx->pc = 0x2FABC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FABBCu;
        // 0x2fabc0: 0x24050060  addiu       $a1, $zero, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FABC4u;
        goto label_2fabc4;
    }
    ctx->pc = 0x2FABBCu;
    SET_GPR_U32(ctx, 31, 0x2FABC4u);
    ctx->pc = 0x2FABC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FABBCu;
    // 0x2fabc0: 0x24050060  addiu       $a1, $zero, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x2FABBCu, 0x2FABC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FABC4u;
label_2fabc4:
    // 0x2fabc4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2fabc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2fabc8:
    // 0x2fabc8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2fabc8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2fabcc:
    // 0x2fabcc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2fabccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2fabd0:
    // 0x2fabd0: 0x3e00008  jr          $ra
label_2fabd4:
    if (ctx->pc == 0x2FABD4u) {
        ctx->pc = 0x2FABD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FABD0u;
        // 0x2fabd4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FABD8u;
        goto label_fallthrough_0x2fabd0;
    }
    ctx->pc = 0x2FABD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2FABD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FABD0u;
        // 0x2fabd4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FABD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2fabd0:
    ctx->pc = 0x2FABD8u;
}
