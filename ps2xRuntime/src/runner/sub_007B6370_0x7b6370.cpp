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

// Function: sub_007B6370
// Address: 0x7b6370 - 0x7b6518
void sub_007B6370_0x7b6370(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B6370_0x7b6370");
#endif

    switch (ctx->pc) {
        case 0x7b6370u: goto label_7b6370;
        case 0x7b6374u: goto label_7b6374;
        case 0x7b6378u: goto label_7b6378;
        case 0x7b637cu: goto label_7b637c;
        case 0x7b6380u: goto label_7b6380;
        case 0x7b6384u: goto label_7b6384;
        case 0x7b6388u: goto label_7b6388;
        case 0x7b638cu: goto label_7b638c;
        case 0x7b6390u: goto label_7b6390;
        case 0x7b6394u: goto label_7b6394;
        case 0x7b6398u: goto label_7b6398;
        case 0x7b639cu: goto label_7b639c;
        case 0x7b63a0u: goto label_7b63a0;
        case 0x7b63a4u: goto label_7b63a4;
        case 0x7b63a8u: goto label_7b63a8;
        case 0x7b63acu: goto label_7b63ac;
        case 0x7b63b0u: goto label_7b63b0;
        case 0x7b63b4u: goto label_7b63b4;
        case 0x7b63b8u: goto label_7b63b8;
        case 0x7b63bcu: goto label_7b63bc;
        case 0x7b63c0u: goto label_7b63c0;
        case 0x7b63c4u: goto label_7b63c4;
        case 0x7b63c8u: goto label_7b63c8;
        case 0x7b63ccu: goto label_7b63cc;
        case 0x7b63d0u: goto label_7b63d0;
        case 0x7b63d4u: goto label_7b63d4;
        case 0x7b63d8u: goto label_7b63d8;
        case 0x7b63dcu: goto label_7b63dc;
        case 0x7b63e0u: goto label_7b63e0;
        case 0x7b63e4u: goto label_7b63e4;
        case 0x7b63e8u: goto label_7b63e8;
        case 0x7b63ecu: goto label_7b63ec;
        case 0x7b63f0u: goto label_7b63f0;
        case 0x7b63f4u: goto label_7b63f4;
        case 0x7b63f8u: goto label_7b63f8;
        case 0x7b63fcu: goto label_7b63fc;
        case 0x7b6400u: goto label_7b6400;
        case 0x7b6404u: goto label_7b6404;
        case 0x7b6408u: goto label_7b6408;
        case 0x7b640cu: goto label_7b640c;
        case 0x7b6410u: goto label_7b6410;
        case 0x7b6414u: goto label_7b6414;
        case 0x7b6418u: goto label_7b6418;
        case 0x7b641cu: goto label_7b641c;
        case 0x7b6420u: goto label_7b6420;
        case 0x7b6424u: goto label_7b6424;
        case 0x7b6428u: goto label_7b6428;
        case 0x7b642cu: goto label_7b642c;
        case 0x7b6430u: goto label_7b6430;
        case 0x7b6434u: goto label_7b6434;
        case 0x7b6438u: goto label_7b6438;
        case 0x7b643cu: goto label_7b643c;
        case 0x7b6440u: goto label_7b6440;
        case 0x7b6444u: goto label_7b6444;
        case 0x7b6448u: goto label_7b6448;
        case 0x7b644cu: goto label_7b644c;
        case 0x7b6450u: goto label_7b6450;
        case 0x7b6454u: goto label_7b6454;
        case 0x7b6458u: goto label_7b6458;
        case 0x7b645cu: goto label_7b645c;
        case 0x7b6460u: goto label_7b6460;
        case 0x7b6464u: goto label_7b6464;
        case 0x7b6468u: goto label_7b6468;
        case 0x7b646cu: goto label_7b646c;
        case 0x7b6470u: goto label_7b6470;
        case 0x7b6474u: goto label_7b6474;
        case 0x7b6478u: goto label_7b6478;
        case 0x7b647cu: goto label_7b647c;
        case 0x7b6480u: goto label_7b6480;
        case 0x7b6484u: goto label_7b6484;
        case 0x7b6488u: goto label_7b6488;
        case 0x7b648cu: goto label_7b648c;
        case 0x7b6490u: goto label_7b6490;
        case 0x7b6494u: goto label_7b6494;
        case 0x7b6498u: goto label_7b6498;
        case 0x7b649cu: goto label_7b649c;
        case 0x7b64a0u: goto label_7b64a0;
        case 0x7b64a4u: goto label_7b64a4;
        case 0x7b64a8u: goto label_7b64a8;
        case 0x7b64acu: goto label_7b64ac;
        case 0x7b64b0u: goto label_7b64b0;
        case 0x7b64b4u: goto label_7b64b4;
        case 0x7b64b8u: goto label_7b64b8;
        case 0x7b64bcu: goto label_7b64bc;
        case 0x7b64c0u: goto label_7b64c0;
        case 0x7b64c4u: goto label_7b64c4;
        case 0x7b64c8u: goto label_7b64c8;
        case 0x7b64ccu: goto label_7b64cc;
        case 0x7b64d0u: goto label_7b64d0;
        case 0x7b64d4u: goto label_7b64d4;
        case 0x7b64d8u: goto label_7b64d8;
        case 0x7b64dcu: goto label_7b64dc;
        case 0x7b64e0u: goto label_7b64e0;
        case 0x7b64e4u: goto label_7b64e4;
        case 0x7b64e8u: goto label_7b64e8;
        case 0x7b64ecu: goto label_7b64ec;
        case 0x7b64f0u: goto label_7b64f0;
        case 0x7b64f4u: goto label_7b64f4;
        case 0x7b64f8u: goto label_7b64f8;
        case 0x7b64fcu: goto label_7b64fc;
        case 0x7b6500u: goto label_7b6500;
        case 0x7b6504u: goto label_7b6504;
        case 0x7b6508u: goto label_7b6508;
        case 0x7b650cu: goto label_7b650c;
        case 0x7b6510u: goto label_7b6510;
        case 0x7b6514u: goto label_7b6514;
        default: break;
    }

    ctx->pc = 0x7b6370u;

label_7b6370:
    // 0x7b6370: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7b6370u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_7b6374:
    // 0x7b6374: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7b6374u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_7b6378:
    // 0x7b6378: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7b6378u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_7b637c:
    // 0x7b637c: 0x3c120095  lui         $s2, 0x95
    ctx->pc = 0x7b637cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)149 << 16));
label_7b6380:
    // 0x7b6380: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7b6380u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_7b6384:
    // 0x7b6384: 0x10000004  b           . + 4 + (0x4 << 2)
label_7b6388:
    if (ctx->pc == 0x7B6388u) {
        ctx->pc = 0x7B6388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B6384u;
        // 0x7b6388: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B638Cu;
        goto label_7b638c;
    }
    ctx->pc = 0x7B6384u;
    {
        const bool branch_taken_0x7b6384 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B6388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B6384u;
        // 0x7b6388: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b6384) {
            ctx->pc = 0x7B6398u;
            goto label_7b6398;
        }
    }
    ctx->pc = 0x7B638Cu;
label_7b638c:
    // 0x7b638c: 0x0  nop
    ctx->pc = 0x7b638cu;
    // NOP
label_7b6390:
    // 0x7b6390: 0xc1f82bc  jal         func_7E0AF0
label_7b6394:
    if (ctx->pc == 0x7B6394u) {
        ctx->pc = 0x7B6398u;
        goto label_7b6398;
    }
    ctx->pc = 0x7B6390u;
    SET_GPR_U32(ctx, 31, 0x7B6398u);
    ctx->pc = 0x7E0AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0AF0u, 0x7B6390u, 0x7B6398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B6398u;
label_7b6398:
    // 0x7b6398: 0x265030d0  addiu       $s0, $s2, 0x30D0
    ctx->pc = 0x7b6398u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 12496));
label_7b639c:
    // 0x7b639c: 0xc1f824e  jal         func_7E0938
label_7b63a0:
    if (ctx->pc == 0x7B63A0u) {
        ctx->pc = 0x7B63A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B639Cu;
        // 0x7b63a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B63A4u;
        goto label_7b63a4;
    }
    ctx->pc = 0x7B639Cu;
    SET_GPR_U32(ctx, 31, 0x7B63A4u);
    ctx->pc = 0x7B63A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B639Cu;
    // 0x7b63a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0938u, 0x7B639Cu, 0x7B63A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B63A4u;
label_7b63a4:
    // 0x7b63a4: 0xc1ece52  jal         func_7B3948
label_7b63a8:
    if (ctx->pc == 0x7B63A8u) {
        ctx->pc = 0x7B63A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B63A4u;
        // 0x7b63a8: 0x8f8458f4  lw          $a0, 0x58F4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22772)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B63ACu;
        goto label_7b63ac;
    }
    ctx->pc = 0x7B63A4u;
    SET_GPR_U32(ctx, 31, 0x7B63ACu);
    ctx->pc = 0x7B63A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B63A4u;
    // 0x7b63a8: 0x8f8458f4  lw          $a0, 0x58F4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22772)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3948u, 0x7B63A4u, 0x7B63ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B63ACu;
label_7b63ac:
    // 0x7b63ac: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7b63acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7b63b0:
    // 0x7b63b0: 0xc1f8272  jal         func_7E09C8
label_7b63b4:
    if (ctx->pc == 0x7B63B4u) {
        ctx->pc = 0x7B63B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B63B0u;
        // 0x7b63b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B63B8u;
        goto label_7b63b8;
    }
    ctx->pc = 0x7B63B0u;
    SET_GPR_U32(ctx, 31, 0x7B63B8u);
    ctx->pc = 0x7B63B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B63B0u;
    // 0x7b63b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E09C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E09C8u, 0x7B63B0u, 0x7B63B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B63B8u;
label_7b63b8:
    // 0x7b63b8: 0x1220fff5  beqz        $s1, . + 4 + (-0xB << 2)
label_7b63bc:
    if (ctx->pc == 0x7B63BCu) {
        ctx->pc = 0x7B63BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B63B8u;
        // 0x7b63bc: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B63C0u;
        goto label_7b63c0;
    }
    ctx->pc = 0x7B63B8u;
    {
        const bool branch_taken_0x7b63b8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B63BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B63B8u;
        // 0x7b63bc: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b63b8) {
            ctx->pc = 0x7B6390u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b6390;
        }
    }
    ctx->pc = 0x7B63C0u;
label_7b63c0:
    // 0x7b63c0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7b63c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7b63c4:
    // 0x7b63c4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7b63c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7b63c8:
    // 0x7b63c8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7b63c8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7b63cc:
    // 0x7b63cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b63ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7b63d0:
    // 0x7b63d0: 0x3e00008  jr          $ra
label_7b63d4:
    if (ctx->pc == 0x7B63D4u) {
        ctx->pc = 0x7B63D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B63D0u;
        // 0x7b63d4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B63D8u;
        goto label_7b63d8;
    }
    ctx->pc = 0x7B63D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B63D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B63D0u;
        // 0x7b63d4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B63D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B63D8u;
label_7b63d8:
    // 0x7b63d8: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x7b63d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_7b63dc:
    // 0x7b63dc: 0x0  nop
    ctx->pc = 0x7b63dcu;
    // NOP
label_7b63e0:
    // 0x7b63e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7b63e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_7b63e4:
    // 0x7b63e4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7b63e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_7b63e8:
    // 0x7b63e8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7b63e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_7b63ec:
    // 0x7b63ec: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x7b63ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_7b63f0:
    // 0x7b63f0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7b63f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_7b63f4:
    // 0x7b63f4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x7b63f4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7b63f8:
    // 0x7b63f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7b63f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7b63fc:
    // 0x7b63fc: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x7b63fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_7b6400:
    // 0x7b6400: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_7b6404:
    if (ctx->pc == 0x7B6404u) {
        ctx->pc = 0x7B6404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B6400u;
        // 0x7b6404: 0x8e110020  lw          $s1, 0x20($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B6408u;
        goto label_7b6408;
    }
    ctx->pc = 0x7B6400u;
    {
        const bool branch_taken_0x7b6400 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B6404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B6400u;
        // 0x7b6404: 0x8e110020  lw          $s1, 0x20($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b6400) {
            ctx->pc = 0x7B641Cu;
            goto label_7b641c;
        }
    }
    ctx->pc = 0x7B6408u;
label_7b6408:
    // 0x7b6408: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x7b6408u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7b640c:
    // 0x7b640c: 0x8e24001c  lw          $a0, 0x1C($s1)
    ctx->pc = 0x7b640cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_7b6410:
    // 0x7b6410: 0x8e250018  lw          $a1, 0x18($s1)
    ctx->pc = 0x7b6410u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_7b6414:
    // 0x7b6414: 0x40f809  jalr        $v0
label_7b6418:
    if (ctx->pc == 0x7B6418u) {
        ctx->pc = 0x7B6418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B6414u;
        // 0x7b6418: 0x8e07001c  lw          $a3, 0x1C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B641Cu;
        goto label_7b641c;
    }
    ctx->pc = 0x7B6414u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7B641Cu);
        ctx->pc = 0x7B6418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B6414u;
        // 0x7b6418: 0x8e07001c  lw          $a3, 0x1C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B6414u, 0x7B641Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7B641Cu;
label_7b641c:
    // 0x7b641c: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x7b641cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_7b6420:
    // 0x7b6420: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x7b6420u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_7b6424:
    // 0x7b6424: 0x5082002c  beql        $a0, $v0, . + 4 + (0x2C << 2)
label_7b6428:
    if (ctx->pc == 0x7B6428u) {
        ctx->pc = 0x7B6428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B6424u;
        // 0x7b6428: 0x8e020018  lw          $v0, 0x18($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B642Cu;
        goto label_7b642c;
    }
    ctx->pc = 0x7B6424u;
    {
        const bool branch_taken_0x7b6424 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x7b6424) {
            ctx->pc = 0x7B6428u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B6424u;
            // 0x7b6428: 0x8e020018  lw          $v0, 0x18($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B64D8u;
            goto label_7b64d8;
        }
    }
    ctx->pc = 0x7B642Cu;
label_7b642c:
    // 0x7b642c: 0x92020028  lbu         $v0, 0x28($s0)
    ctx->pc = 0x7b642cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 40)));
label_7b6430:
    // 0x7b6430: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_7b6434:
    if (ctx->pc == 0x7B6434u) {
        ctx->pc = 0x7B6434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B6430u;
        // 0x7b6434: 0x8e23001c  lw          $v1, 0x1C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B6438u;
        goto label_7b6438;
    }
    ctx->pc = 0x7B6430u;
    {
        const bool branch_taken_0x7b6430 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7B6434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B6430u;
        // 0x7b6434: 0x8e23001c  lw          $v1, 0x1C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b6430) {
            ctx->pc = 0x7B6444u;
            goto label_7b6444;
        }
    }
    ctx->pc = 0x7B6438u;
label_7b6438:
    // 0x7b6438: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x7b6438u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_7b643c:
    // 0x7b643c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7b643cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_7b6440:
    // 0x7b6440: 0xae220018  sw          $v0, 0x18($s1)
    ctx->pc = 0x7b6440u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 2));
label_7b6444:
    // 0x7b6444: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x7b6444u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_7b6448:
    // 0x7b6448: 0x2408002c  addiu       $t0, $zero, 0x2C
    ctx->pc = 0x7b6448u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
label_7b644c:
    // 0x7b644c: 0x8f871af0  lw          $a3, 0x1AF0($gp)
    ctx->pc = 0x7b644cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6896)));
label_7b6450:
    // 0x7b6450: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x7b6450u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_7b6454:
    // 0x7b6454: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7b6454u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_7b6458:
    // 0x7b6458: 0xae220014  sw          $v0, 0x14($s1)
    ctx->pc = 0x7b6458u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
label_7b645c:
    // 0x7b645c: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x7b645cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_7b6460:
    // 0x7b6460: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x7b6460u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_7b6464:
    // 0x7b6464: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x7b6464u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_7b6468:
    // 0x7b6468: 0x832023  subu        $a0, $a0, $v1
    ctx->pc = 0x7b6468u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_7b646c:
    // 0x7b646c: 0xa4102a  slt         $v0, $a1, $a0
    ctx->pc = 0x7b646cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
label_7b6470:
    // 0x7b6470: 0xa2200b  movn        $a0, $a1, $v0
    ctx->pc = 0x7b6470u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 5));
label_7b6474:
    // 0x7b6474: 0xae24001c  sw          $a0, 0x1C($s1)
    ctx->pc = 0x7b6474u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 4));
label_7b6478:
    // 0x7b6478: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x7b6478u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_7b647c:
    // 0x7b647c: 0x681818  mult        $v1, $v1, $t0
    ctx->pc = 0x7b647cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_7b6480:
    // 0x7b6480: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x7b6480u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
label_7b6484:
    // 0x7b6484: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x7b6484u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
label_7b6488:
    // 0x7b6488: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x7b6488u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_7b648c:
    // 0x7b648c: 0xac620010  sw          $v0, 0x10($v1)
    ctx->pc = 0x7b648cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 2));
label_7b6490:
    // 0x7b6490: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x7b6490u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_7b6494:
    // 0x7b6494: 0x5486000c  bnel        $a0, $a2, . + 4 + (0xC << 2)
label_7b6498:
    if (ctx->pc == 0x7B6498u) {
        ctx->pc = 0x7B6498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B6494u;
        // 0x7b6498: 0x8e23001c  lw          $v1, 0x1C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B649Cu;
        goto label_7b649c;
    }
    ctx->pc = 0x7B6494u;
    {
        const bool branch_taken_0x7b6494 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 6));
        if (branch_taken_0x7b6494) {
            ctx->pc = 0x7B6498u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B6494u;
            // 0x7b6498: 0x8e23001c  lw          $v1, 0x1C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B64C8u;
            goto label_7b64c8;
        }
    }
    ctx->pc = 0x7B649Cu;
label_7b649c:
    // 0x7b649c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x7b649cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_7b64a0:
    // 0x7b64a0: 0x481818  mult        $v1, $v0, $t0
    ctx->pc = 0x7b64a0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_7b64a4:
    // 0x7b64a4: 0x672021  addu        $a0, $v1, $a3
    ctx->pc = 0x7b64a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
label_7b64a8:
    // 0x7b64a8: 0x8c830010  lw          $v1, 0x10($a0)
    ctx->pc = 0x7b64a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_7b64ac:
    // 0x7b64ac: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x7b64acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_7b64b0:
    // 0x7b64b0: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x7b64b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_7b64b4:
    // 0x7b64b4: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_7b64b8:
    if (ctx->pc == 0x7B64B8u) {
        ctx->pc = 0x7B64B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B64B4u;
        // 0x7b64b8: 0x8e23001c  lw          $v1, 0x1C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B64BCu;
        goto label_7b64bc;
    }
    ctx->pc = 0x7B64B4u;
    {
        const bool branch_taken_0x7b64b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b64b4) {
            ctx->pc = 0x7B64B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B64B4u;
            // 0x7b64b8: 0x8e23001c  lw          $v1, 0x1C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B64C8u;
            goto label_7b64c8;
        }
    }
    ctx->pc = 0x7B64BCu;
label_7b64bc:
    // 0x7b64bc: 0x8c820010  lw          $v0, 0x10($a0)
    ctx->pc = 0x7b64bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_7b64c0:
    // 0x7b64c0: 0xac820008  sw          $v0, 0x8($a0)
    ctx->pc = 0x7b64c0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
label_7b64c4:
    // 0x7b64c4: 0x8e23001c  lw          $v1, 0x1C($s1)
    ctx->pc = 0x7b64c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_7b64c8:
    // 0x7b64c8: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x7b64c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_7b64cc:
    // 0x7b64cc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7b64ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_7b64d0:
    // 0x7b64d0: 0x10000009  b           . + 4 + (0x9 << 2)
label_7b64d4:
    if (ctx->pc == 0x7B64D4u) {
        ctx->pc = 0x7B64D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B64D0u;
        // 0x7b64d4: 0xae020024  sw          $v0, 0x24($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B64D8u;
        goto label_7b64d8;
    }
    ctx->pc = 0x7B64D0u;
    {
        const bool branch_taken_0x7b64d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B64D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B64D0u;
        // 0x7b64d4: 0xae020024  sw          $v0, 0x24($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b64d0) {
            ctx->pc = 0x7B64F8u;
            goto label_7b64f8;
        }
    }
    ctx->pc = 0x7B64D8u;
label_7b64d8:
    // 0x7b64d8: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_7b64dc:
    if (ctx->pc == 0x7B64DCu) {
        ctx->pc = 0x7B64DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B64D8u;
        // 0x7b64dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B64E0u;
        goto label_7b64e0;
    }
    ctx->pc = 0x7B64D8u;
    {
        const bool branch_taken_0x7b64d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b64d8) {
            ctx->pc = 0x7B64DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B64D8u;
            // 0x7b64dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B64F0u;
            goto label_7b64f0;
        }
    }
    ctx->pc = 0x7B64E0u;
label_7b64e0:
    // 0x7b64e0: 0x8e06001c  lw          $a2, 0x1C($s0)
    ctx->pc = 0x7b64e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_7b64e4:
    // 0x7b64e4: 0x40f809  jalr        $v0
label_7b64e8:
    if (ctx->pc == 0x7B64E8u) {
        ctx->pc = 0x7B64E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B64E4u;
        // 0x7b64e8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B64ECu;
        goto label_7b64ec;
    }
    ctx->pc = 0x7B64E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7B64ECu);
        ctx->pc = 0x7B64E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B64E4u;
        // 0x7b64e8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B64E4u, 0x7B64ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7B64ECu;
label_7b64ec:
    // 0x7b64ec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7b64ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7b64f0:
    // 0x7b64f0: 0xc1ed8c8  jal         func_7B6320
label_7b64f4:
    if (ctx->pc == 0x7B64F4u) {
        ctx->pc = 0x7B64F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B64F0u;
        // 0x7b64f4: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B64F8u;
        goto label_7b64f8;
    }
    ctx->pc = 0x7B64F0u;
    SET_GPR_U32(ctx, 31, 0x7B64F8u);
    ctx->pc = 0x7B64F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B64F0u;
    // 0x7b64f4: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B6320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B6320u, 0x7B64F0u, 0x7B64F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B64F8u;
label_7b64f8:
    // 0x7b64f8: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x7b64f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7b64fc:
    // 0x7b64fc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7b64fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7b6500:
    // 0x7b6500: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7b6500u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7b6504:
    // 0x7b6504: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7b6504u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7b6508:
    // 0x7b6508: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b6508u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7b650c:
    // 0x7b650c: 0x3e00008  jr          $ra
label_7b6510:
    if (ctx->pc == 0x7B6510u) {
        ctx->pc = 0x7B6510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B650Cu;
        // 0x7b6510: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B6514u;
        goto label_7b6514;
    }
    ctx->pc = 0x7B650Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B6510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B650Cu;
        // 0x7b6510: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B650Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B6514u;
label_7b6514:
    // 0x7b6514: 0x0  nop
    ctx->pc = 0x7b6514u;
    // NOP
}
