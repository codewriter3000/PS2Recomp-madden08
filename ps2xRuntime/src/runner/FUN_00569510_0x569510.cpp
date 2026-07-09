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

// Function: FUN_00569510
// Address: 0x569510 - 0x56af98
void FUN_00569510_0x569510(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00569510_0x569510");
#endif

    switch (ctx->pc) {
        case 0x569584u: goto label_569584;
        case 0x56959cu: goto label_56959c;
        case 0x5695a4u: goto label_5695a4;
        case 0x5695acu: goto label_5695ac;
        case 0x5695b8u: goto label_5695b8;
        case 0x5695c8u: goto label_5695c8;
        case 0x5695e8u: goto label_5695e8;
        case 0x569614u: goto label_569614;
        case 0x569624u: goto label_569624;
        case 0x569640u: goto label_569640;
        case 0x56968cu: goto label_56968c;
        case 0x56969cu: goto label_56969c;
        case 0x5696d4u: goto label_5696d4;
        case 0x5696e4u: goto label_5696e4;
        case 0x56970cu: goto label_56970c;
        case 0x569730u: goto label_569730;
        case 0x569740u: goto label_569740;
        case 0x56974cu: goto label_56974c;
        case 0x5697bcu: goto label_5697bc;
        case 0x5697c4u: goto label_5697c4;
        case 0x5697d4u: goto label_5697d4;
        case 0x5697e4u: goto label_5697e4;
        case 0x5697fcu: goto label_5697fc;
        case 0x56980cu: goto label_56980c;
        case 0x569820u: goto label_569820;
        case 0x569854u: goto label_569854;
        case 0x569880u: goto label_569880;
        case 0x5698d0u: goto label_5698d0;
        case 0x5698ecu: goto label_5698ec;
        case 0x5698fcu: goto label_5698fc;
        case 0x56990cu: goto label_56990c;
        case 0x56993cu: goto label_56993c;
        case 0x56995cu: goto label_56995c;
        case 0x569970u: goto label_569970;
        case 0x569980u: goto label_569980;
        case 0x5699c8u: goto label_5699c8;
        case 0x569a10u: goto label_569a10;
        case 0x569a20u: goto label_569a20;
        case 0x569a30u: goto label_569a30;
        case 0x569a64u: goto label_569a64;
        case 0x569a84u: goto label_569a84;
        case 0x569a90u: goto label_569a90;
        case 0x569aa8u: goto label_569aa8;
        case 0x569ab0u: goto label_569ab0;
        case 0x569ad0u: goto label_569ad0;
        case 0x569ae0u: goto label_569ae0;
        case 0x569af4u: goto label_569af4;
        case 0x569b14u: goto label_569b14;
        case 0x569b24u: goto label_569b24;
        case 0x569b34u: goto label_569b34;
        case 0x569b44u: goto label_569b44;
        case 0x569b4cu: goto label_569b4c;
        case 0x569b64u: goto label_569b64;
        case 0x569b74u: goto label_569b74;
        case 0x569bd4u: goto label_569bd4;
        case 0x569c14u: goto label_569c14;
        case 0x569c34u: goto label_569c34;
        case 0x569c40u: goto label_569c40;
        case 0x569c58u: goto label_569c58;
        case 0x569c68u: goto label_569c68;
        case 0x569c7cu: goto label_569c7c;
        case 0x569c8cu: goto label_569c8c;
        case 0x569cb0u: goto label_569cb0;
        case 0x569cc0u: goto label_569cc0;
        case 0x569cc8u: goto label_569cc8;
        case 0x569d50u: goto label_569d50;
        case 0x569d70u: goto label_569d70;
        case 0x569d88u: goto label_569d88;
        case 0x569d98u: goto label_569d98;
        case 0x569da8u: goto label_569da8;
        case 0x569dc0u: goto label_569dc0;
        case 0x569dd0u: goto label_569dd0;
        case 0x569de4u: goto label_569de4;
        case 0x569e04u: goto label_569e04;
        case 0x569e14u: goto label_569e14;
        case 0x569e24u: goto label_569e24;
        case 0x569e94u: goto label_569e94;
        case 0x569ea4u: goto label_569ea4;
        case 0x569ed4u: goto label_569ed4;
        case 0x569ee4u: goto label_569ee4;
        case 0x569ef0u: goto label_569ef0;
        case 0x569f14u: goto label_569f14;
        case 0x569f20u: goto label_569f20;
        case 0x569f28u: goto label_569f28;
        case 0x569f50u: goto label_569f50;
        case 0x569f80u: goto label_569f80;
        case 0x569f90u: goto label_569f90;
        case 0x569fa0u: goto label_569fa0;
        case 0x569fb0u: goto label_569fb0;
        case 0x569fb8u: goto label_569fb8;
        case 0x569fc8u: goto label_569fc8;
        case 0x569fdcu: goto label_569fdc;
        case 0x569ff4u: goto label_569ff4;
        case 0x56a014u: goto label_56a014;
        case 0x56a030u: goto label_56a030;
        case 0x56a08cu: goto label_56a08c;
        case 0x56a0c8u: goto label_56a0c8;
        case 0x56a0d8u: goto label_56a0d8;
        case 0x56a0e4u: goto label_56a0e4;
        case 0x56a108u: goto label_56a108;
        case 0x56a11cu: goto label_56a11c;
        case 0x56a12cu: goto label_56a12c;
        case 0x56a13cu: goto label_56a13c;
        case 0x56a144u: goto label_56a144;
        case 0x56a154u: goto label_56a154;
        case 0x56a168u: goto label_56a168;
        case 0x56a180u: goto label_56a180;
        case 0x56a1a0u: goto label_56a1a0;
        case 0x56a1bcu: goto label_56a1bc;
        case 0x56a244u: goto label_56a244;
        case 0x56a254u: goto label_56a254;
        case 0x56a260u: goto label_56a260;
        case 0x56a284u: goto label_56a284;
        case 0x56a298u: goto label_56a298;
        case 0x56a2a8u: goto label_56a2a8;
        case 0x56a2b8u: goto label_56a2b8;
        case 0x56a2c0u: goto label_56a2c0;
        case 0x56a2d0u: goto label_56a2d0;
        case 0x56a2ecu: goto label_56a2ec;
        case 0x56a30cu: goto label_56a30c;
        case 0x56a328u: goto label_56a328;
        case 0x56a3b0u: goto label_56a3b0;
        case 0x56a3c0u: goto label_56a3c0;
        case 0x56a3ccu: goto label_56a3cc;
        case 0x56a3f0u: goto label_56a3f0;
        case 0x56a3fcu: goto label_56a3fc;
        case 0x56a40cu: goto label_56a40c;
        case 0x56a420u: goto label_56a420;
        case 0x56a45cu: goto label_56a45c;
        case 0x56a500u: goto label_56a500;
        case 0x56a54cu: goto label_56a54c;
        case 0x56a59cu: goto label_56a59c;
        case 0x56a5d8u: goto label_56a5d8;
        case 0x56a5e8u: goto label_56a5e8;
        case 0x56a5f8u: goto label_56a5f8;
        case 0x56a6a0u: goto label_56a6a0;
        case 0x56a6b0u: goto label_56a6b0;
        case 0x56a6c0u: goto label_56a6c0;
        case 0x56a7f8u: goto label_56a7f8;
        case 0x56a880u: goto label_56a880;
        case 0x56a888u: goto label_56a888;
        case 0x56a914u: goto label_56a914;
        case 0x56a9a0u: goto label_56a9a0;
        case 0x56a9e8u: goto label_56a9e8;
        case 0x56aa4cu: goto label_56aa4c;
        case 0x56aa84u: goto label_56aa84;
        case 0x56aa94u: goto label_56aa94;
        case 0x56ab00u: goto label_56ab00;
        case 0x56ab50u: goto label_56ab50;
        case 0x56ab80u: goto label_56ab80;
        case 0x56ab88u: goto label_56ab88;
        case 0x56ab94u: goto label_56ab94;
        case 0x56abacu: goto label_56abac;
        case 0x56abb4u: goto label_56abb4;
        case 0x56ac00u: goto label_56ac00;
        case 0x56ac08u: goto label_56ac08;
        case 0x56ac1cu: goto label_56ac1c;
        case 0x56ac34u: goto label_56ac34;
        case 0x56ac44u: goto label_56ac44;
        case 0x56ac54u: goto label_56ac54;
        case 0x56acccu: goto label_56accc;
        case 0x56acd4u: goto label_56acd4;
        case 0x56acfcu: goto label_56acfc;
        case 0x56ad0cu: goto label_56ad0c;
        case 0x56ad14u: goto label_56ad14;
        case 0x56ad24u: goto label_56ad24;
        case 0x56ad34u: goto label_56ad34;
        case 0x56adacu: goto label_56adac;
        case 0x56adb4u: goto label_56adb4;
        case 0x56add8u: goto label_56add8;
        case 0x56adf0u: goto label_56adf0;
        case 0x56ae00u: goto label_56ae00;
        case 0x56ae18u: goto label_56ae18;
        case 0x56ae38u: goto label_56ae38;
        case 0x56ae54u: goto label_56ae54;
        case 0x56ae70u: goto label_56ae70;
        case 0x56ae8cu: goto label_56ae8c;
        case 0x56ae9cu: goto label_56ae9c;
        case 0x56aeb0u: goto label_56aeb0;
        case 0x56aed4u: goto label_56aed4;
        case 0x56aee0u: goto label_56aee0;
        case 0x56af00u: goto label_56af00;
        case 0x56af10u: goto label_56af10;
        case 0x56af24u: goto label_56af24;
        case 0x56af2cu: goto label_56af2c;
        case 0x56af3cu: goto label_56af3c;
        case 0x56af54u: goto label_56af54;
        case 0x56af64u: goto label_56af64;
        default: break;
    }

    ctx->pc = 0x569510u;

    // 0x569510: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x569510u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x569514: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x569514u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x569518: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x569518u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x56951c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x56951cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x569520: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x569520u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x569524: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x569524u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x569528: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x569528u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56952c: 0xe7b400b0  swc1        $f20, 0xB0($sp)
    ctx->pc = 0x56952cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x569530: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x569530u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x569534: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x569534u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x569538: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x569538u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x56953c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x56953cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x569540: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x569540u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x569544: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x569544u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x569548: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x569548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x56954c: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x56954cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x569550: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x569550u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x569554: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x569554u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x569558: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x569558u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x56955c: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x56955cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x569560: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x569560u;
    {
        const bool branch_taken_0x569560 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x569564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x569560u;
        // 0x569564: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x569560) {
            ctx->pc = 0x569574u;
            goto label_569574;
        }
    }
    ctx->pc = 0x569568u;
    // 0x569568: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x569568u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x56956c: 0x3c0182d  daddu       $v1, $fp, $zero
    ctx->pc = 0x56956cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x569570: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x569570u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_569574:
    // 0x569574: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x569574u;
    {
        const bool branch_taken_0x569574 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x569578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x569574u;
        // 0x569578: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x569574) {
            ctx->pc = 0x569594u;
            goto label_569594;
        }
    }
    ctx->pc = 0x56957Cu;
    // 0x56957c: 0xc1d1cea  jal         func_7473A8
    ctx->pc = 0x56957Cu;
    SET_GPR_U32(ctx, 31, 0x569584u);
    ctx->pc = 0x7473A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7473A8u, 0x56957Cu, 0x569584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x569584u;
label_569584:
    // 0x569584: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x569584u;
    {
        const bool branch_taken_0x569584 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x569584) {
            ctx->pc = 0x569588u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x569584u;
            // 0x569588: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x569590u;
            goto label_569590;
        }
    }
    ctx->pc = 0x56958Cu;
    // 0x56958c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x56958cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_569590:
    // 0x569590: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x569590u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_569594:
    // 0x569594: 0xc151478  jal         func_5451E0
    ctx->pc = 0x569594u;
    SET_GPR_U32(ctx, 31, 0x56959Cu);
    ctx->pc = 0x569598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x569594u;
    // 0x569598: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451E0u, 0x569594u, 0x56959Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56959Cu;
label_56959c:
    // 0x56959c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x56959Cu;
    SET_GPR_U32(ctx, 31, 0x5695A4u);
    ctx->pc = 0x5695A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56959Cu;
    // 0x5695a0: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x56959Cu, 0x5695A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5695A4u;
label_5695a4:
    // 0x5695a4: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5695A4u;
    SET_GPR_U32(ctx, 31, 0x5695ACu);
    ctx->pc = 0x5695A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5695A4u;
    // 0x5695a8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5695A4u, 0x5695ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5695ACu;
label_5695ac:
    // 0x5695ac: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x5695acu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5695b0: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x5695B0u;
    SET_GPR_U32(ctx, 31, 0x5695B8u);
    ctx->pc = 0x5695B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5695B0u;
    // 0x5695b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x5695B0u, 0x5695B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5695B8u;
label_5695b8:
    // 0x5695b8: 0x50550006  beql        $v0, $s5, . + 4 + (0x6 << 2)
    ctx->pc = 0x5695B8u;
    {
        const bool branch_taken_0x5695b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 21));
        if (branch_taken_0x5695b8) {
            ctx->pc = 0x5695BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5695B8u;
            // 0x5695bc: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5695D4u;
            goto label_5695d4;
        }
    }
    ctx->pc = 0x5695C0u;
    // 0x5695c0: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x5695C0u;
    SET_GPR_U32(ctx, 31, 0x5695C8u);
    ctx->pc = 0x5695C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5695C0u;
    // 0x5695c4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x5695C0u, 0x5695C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5695C8u;
label_5695c8:
    // 0x5695c8: 0x54550003  bnel        $v0, $s5, . + 4 + (0x3 << 2)
    ctx->pc = 0x5695C8u;
    {
        const bool branch_taken_0x5695c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        if (branch_taken_0x5695c8) {
            ctx->pc = 0x5695CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5695C8u;
            // 0x5695cc: 0x8f8291b4  lw          $v0, -0x6E4C($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5695D8u;
            goto label_5695d8;
        }
    }
    ctx->pc = 0x5695D0u;
    // 0x5695d0: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x5695d0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5695d4:
    // 0x5695d4: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x5695d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
label_5695d8:
    // 0x5695d8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5695d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5695dc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5695dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5695e0: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x5695E0u;
    SET_GPR_U32(ctx, 31, 0x5695E8u);
    ctx->pc = 0x5695E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5695E0u;
    // 0x5695e4: 0x8c56015c  lw          $s6, 0x15C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 348)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x5695E0u, 0x5695E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5695E8u;
label_5695e8:
    // 0x5695e8: 0x305700ff  andi        $s7, $v0, 0xFF
    ctx->pc = 0x5695e8u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5695ec: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5695ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5695f0: 0x8c63a50c  lw          $v1, -0x5AF4($v1)
    ctx->pc = 0x5695f0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x5695f4: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5695F4u;
    {
        const bool branch_taken_0x5695f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5695F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5695F4u;
        // 0x5695f8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5695f4) {
            ctx->pc = 0x569604u;
            goto label_569604;
        }
    }
    ctx->pc = 0x5695FCu;
    // 0x5695fc: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x5695fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x569600: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x569600u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_569604:
    // 0x569604: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x569604u;
    {
        const bool branch_taken_0x569604 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x569608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x569604u;
        // 0x569608: 0x2643fff9  addiu       $v1, $s2, -0x7 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967289));
        ctx->in_delay_slot = false;
        if (branch_taken_0x569604) {
            ctx->pc = 0x569644u;
            goto label_569644;
        }
    }
    ctx->pc = 0x56960Cu;
    // 0x56960c: 0xc187774  jal         func_61DDD0
    ctx->pc = 0x56960Cu;
    SET_GPR_U32(ctx, 31, 0x569614u);
    ctx->pc = 0x61DDD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DDD0u, 0x56960Cu, 0x569614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x569614u;
label_569614:
    // 0x569614: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x569614u;
    {
        const bool branch_taken_0x569614 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x569618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x569614u;
        // 0x569618: 0x2643fff9  addiu       $v1, $s2, -0x7 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967289));
        ctx->in_delay_slot = false;
        if (branch_taken_0x569614) {
            ctx->pc = 0x569644u;
            goto label_569644;
        }
    }
    ctx->pc = 0x56961Cu;
    // 0x56961c: 0xc19f746  jal         func_67DD18
    ctx->pc = 0x56961Cu;
    SET_GPR_U32(ctx, 31, 0x569624u);
    ctx->pc = 0x569620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56961Cu;
    // 0x569620: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DD18u, 0x56961Cu, 0x569624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x569624u;
label_569624:
    // 0x569624: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x569624u;
    {
        const bool branch_taken_0x569624 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x569628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x569624u;
        // 0x569628: 0x2642ffa9  addiu       $v0, $s2, -0x57 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967209));
        ctx->in_delay_slot = false;
        if (branch_taken_0x569624) {
            ctx->pc = 0x569640u;
            goto label_569640;
        }
    }
    ctx->pc = 0x56962Cu;
    // 0x56962c: 0x2c420009  sltiu       $v0, $v0, 0x9
    ctx->pc = 0x56962cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x569630: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x569630u;
    {
        const bool branch_taken_0x569630 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x569634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x569630u;
        // 0x569634: 0x2643fff9  addiu       $v1, $s2, -0x7 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967289));
        ctx->in_delay_slot = false;
        if (branch_taken_0x569630) {
            ctx->pc = 0x569644u;
            goto label_569644;
        }
    }
    ctx->pc = 0x569638u;
    // 0x569638: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x569638u;
    SET_GPR_U32(ctx, 31, 0x569640u);
    ctx->pc = 0x56963Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x569638u;
    // 0x56963c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x569638u, 0x569640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x569640u;
label_569640:
    // 0x569640: 0x2643fff9  addiu       $v1, $s2, -0x7
    ctx->pc = 0x569640u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967289));
label_569644:
    // 0x569644: 0x2c620091  sltiu       $v0, $v1, 0x91
    ctx->pc = 0x569644u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)145) ? 1 : 0);
    // 0x569648: 0x10400646  beqz        $v0, . + 4 + (0x646 << 2)
    ctx->pc = 0x569648u;
    {
        const bool branch_taken_0x569648 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56964Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x569648u;
        // 0x56964c: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x569648) {
            ctx->pc = 0x56AF64u;
            goto label_56af64;
        }
    }
    ctx->pc = 0x569650u;
    // 0x569650: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x569650u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x569654: 0x244263f0  addiu       $v0, $v0, 0x63F0
    ctx->pc = 0x569654u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25584));
    // 0x569658: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x569658u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x56965c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x56965cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x569660: 0x800008  jr          $a0
    ctx->pc = 0x569660u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x569668u: goto label_569668;
            case 0x5696DCu: goto label_5696dc;
            case 0x5697CCu: goto label_5697cc;
            case 0x569AB8u: goto label_569ab8;
            case 0x569C60u: goto label_569c60;
            case 0x569D90u: goto label_569d90;
            case 0x569F98u: goto label_569f98;
            case 0x56A124u: goto label_56a124;
            case 0x56A2A0u: goto label_56a2a0;
            case 0x56A428u: goto label_56a428;
            case 0x56A4A8u: goto label_56a4a8;
            case 0x56A554u: goto label_56a554;
            case 0x56A5E0u: goto label_56a5e0;
            case 0x56A6A8u: goto label_56a6a8;
            case 0x56A768u: goto label_56a768;
            case 0x56A800u: goto label_56a800;
            case 0x56A890u: goto label_56a890;
            case 0x56A91Cu: goto label_56a91c;
            case 0x56A9A8u: goto label_56a9a8;
            case 0x56A9E8u: goto label_56a9e8;
            case 0x56AC4Cu: goto label_56ac4c;
            case 0x56AD2Cu: goto label_56ad2c;
            case 0x56AF5Cu: goto label_56af5c;
            case 0x56AF64u: goto label_56af64;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x569660u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x569668u;
label_569668:
    // 0x569668: 0x12800016  beqz        $s4, . + 4 + (0x16 << 2)
    ctx->pc = 0x569668u;
    {
        const bool branch_taken_0x569668 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x56966Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x569668u;
        // 0x56966c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x569668) {
            ctx->pc = 0x5696C4u;
            goto label_5696c4;
        }
    }
    ctx->pc = 0x569670u;
    // 0x569670: 0x16300014  bne         $s1, $s0, . + 4 + (0x14 << 2)
    ctx->pc = 0x569670u;
    {
        const bool branch_taken_0x569670 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 16));
        ctx->pc = 0x569674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x569670u;
        // 0x569674: 0x8f8291b4  lw          $v0, -0x6E4C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x569670) {
            ctx->pc = 0x5696C4u;
            goto label_5696c4;
        }
    }
    ctx->pc = 0x569678u;
    // 0x569678: 0x9043028c  lbu         $v1, 0x28C($v0)
    ctx->pc = 0x569678u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 652)));
    // 0x56967c: 0x10600011  beqz        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x56967Cu;
    {
        const bool branch_taken_0x56967c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x56967c) {
            ctx->pc = 0x5696C4u;
            goto label_5696c4;
        }
    }
    ctx->pc = 0x569684u;
    // 0x569684: 0xc1735ea  jal         func_5CD7A8
    ctx->pc = 0x569684u;
    SET_GPR_U32(ctx, 31, 0x56968Cu);
    ctx->pc = 0x5CD7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CD7A8u, 0x569684u, 0x56968Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56968Cu;
label_56968c:
    // 0x56968c: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x56968Cu;
    {
        const bool branch_taken_0x56968c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x56968c) {
            ctx->pc = 0x5696C4u;
            goto label_5696c4;
        }
    }
    ctx->pc = 0x569694u;
    // 0x569694: 0xc159d10  jal         func_567440
    ctx->pc = 0x569694u;
    SET_GPR_U32(ctx, 31, 0x56969Cu);
    ctx->pc = 0x569698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x569694u;
    // 0x569698: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x567440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x567440u, 0x569694u, 0x56969Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56969Cu;
label_56969c:
    // 0x56969c: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x56969cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x5696a0: 0x8c6375f0  lw          $v1, 0x75F0($v1)
    ctx->pc = 0x5696a0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9075F0u));
    // 0x5696a4: 0x90620024  lbu         $v0, 0x24($v1)
    ctx->pc = 0x5696a4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 36)));
    // 0x5696a8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5696A8u;
    {
        const bool branch_taken_0x5696a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5696a8) {
            ctx->pc = 0x5696C4u;
            goto label_5696c4;
        }
    }
    ctx->pc = 0x5696B0u;
    // 0x5696b0: 0x90620014  lbu         $v0, 0x14($v1)
    ctx->pc = 0x5696b0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x5696b4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5696B4u;
    {
        const bool branch_taken_0x5696b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5696b4) {
            ctx->pc = 0x5696C4u;
            goto label_5696c4;
        }
    }
    ctx->pc = 0x5696BCu;
    // 0x5696bc: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x5696bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x5696c0: 0x2900b  movn        $s2, $zero, $v0
    ctx->pc = 0x5696c0u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
label_5696c4:
    // 0x5696c4: 0x16400628  bnez        $s2, . + 4 + (0x628 << 2)
    ctx->pc = 0x5696C4u;
    {
        const bool branch_taken_0x5696c4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x5696C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5696C4u;
        // 0x5696c8: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5696c4) {
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x5696CCu;
    // 0x5696cc: 0xc15a09c  jal         func_568270
    ctx->pc = 0x5696CCu;
    SET_GPR_U32(ctx, 31, 0x5696D4u);
    ctx->pc = 0x568270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x568270u, 0x5696CCu, 0x5696D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5696D4u;
label_5696d4:
    // 0x5696d4: 0x10000624  b           . + 4 + (0x624 << 2)
    ctx->pc = 0x5696D4u;
    {
        const bool branch_taken_0x5696d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5696D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5696D4u;
        // 0x5696d8: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5696d4) {
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x5696DCu;
label_5696dc:
    // 0x5696dc: 0xc1521a0  jal         func_548680
    ctx->pc = 0x5696DCu;
    SET_GPR_U32(ctx, 31, 0x5696E4u);
    ctx->pc = 0x548680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x548680u, 0x5696DCu, 0x5696E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5696E4u;
label_5696e4:
    // 0x5696e4: 0x54400620  bnel        $v0, $zero, . + 4 + (0x620 << 2)
    ctx->pc = 0x5696E4u;
    {
        const bool branch_taken_0x5696e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5696e4) {
            ctx->pc = 0x5696E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5696E4u;
            // 0x5696e8: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x5696ECu;
    // 0x5696ec: 0x5611061e  bnel        $s0, $s1, . + 4 + (0x61E << 2)
    ctx->pc = 0x5696ECu;
    {
        const bool branch_taken_0x5696ec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 17));
        if (branch_taken_0x5696ec) {
            ctx->pc = 0x5696F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5696ECu;
            // 0x5696f0: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x5696F4u;
    // 0x5696f4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5696f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5696f8: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x5696f8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x5696fc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5696FCu;
    {
        const bool branch_taken_0x5696fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x569700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5696FCu;
        // 0x569700: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5696fc) {
            ctx->pc = 0x569714u;
            goto label_569714;
        }
    }
    ctx->pc = 0x569704u;
    // 0x569704: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x569704u;
    SET_GPR_U32(ctx, 31, 0x56970Cu);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x569704u, 0x56970Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56970Cu;
label_56970c:
    // 0x56970c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x56970Cu;
    {
        const bool branch_taken_0x56970c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x569710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56970Cu;
        // 0x569710: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x56970c) {
            ctx->pc = 0x569718u;
            goto label_569718;
        }
    }
    ctx->pc = 0x569714u;
label_569714:
    // 0x569714: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x569714u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_569718:
    // 0x569718: 0x14400613  bnez        $v0, . + 4 + (0x613 << 2)
    ctx->pc = 0x569718u;
    {
        const bool branch_taken_0x569718 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x56971Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x569718u;
        // 0x56971c: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x569718) {
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x569720u;
    // 0x569720: 0x12800612  beqz        $s4, . + 4 + (0x612 << 2)
    ctx->pc = 0x569720u;
    {
        const bool branch_taken_0x569720 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x569724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x569720u;
        // 0x569724: 0x7bb10090  lq          $s1, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x569720) {
            ctx->pc = 0x56AF6Cu;
            goto label_56af6c;
        }
    }
    ctx->pc = 0x569728u;
    // 0x569728: 0xc173668  jal         func_5CD9A0
    ctx->pc = 0x569728u;
    SET_GPR_U32(ctx, 31, 0x569730u);
    ctx->pc = 0x5CD9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CD9A0u, 0x569728u, 0x569730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x569730u;
label_569730:
    // 0x569730: 0x5040060d  beql        $v0, $zero, . + 4 + (0x60D << 2)
    ctx->pc = 0x569730u;
    {
        const bool branch_taken_0x569730 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x569730) {
            ctx->pc = 0x569734u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x569730u;
            // 0x569734: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x569738u;
    // 0x569738: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x569738u;
    SET_GPR_U32(ctx, 31, 0x569740u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x569738u, 0x569740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x569740u;
label_569740:
    // 0x569740: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x569740u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x569744: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x569744u;
    SET_GPR_U32(ctx, 31, 0x56974Cu);
    ctx->pc = 0x569748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x569744u;
    // 0x569748: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x569744u, 0x56974Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56974Cu;
label_56974c:
    // 0x56974c: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x56974cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x569750: 0x54430605  bnel        $v0, $v1, . + 4 + (0x605 << 2)
    ctx->pc = 0x569750u;
    {
        const bool branch_taken_0x569750 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x569750) {
            ctx->pc = 0x569754u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x569750u;
            // 0x569754: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x569758u;
    // 0x569758: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x569758u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x56975c: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x56975cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x569760: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x569760u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x569764: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x569764u;
    {
        const bool branch_taken_0x569764 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x569768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x569764u;
        // 0x569768: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x569764) {
            ctx->pc = 0x569778u;
            goto label_569778;
        }
    }
    ctx->pc = 0x56976Cu;
    // 0x56976c: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x56976cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x569770: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x569770u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x569774: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x569774u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_569778:
    // 0x569778: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x569778u;
    {
        const bool branch_taken_0x569778 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x56977Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x569778u;
        // 0x56977c: 0x8f82146c  lw          $v0, 0x146C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5228)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x569778) {
            ctx->pc = 0x569784u;
            goto label_569784;
        }
    }
    ctx->pc = 0x569780u;
    // 0x569780: 0x904400d8  lbu         $a0, 0xD8($v0)
    ctx->pc = 0x569780u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 216)));
label_569784:
    // 0x569784: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x569784u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x569788: 0x8c6375f0  lw          $v1, 0x75F0($v1)
    ctx->pc = 0x569788u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9075F0u));
    // 0x56978c: 0x90620024  lbu         $v0, 0x24($v1)
    ctx->pc = 0x56978cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 36)));
    // 0x569790: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x569790u;
    {
        const bool branch_taken_0x569790 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x569790) {
            ctx->pc = 0x5697ACu;
            goto label_5697ac;
        }
    }
    ctx->pc = 0x569798u;
    // 0x569798: 0x90620014  lbu         $v0, 0x14($v1)
    ctx->pc = 0x569798u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x56979c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x56979Cu;
    {
        const bool branch_taken_0x56979c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x56979c) {
            ctx->pc = 0x5697ACu;
            goto label_5697ac;
        }
    }
    ctx->pc = 0x5697A4u;
    // 0x5697a4: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x5697a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x5697a8: 0x2200b  movn        $a0, $zero, $v0
    ctx->pc = 0x5697a8u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
label_5697ac:
    // 0x5697ac: 0x108005ee  beqz        $a0, . + 4 + (0x5EE << 2)
    ctx->pc = 0x5697ACu;
    {
        const bool branch_taken_0x5697ac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x5697B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5697ACu;
        // 0x5697b0: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5697ac) {
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x5697B4u;
    // 0x5697b4: 0xc15bde0  jal         func_56F780
    ctx->pc = 0x5697B4u;
    SET_GPR_U32(ctx, 31, 0x5697BCu);
    ctx->pc = 0x5697B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5697B4u;
    // 0x5697b8: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x56F780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x56F780u, 0x5697B4u, 0x5697BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5697BCu;
label_5697bc:
    // 0x5697bc: 0xc184f7e  jal         func_613DF8
    ctx->pc = 0x5697BCu;
    SET_GPR_U32(ctx, 31, 0x5697C4u);
    ctx->pc = 0x5697C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5697BCu;
    // 0x5697c0: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x613DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x613DF8u, 0x5697BCu, 0x5697C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5697C4u;
label_5697c4:
    // 0x5697c4: 0x100005e8  b           . + 4 + (0x5E8 << 2)
    ctx->pc = 0x5697C4u;
    {
        const bool branch_taken_0x5697c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5697C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5697C4u;
        // 0x5697c8: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5697c4) {
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x5697CCu;
label_5697cc:
    // 0x5697cc: 0xc17acca  jal         func_5EB328
    ctx->pc = 0x5697CCu;
    SET_GPR_U32(ctx, 31, 0x5697D4u);
    ctx->pc = 0x5EB328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5EB328u, 0x5697CCu, 0x5697D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5697D4u;
label_5697d4:
    // 0x5697d4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5697D4u;
    {
        const bool branch_taken_0x5697d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5697D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5697D4u;
        // 0x5697d8: 0x8f8291b4  lw          $v0, -0x6E4C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5697d4) {
            ctx->pc = 0x5697E8u;
            goto label_5697e8;
        }
    }
    ctx->pc = 0x5697DCu;
    // 0x5697dc: 0xc17add0  jal         func_5EB740
    ctx->pc = 0x5697DCu;
    SET_GPR_U32(ctx, 31, 0x5697E4u);
    ctx->pc = 0x5697E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5697DCu;
    // 0x5697e0: 0x24040059  addiu       $a0, $zero, 0x59 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 89));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5EB740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5EB740u, 0x5697DCu, 0x5697E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5697E4u;
label_5697e4:
    // 0x5697e4: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x5697e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
label_5697e8:
    // 0x5697e8: 0x90430296  lbu         $v1, 0x296($v0)
    ctx->pc = 0x5697e8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 662)));
    // 0x5697ec: 0x146005de  bnez        $v1, . + 4 + (0x5DE << 2)
    ctx->pc = 0x5697ECu;
    {
        const bool branch_taken_0x5697ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5697F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5697ECu;
        // 0x5697f0: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5697ec) {
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x5697F4u;
    // 0x5697f4: 0xc11e670  jal         func_4799C0
    ctx->pc = 0x5697F4u;
    SET_GPR_U32(ctx, 31, 0x5697FCu);
    ctx->pc = 0x5697F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5697F4u;
    // 0x5697f8: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4799C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4799C0u, 0x5697F4u, 0x5697FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5697FCu;
label_5697fc:
    // 0x5697fc: 0x144005da  bnez        $v0, . + 4 + (0x5DA << 2)
    ctx->pc = 0x5697FCu;
    {
        const bool branch_taken_0x5697fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x569800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5697FCu;
        // 0x569800: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5697fc) {
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x569804u;
    // 0x569804: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x569804u;
    SET_GPR_U32(ctx, 31, 0x56980Cu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x569804u, 0x56980Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56980Cu;
label_56980c:
    // 0x56980c: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x56980cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x569810: 0x104305d4  beq         $v0, $v1, . + 4 + (0x5D4 << 2)
    ctx->pc = 0x569810u;
    {
        const bool branch_taken_0x569810 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x569814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x569810u;
        // 0x569814: 0x3c040093  lui         $a0, 0x93 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)147 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x569810) {
            ctx->pc = 0x56AF64u;
            goto label_56af64;
        }
    }
    ctx->pc = 0x569818u;
    // 0x569818: 0xc186d7a  jal         func_61B5E8
    ctx->pc = 0x569818u;
    SET_GPR_U32(ctx, 31, 0x569820u);
    ctx->pc = 0x56981Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x569818u;
    // 0x56981c: 0x248402e0  addiu       $a0, $a0, 0x2E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 736));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61B5E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61B5E8u, 0x569818u, 0x569820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x569820u;
label_569820:
    // 0x569820: 0x144005d1  bnez        $v0, . + 4 + (0x5D1 << 2)
    ctx->pc = 0x569820u;
    {
        const bool branch_taken_0x569820 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x569824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x569820u;
        // 0x569824: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x569820) {
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x569828u;
    // 0x569828: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x569828u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x56982c: 0x8c8475f0  lw          $a0, 0x75F0($a0)
    ctx->pc = 0x56982cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9075F0u));
    // 0x569830: 0x90820024  lbu         $v0, 0x24($a0)
    ctx->pc = 0x569830u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x569834: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x569834u;
    {
        const bool branch_taken_0x569834 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x569838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x569834u;
        // 0x569838: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x569834) {
            ctx->pc = 0x569868u;
            goto label_569868;
        }
    }
    ctx->pc = 0x56983Cu;
    // 0x56983c: 0x90820014  lbu         $v0, 0x14($a0)
    ctx->pc = 0x56983cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x569840: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x569840u;
    {
        const bool branch_taken_0x569840 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x569840) {
            ctx->pc = 0x569868u;
            goto label_569868;
        }
    }
    ctx->pc = 0x569848u;
    // 0x569848: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x569848u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x56984c: 0xc18cdd8  jal         func_633760
    ctx->pc = 0x56984Cu;
    SET_GPR_U32(ctx, 31, 0x569854u);
    ctx->pc = 0x569850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56984Cu;
    // 0x569850: 0x2800b  movn        $s0, $zero, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x633760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633760u, 0x56984Cu, 0x569854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x569854u;
label_569854:
    // 0x569854: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x569854u;
    {
        const bool branch_taken_0x569854 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x569858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x569854u;
        // 0x569858: 0x8f829e80  lw          $v0, -0x6180($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x569854) {
            ctx->pc = 0x569868u;
            goto label_569868;
        }
    }
    ctx->pc = 0x56985Cu;
    // 0x56985c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x56985cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x569860: 0x90440004  lbu         $a0, 0x4($v0)
    ctx->pc = 0x569860u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x569864: 0x64800b  movn        $s0, $v1, $a0
    ctx->pc = 0x569864u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
label_569868:
    // 0x569868: 0x528005bf  beql        $s4, $zero, . + 4 + (0x5BF << 2)
    ctx->pc = 0x569868u;
    {
        const bool branch_taken_0x569868 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x569868) {
            ctx->pc = 0x56986Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x569868u;
            // 0x56986c: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x569870u;
    // 0x569870: 0x16330041  bne         $s1, $s3, . + 4 + (0x41 << 2)
    ctx->pc = 0x569870u;
    {
        const bool branch_taken_0x569870 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 19));
        if (branch_taken_0x569870) {
            ctx->pc = 0x569978u;
            goto label_569978;
        }
    }
    ctx->pc = 0x569878u;
    // 0x569878: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x569878u;
    SET_GPR_U32(ctx, 31, 0x569880u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x569878u, 0x569880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x569880u;
label_569880:
    // 0x569880: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x569880u;
    {
        const bool branch_taken_0x569880 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x569884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x569880u;
        // 0x569884: 0x8f83cd9c  lw          $v1, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x569880) {
            ctx->pc = 0x5698B8u;
            goto label_5698b8;
        }
    }
    ctx->pc = 0x569888u;
    // 0x569888: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x569888u;
    {
        const bool branch_taken_0x569888 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x56988Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x569888u;
        // 0x56988c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x569888) {
            ctx->pc = 0x569898u;
            goto label_569898;
        }
    }
    ctx->pc = 0x569890u;
    // 0x569890: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x569890u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x569894: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x569894u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_569898:
    // 0x569898: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x569898u;
    {
        const bool branch_taken_0x569898 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56989Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x569898u;
        // 0x56989c: 0x938391b0  lbu         $v1, -0x6E50($gp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294939056)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x569898) {
            ctx->pc = 0x5698B8u;
            goto label_5698b8;
        }
    }
    ctx->pc = 0x5698A0u;
    // 0x5698a0: 0x2c620003  sltiu       $v0, $v1, 0x3
    ctx->pc = 0x5698a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x5698a4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5698A4u;
    {
        const bool branch_taken_0x5698a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5698A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5698A4u;
        // 0x5698a8: 0x24620001  addiu       $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5698a4) {
            ctx->pc = 0x5698B4u;
            goto label_5698b4;
        }
    }
    ctx->pc = 0x5698ACu;
    // 0x5698ac: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5698ACu;
    {
        const bool branch_taken_0x5698ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5698B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5698ACu;
        // 0x5698b0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5698ac) {
            ctx->pc = 0x5698B8u;
            goto label_5698b8;
        }
    }
    ctx->pc = 0x5698B4u;
label_5698b4:
    // 0x5698b4: 0xa38291b0  sb          $v0, -0x6E50($gp)
    ctx->pc = 0x5698b4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294939056), (uint8_t)GPR_U32(ctx, 2));
label_5698b8:
    // 0x5698b8: 0x120005aa  beqz        $s0, . + 4 + (0x5AA << 2)
    ctx->pc = 0x5698B8u;
    {
        const bool branch_taken_0x5698b8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5698BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5698B8u;
        // 0x5698bc: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5698b8) {
            ctx->pc = 0x56AF64u;
            goto label_56af64;
        }
    }
    ctx->pc = 0x5698C0u;
    // 0x5698c0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5698C0u;
    {
        const bool branch_taken_0x5698c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5698C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5698C0u;
        // 0x5698c4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5698c0) {
            ctx->pc = 0x5698D8u;
            goto label_5698d8;
        }
    }
    ctx->pc = 0x5698C8u;
    // 0x5698c8: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x5698C8u;
    SET_GPR_U32(ctx, 31, 0x5698D0u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x5698C8u, 0x5698D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5698D0u;
label_5698d0:
    // 0x5698d0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5698D0u;
    {
        const bool branch_taken_0x5698d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5698D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5698D0u;
        // 0x5698d4: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5698d0) {
            ctx->pc = 0x5698DCu;
            goto label_5698dc;
        }
    }
    ctx->pc = 0x5698D8u;
label_5698d8:
    // 0x5698d8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5698d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5698dc:
    // 0x5698dc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5698DCu;
    {
        const bool branch_taken_0x5698dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5698dc) {
            ctx->pc = 0x5698F4u;
            goto label_5698f4;
        }
    }
    ctx->pc = 0x5698E4u;
    // 0x5698e4: 0xc103930  jal         func_40E4C0
    ctx->pc = 0x5698E4u;
    SET_GPR_U32(ctx, 31, 0x5698ECu);
    ctx->pc = 0x40E4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40E4C0u, 0x5698E4u, 0x5698ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5698ECu;
label_5698ec:
    // 0x5698ec: 0x1440059e  bnez        $v0, . + 4 + (0x59E << 2)
    ctx->pc = 0x5698ECu;
    {
        const bool branch_taken_0x5698ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5698F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5698ECu;
        // 0x5698f0: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5698ec) {
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x5698F4u;
label_5698f4:
    // 0x5698f4: 0xc154cd2  jal         func_553348
    ctx->pc = 0x5698F4u;
    SET_GPR_U32(ctx, 31, 0x5698FCu);
    ctx->pc = 0x553348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x553348u, 0x5698F4u, 0x5698FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5698FCu;
label_5698fc:
    // 0x5698fc: 0x1440059a  bnez        $v0, . + 4 + (0x59A << 2)
    ctx->pc = 0x5698FCu;
    {
        const bool branch_taken_0x5698fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x569900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5698FCu;
        // 0x569900: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5698fc) {
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x569904u;
    // 0x569904: 0xc154c76  jal         func_5531D8
    ctx->pc = 0x569904u;
    SET_GPR_U32(ctx, 31, 0x56990Cu);
    ctx->pc = 0x5531D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5531D8u, 0x569904u, 0x56990Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56990Cu;
label_56990c:
    // 0x56990c: 0x14400596  bnez        $v0, . + 4 + (0x596 << 2)
    ctx->pc = 0x56990Cu;
    {
        const bool branch_taken_0x56990c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x569910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56990Cu;
        // 0x569910: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56990c) {
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x569914u;
    // 0x569914: 0x2403002c  addiu       $v1, $zero, 0x2C
    ctx->pc = 0x569914u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x569918: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x569918u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x56991c: 0x2238018  mult        $s0, $s1, $v1
    ctx->pc = 0x56991cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x569920: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x569920u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x569924: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x569924u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x569928: 0x8c430104  lw          $v1, 0x104($v0)
    ctx->pc = 0x569928u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 260)));
    // 0x56992c: 0x10720003  beq         $v1, $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x56992Cu;
    {
        const bool branch_taken_0x56992c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 18));
        ctx->pc = 0x569930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56992Cu;
        // 0x569930: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56992c) {
            ctx->pc = 0x56993Cu;
            goto label_56993c;
        }
    }
    ctx->pc = 0x569934u;
    // 0x569934: 0xc1597a6  jal         func_565E98
    ctx->pc = 0x569934u;
    SET_GPR_U32(ctx, 31, 0x56993Cu);
    ctx->pc = 0x569938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x569934u;
    // 0x569938: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x565E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x565E98u, 0x569934u, 0x56993Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56993Cu;
label_56993c:
    // 0x56993c: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x56993cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x569940: 0x3c060087  lui         $a2, 0x87
    ctx->pc = 0x569940u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)135 << 16));
    // 0x569944: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x569944u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x569948: 0x24c63220  addiu       $a2, $a2, 0x3220
    ctx->pc = 0x569948u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 12832));
    // 0x56994c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x56994cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x569950: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x569950u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x569954: 0xc1ec7ec  jal         func_7B1FB0
    ctx->pc = 0x569954u;
    SET_GPR_U32(ctx, 31, 0x56995Cu);
    ctx->pc = 0x569958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x569954u;
    // 0x569958: 0xac520104  sw          $s2, 0x104($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 260), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1FB0u, 0x569954u, 0x56995Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56995Cu;
label_56995c:
    // 0x56995c: 0x13c00581  beqz        $fp, . + 4 + (0x581 << 2)
    ctx->pc = 0x56995Cu;
    {
        const bool branch_taken_0x56995c = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x569960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56995Cu;
        // 0x569960: 0x8f84a688  lw          $a0, -0x5978($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56995c) {
            ctx->pc = 0x56AF64u;
            goto label_56af64;
        }
    }
    ctx->pc = 0x569964u;
    // 0x569964: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x569964u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x569968: 0xc1a0bc8  jal         func_682F20
    ctx->pc = 0x569968u;
    SET_GPR_U32(ctx, 31, 0x569970u);
    ctx->pc = 0x56996Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x569968u;
    // 0x56996c: 0x24060027  addiu       $a2, $zero, 0x27 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682F20u, 0x569968u, 0x569970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x569970u;
label_569970:
    // 0x569970: 0x1000057d  b           . + 4 + (0x57D << 2)
    ctx->pc = 0x569970u;
    {
        const bool branch_taken_0x569970 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x569974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x569970u;
        // 0x569974: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x569970) {
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x569978u;
label_569978:
    // 0x569978: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x569978u;
    SET_GPR_U32(ctx, 31, 0x569980u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x569978u, 0x569980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x569980u;
label_569980:
    // 0x569980: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x569980u;
    {
        const bool branch_taken_0x569980 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x569984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x569980u;
        // 0x569984: 0x8f83cd9c  lw          $v1, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x569980) {
            ctx->pc = 0x5699B8u;
            goto label_5699b8;
        }
    }
    ctx->pc = 0x569988u;
    // 0x569988: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x569988u;
    {
        const bool branch_taken_0x569988 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x56998Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x569988u;
        // 0x56998c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x569988) {
            ctx->pc = 0x569998u;
            goto label_569998;
        }
    }
    ctx->pc = 0x569990u;
    // 0x569990: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x569990u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x569994: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x569994u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_569998:
    // 0x569998: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x569998u;
    {
        const bool branch_taken_0x569998 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56999Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x569998u;
        // 0x56999c: 0x938391b1  lbu         $v1, -0x6E4F($gp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294939057)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x569998) {
            ctx->pc = 0x5699B8u;
            goto label_5699b8;
        }
    }
    ctx->pc = 0x5699A0u;
    // 0x5699a0: 0x2c620002  sltiu       $v0, $v1, 0x2
    ctx->pc = 0x5699a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5699a4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5699A4u;
    {
        const bool branch_taken_0x5699a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5699A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5699A4u;
        // 0x5699a8: 0x24620001  addiu       $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5699a4) {
            ctx->pc = 0x5699B4u;
            goto label_5699b4;
        }
    }
    ctx->pc = 0x5699ACu;
    // 0x5699ac: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5699ACu;
    {
        const bool branch_taken_0x5699ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5699B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5699ACu;
        // 0x5699b0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5699ac) {
            ctx->pc = 0x5699B8u;
            goto label_5699b8;
        }
    }
    ctx->pc = 0x5699B4u;
label_5699b4:
    // 0x5699b4: 0xa38291b1  sb          $v0, -0x6E4F($gp)
    ctx->pc = 0x5699b4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294939057), (uint8_t)GPR_U32(ctx, 2));
label_5699b8:
    // 0x5699b8: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5699B8u;
    {
        const bool branch_taken_0x5699b8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5699BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5699B8u;
        // 0x5699bc: 0x8f82cd9c  lw          $v0, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5699b8) {
            ctx->pc = 0x5699D4u;
            goto label_5699d4;
        }
    }
    ctx->pc = 0x5699C0u;
    // 0x5699c0: 0xc18517c  jal         func_6145F0
    ctx->pc = 0x5699C0u;
    SET_GPR_U32(ctx, 31, 0x5699C8u);
    ctx->pc = 0x6145F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6145F0u, 0x5699C0u, 0x5699C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5699C8u;
label_5699c8:
    // 0x5699c8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5699c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5699cc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5699ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5699d0: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x5699d0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
label_5699d4:
    // 0x5699d4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5699d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5699d8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5699D8u;
    {
        const bool branch_taken_0x5699d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5699DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5699D8u;
        // 0x5699dc: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5699d8) {
            ctx->pc = 0x5699ECu;
            goto label_5699ec;
        }
    }
    ctx->pc = 0x5699E0u;
    // 0x5699e0: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x5699e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x5699e4: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x5699e4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5699e8: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x5699e8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_5699ec:
    // 0x5699ec: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x5699ECu;
    {
        const bool branch_taken_0x5699ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5699F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5699ECu;
        // 0x5699f0: 0x8f82146c  lw          $v0, 0x146C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5228)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5699ec) {
            ctx->pc = 0x5699F8u;
            goto label_5699f8;
        }
    }
    ctx->pc = 0x5699F4u;
    // 0x5699f4: 0x904400c8  lbu         $a0, 0xC8($v0)
    ctx->pc = 0x5699f4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 200)));
label_5699f8:
    // 0x5699f8: 0x5080055b  beql        $a0, $zero, . + 4 + (0x55B << 2)
    ctx->pc = 0x5699F8u;
    {
        const bool branch_taken_0x5699f8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x5699f8) {
            ctx->pc = 0x5699FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5699F8u;
            // 0x5699fc: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x569A00u;
    // 0x569a00: 0x52000559  beql        $s0, $zero, . + 4 + (0x559 << 2)
    ctx->pc = 0x569A00u;
    {
        const bool branch_taken_0x569a00 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x569a00) {
            ctx->pc = 0x569A04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x569A00u;
            // 0x569a04: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x569A08u;
    // 0x569a08: 0xc154cd2  jal         func_553348
    ctx->pc = 0x569A08u;
    SET_GPR_U32(ctx, 31, 0x569A10u);
    ctx->pc = 0x553348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x553348u, 0x569A08u, 0x569A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x569A10u;
label_569a10:
    // 0x569a10: 0x54400555  bnel        $v0, $zero, . + 4 + (0x555 << 2)
    ctx->pc = 0x569A10u;
    {
        const bool branch_taken_0x569a10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x569a10) {
            ctx->pc = 0x569A14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x569A10u;
            // 0x569a14: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x569A18u;
    // 0x569a18: 0xc154c76  jal         func_5531D8
    ctx->pc = 0x569A18u;
    SET_GPR_U32(ctx, 31, 0x569A20u);
    ctx->pc = 0x5531D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5531D8u, 0x569A18u, 0x569A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x569A20u;
label_569a20:
    // 0x569a20: 0x14400551  bnez        $v0, . + 4 + (0x551 << 2)
    ctx->pc = 0x569A20u;
    {
        const bool branch_taken_0x569a20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x569A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x569A20u;
        // 0x569a24: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x569a20) {
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x569A28u;
    // 0x569a28: 0xc187750  jal         func_61DD40
    ctx->pc = 0x569A28u;
    SET_GPR_U32(ctx, 31, 0x569A30u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x569A28u, 0x569A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x569A30u;
label_569a30:
    // 0x569a30: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x569a30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x569a34: 0x1043054b  beq         $v0, $v1, . + 4 + (0x54B << 2)
    ctx->pc = 0x569A34u;
    {
        const bool branch_taken_0x569a34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x569A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x569A34u;
        // 0x569a38: 0x2403002c  addiu       $v1, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x569a34) {
            ctx->pc = 0x56AF64u;
            goto label_56af64;
        }
    }
    ctx->pc = 0x569A3Cu;
    // 0x569a3c: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x569a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x569a40: 0x2238018  mult        $s0, $s1, $v1
    ctx->pc = 0x569a40u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x569a44: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x569a44u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x569a48: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x569a48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x569a4c: 0x8c430104  lw          $v1, 0x104($v0)
    ctx->pc = 0x569a4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 260)));
    // 0x569a50: 0x10720005  beq         $v1, $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x569A50u;
    {
        const bool branch_taken_0x569a50 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 18));
        ctx->pc = 0x569A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x569A50u;
        // 0x569a54: 0x8f8291b4  lw          $v0, -0x6E4C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x569a50) {
            ctx->pc = 0x569A68u;
            goto label_569a68;
        }
    }
    ctx->pc = 0x569A58u;
    // 0x569a58: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x569a58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x569a5c: 0xc1597a6  jal         func_565E98
    ctx->pc = 0x569A5Cu;
    SET_GPR_U32(ctx, 31, 0x569A64u);
    ctx->pc = 0x569A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x569A5Cu;
    // 0x569a60: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x565E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x565E98u, 0x569A5Cu, 0x569A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x569A64u;
label_569a64:
    // 0x569a64: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x569a64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
label_569a68:
    // 0x569a68: 0x3c060087  lui         $a2, 0x87
    ctx->pc = 0x569a68u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)135 << 16));
    // 0x569a6c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x569a6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x569a70: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x569a70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x569a74: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x569a74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x569a78: 0x24c63220  addiu       $a2, $a2, 0x3220
    ctx->pc = 0x569a78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 12832));
    // 0x569a7c: 0xc1ec7ec  jal         func_7B1FB0
    ctx->pc = 0x569A7Cu;
    SET_GPR_U32(ctx, 31, 0x569A84u);
    ctx->pc = 0x569A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x569A7Cu;
    // 0x569a80: 0xac520104  sw          $s2, 0x104($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 260), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1FB0u, 0x569A7Cu, 0x569A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x569A84u;
label_569a84:
    // 0x569a84: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x569a84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x569a88: 0xc159eb0  jal         func_567AC0
    ctx->pc = 0x569A88u;
    SET_GPR_U32(ctx, 31, 0x569A90u);
    ctx->pc = 0x569A8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x569A88u;
    // 0x569a8c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x567AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x567AC0u, 0x569A88u, 0x569A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x569A90u;
label_569a90:
    // 0x569a90: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x569a90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x569a94: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x569A94u;
    {
        const bool branch_taken_0x569a94 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x569A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x569A94u;
        // 0x569a98: 0x8f84a688  lw          $a0, -0x5978($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x569a94) {
            ctx->pc = 0x569AA8u;
            goto label_569aa8;
        }
    }
    ctx->pc = 0x569A9Cu;
    // 0x569a9c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x569a9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x569aa0: 0xc1a0bc8  jal         func_682F20
    ctx->pc = 0x569AA0u;
    SET_GPR_U32(ctx, 31, 0x569AA8u);
    ctx->pc = 0x569AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x569AA0u;
    // 0x569aa4: 0x24060027  addiu       $a2, $zero, 0x27 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682F20u, 0x569AA0u, 0x569AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x569AA8u;
label_569aa8:
    // 0x569aa8: 0xc184fb6  jal         func_613ED8
    ctx->pc = 0x569AA8u;
    SET_GPR_U32(ctx, 31, 0x569AB0u);
    ctx->pc = 0x613ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x613ED8u, 0x569AA8u, 0x569AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x569AB0u;
label_569ab0:
    // 0x569ab0: 0x1000052d  b           . + 4 + (0x52D << 2)
    ctx->pc = 0x569AB0u;
    {
        const bool branch_taken_0x569ab0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x569AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x569AB0u;
        // 0x569ab4: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x569ab0) {
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x569AB8u;
label_569ab8:
    // 0x569ab8: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x569ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x569abc: 0x90430296  lbu         $v1, 0x296($v0)
    ctx->pc = 0x569abcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 662)));
    // 0x569ac0: 0x54600529  bnel        $v1, $zero, . + 4 + (0x529 << 2)
    ctx->pc = 0x569AC0u;
    {
        const bool branch_taken_0x569ac0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x569ac0) {
            ctx->pc = 0x569AC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x569AC0u;
            // 0x569ac4: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x569AC8u;
    // 0x569ac8: 0xc11e670  jal         func_4799C0
    ctx->pc = 0x569AC8u;
    SET_GPR_U32(ctx, 31, 0x569AD0u);
    ctx->pc = 0x569ACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x569AC8u;
    // 0x569acc: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4799C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4799C0u, 0x569AC8u, 0x569AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x569AD0u;
label_569ad0:
    // 0x569ad0: 0x54400525  bnel        $v0, $zero, . + 4 + (0x525 << 2)
    ctx->pc = 0x569AD0u;
    {
        const bool branch_taken_0x569ad0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x569ad0) {
            ctx->pc = 0x569AD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x569AD0u;
            // 0x569ad4: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x569AD8u;
    // 0x569ad8: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x569AD8u;
    SET_GPR_U32(ctx, 31, 0x569AE0u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x569AD8u, 0x569AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x569AE0u;
label_569ae0:
    // 0x569ae0: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x569ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x569ae4: 0x1043051f  beq         $v0, $v1, . + 4 + (0x51F << 2)
    ctx->pc = 0x569AE4u;
    {
        const bool branch_taken_0x569ae4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x569AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x569AE4u;
        // 0x569ae8: 0x3c040093  lui         $a0, 0x93 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)147 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x569ae4) {
            ctx->pc = 0x56AF64u;
            goto label_56af64;
        }
    }
    ctx->pc = 0x569AECu;
    // 0x569aec: 0xc186d7a  jal         func_61B5E8
    ctx->pc = 0x569AECu;
    SET_GPR_U32(ctx, 31, 0x569AF4u);
    ctx->pc = 0x569AF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x569AECu;
    // 0x569af0: 0x248402e0  addiu       $a0, $a0, 0x2E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 736));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61B5E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61B5E8u, 0x569AECu, 0x569AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x569AF4u;
label_569af4:
    // 0x569af4: 0x5440051c  bnel        $v0, $zero, . + 4 + (0x51C << 2)
    ctx->pc = 0x569AF4u;
    {
        const bool branch_taken_0x569af4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x569af4) {
            ctx->pc = 0x569AF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x569AF4u;
            // 0x569af8: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x569AFCu;
    // 0x569afc: 0x5280051a  beql        $s4, $zero, . + 4 + (0x51A << 2)
    ctx->pc = 0x569AFCu;
    {
        const bool branch_taken_0x569afc = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x569afc) {
            ctx->pc = 0x569B00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x569AFCu;
            // 0x569b00: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x569B04u;
    // 0x569b04: 0x56300518  bnel        $s1, $s0, . + 4 + (0x518 << 2)
    ctx->pc = 0x569B04u;
    {
        const bool branch_taken_0x569b04 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 16));
        if (branch_taken_0x569b04) {
            ctx->pc = 0x569B08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x569B04u;
            // 0x569b08: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x569B0Cu;
    // 0x569b0c: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x569B0Cu;
    SET_GPR_U32(ctx, 31, 0x569B14u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x569B0Cu, 0x569B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x569B14u;
label_569b14:
    // 0x569b14: 0x50400514  beql        $v0, $zero, . + 4 + (0x514 << 2)
    ctx->pc = 0x569B14u;
    {
        const bool branch_taken_0x569b14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x569b14) {
            ctx->pc = 0x569B18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x569B14u;
            // 0x569b18: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x569B1Cu;
    // 0x569b1c: 0xc18517c  jal         func_6145F0
    ctx->pc = 0x569B1Cu;
    SET_GPR_U32(ctx, 31, 0x569B24u);
    ctx->pc = 0x6145F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6145F0u, 0x569B1Cu, 0x569B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x569B24u;
label_569b24:
    // 0x569b24: 0x50400510  beql        $v0, $zero, . + 4 + (0x510 << 2)
    ctx->pc = 0x569B24u;
    {
        const bool branch_taken_0x569b24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x569b24) {
            ctx->pc = 0x569B28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x569B24u;
            // 0x569b28: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x569B2Cu;
    // 0x569b2c: 0xc15a47a  jal         func_5691E8
    ctx->pc = 0x569B2Cu;
    SET_GPR_U32(ctx, 31, 0x569B34u);
    ctx->pc = 0x569B30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x569B2Cu;
    // 0x569b30: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5691E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5691E8u, 0x569B2Cu, 0x569B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x569B34u;
label_569b34:
    // 0x569b34: 0x5040050c  beql        $v0, $zero, . + 4 + (0x50C << 2)
    ctx->pc = 0x569B34u;
    {
        const bool branch_taken_0x569b34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x569b34) {
            ctx->pc = 0x569B38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x569B34u;
            // 0x569b38: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x569B3Cu;
    // 0x569b3c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x569B3Cu;
    SET_GPR_U32(ctx, 31, 0x569B44u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x569B3Cu, 0x569B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x569B44u;
label_569b44:
    // 0x569b44: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x569B44u;
    SET_GPR_U32(ctx, 31, 0x569B4Cu);
    ctx->pc = 0x569B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x569B44u;
    // 0x569b48: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x569B44u, 0x569B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x569B4Cu;
label_569b4c:
    // 0x569b4c: 0x8c4301f4  lw          $v1, 0x1F4($v0)
    ctx->pc = 0x569b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 500)));
    // 0x569b50: 0x30631000  andi        $v1, $v1, 0x1000
    ctx->pc = 0x569b50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4096);
    // 0x569b54: 0x54600504  bnel        $v1, $zero, . + 4 + (0x504 << 2)
    ctx->pc = 0x569B54u;
    {
        const bool branch_taken_0x569b54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x569b54) {
            ctx->pc = 0x569B58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x569B54u;
            // 0x569b58: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x569B5Cu;
    // 0x569b5c: 0xc154cd2  jal         func_553348
    ctx->pc = 0x569B5Cu;
    SET_GPR_U32(ctx, 31, 0x569B64u);
    ctx->pc = 0x553348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x553348u, 0x569B5Cu, 0x569B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x569B64u;
label_569b64:
    // 0x569b64: 0x14400500  bnez        $v0, . + 4 + (0x500 << 2)
    ctx->pc = 0x569B64u;
    {
        const bool branch_taken_0x569b64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x569B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x569B64u;
        // 0x569b68: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x569b64) {
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x569B6Cu;
    // 0x569b6c: 0xc154c76  jal         func_5531D8
    ctx->pc = 0x569B6Cu;
    SET_GPR_U32(ctx, 31, 0x569B74u);
    ctx->pc = 0x5531D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5531D8u, 0x569B6Cu, 0x569B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x569B74u;
label_569b74:
    // 0x569b74: 0x144004fc  bnez        $v0, . + 4 + (0x4FC << 2)
    ctx->pc = 0x569B74u;
    {
        const bool branch_taken_0x569b74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x569B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x569B74u;
        // 0x569b78: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x569b74) {
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x569B7Cu;
    // 0x569b7c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x569b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x569b80: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x569b80u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x569b84: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x569b84u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x569b88: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x569B88u;
    {
        const bool branch_taken_0x569b88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x569B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x569B88u;
        // 0x569b8c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x569b88) {
            ctx->pc = 0x569B9Cu;
            goto label_569b9c;
        }
    }
    ctx->pc = 0x569B90u;
    // 0x569b90: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x569b90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x569b94: 0x200182d  daddu       $v1, $s0, $zero
    ctx->pc = 0x569b94u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x569b98: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x569b98u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_569b9c:
    // 0x569b9c: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x569B9Cu;
    {
        const bool branch_taken_0x569b9c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x569BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x569B9Cu;
        // 0x569ba0: 0x8f82146c  lw          $v0, 0x146C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5228)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x569b9c) {
            ctx->pc = 0x569BA8u;
            goto label_569ba8;
        }
    }
    ctx->pc = 0x569BA4u;
    // 0x569ba4: 0x905000cc  lbu         $s0, 0xCC($v0)
    ctx->pc = 0x569ba4u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 204)));
label_569ba8:
    // 0x569ba8: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x569ba8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x569bac: 0x8c8475f0  lw          $a0, 0x75F0($a0)
    ctx->pc = 0x569bacu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9075F0u));
    // 0x569bb0: 0x90820024  lbu         $v0, 0x24($a0)
    ctx->pc = 0x569bb0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x569bb4: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x569BB4u;
    {
        const bool branch_taken_0x569bb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x569bb4) {
            ctx->pc = 0x569BE8u;
            goto label_569be8;
        }
    }
    ctx->pc = 0x569BBCu;
    // 0x569bbc: 0x90820014  lbu         $v0, 0x14($a0)
    ctx->pc = 0x569bbcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x569bc0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x569BC0u;
    {
        const bool branch_taken_0x569bc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x569bc0) {
            ctx->pc = 0x569BE8u;
            goto label_569be8;
        }
    }
    ctx->pc = 0x569BC8u;
    // 0x569bc8: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x569bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x569bcc: 0xc18cdd8  jal         func_633760
    ctx->pc = 0x569BCCu;
    SET_GPR_U32(ctx, 31, 0x569BD4u);
    ctx->pc = 0x569BD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x569BCCu;
    // 0x569bd0: 0x2800b  movn        $s0, $zero, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x633760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633760u, 0x569BCCu, 0x569BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x569BD4u;
label_569bd4:
    // 0x569bd4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x569BD4u;
    {
        const bool branch_taken_0x569bd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x569BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x569BD4u;
        // 0x569bd8: 0x8f829e80  lw          $v0, -0x6180($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x569bd4) {
            ctx->pc = 0x569BE8u;
            goto label_569be8;
        }
    }
    ctx->pc = 0x569BDCu;
    // 0x569bdc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x569bdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x569be0: 0x90430004  lbu         $v1, 0x4($v0)
    ctx->pc = 0x569be0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x569be4: 0x83800b  movn        $s0, $a0, $v1
    ctx->pc = 0x569be4u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 4));
label_569be8:
    // 0x569be8: 0x120004de  beqz        $s0, . + 4 + (0x4DE << 2)
    ctx->pc = 0x569BE8u;
    {
        const bool branch_taken_0x569be8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x569BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x569BE8u;
        // 0x569bec: 0x2403002c  addiu       $v1, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x569be8) {
            ctx->pc = 0x56AF64u;
            goto label_56af64;
        }
    }
    ctx->pc = 0x569BF0u;
    // 0x569bf0: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x569bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x569bf4: 0x2238018  mult        $s0, $s1, $v1
    ctx->pc = 0x569bf4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x569bf8: 0x24120005  addiu       $s2, $zero, 0x5
    ctx->pc = 0x569bf8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x569bfc: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x569bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x569c00: 0x8c430104  lw          $v1, 0x104($v0)
    ctx->pc = 0x569c00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 260)));
    // 0x569c04: 0x10720003  beq         $v1, $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x569C04u;
    {
        const bool branch_taken_0x569c04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 18));
        ctx->pc = 0x569C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x569C04u;
        // 0x569c08: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x569c04) {
            ctx->pc = 0x569C14u;
            goto label_569c14;
        }
    }
    ctx->pc = 0x569C0Cu;
    // 0x569c0c: 0xc1597a6  jal         func_565E98
    ctx->pc = 0x569C0Cu;
    SET_GPR_U32(ctx, 31, 0x569C14u);
    ctx->pc = 0x569C10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x569C0Cu;
    // 0x569c10: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x565E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x565E98u, 0x569C0Cu, 0x569C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x569C14u;
label_569c14:
    // 0x569c14: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x569c14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x569c18: 0x3c060087  lui         $a2, 0x87
    ctx->pc = 0x569c18u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)135 << 16));
    // 0x569c1c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x569c1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x569c20: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x569c20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x569c24: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x569c24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x569c28: 0x24c63220  addiu       $a2, $a2, 0x3220
    ctx->pc = 0x569c28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 12832));
    // 0x569c2c: 0xc1ec7ec  jal         func_7B1FB0
    ctx->pc = 0x569C2Cu;
    SET_GPR_U32(ctx, 31, 0x569C34u);
    ctx->pc = 0x569C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x569C2Cu;
    // 0x569c30: 0xac520104  sw          $s2, 0x104($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 260), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1FB0u, 0x569C2Cu, 0x569C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x569C34u;
label_569c34:
    // 0x569c34: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x569c34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x569c38: 0xc159eb0  jal         func_567AC0
    ctx->pc = 0x569C38u;
    SET_GPR_U32(ctx, 31, 0x569C40u);
    ctx->pc = 0x569C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x569C38u;
    // 0x569c3c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x567AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x567AC0u, 0x569C38u, 0x569C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x569C40u;
label_569c40:
    // 0x569c40: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x569c40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x569c44: 0x104004c7  beqz        $v0, . + 4 + (0x4C7 << 2)
    ctx->pc = 0x569C44u;
    {
        const bool branch_taken_0x569c44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x569C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x569C44u;
        // 0x569c48: 0x8f84a688  lw          $a0, -0x5978($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x569c44) {
            ctx->pc = 0x56AF64u;
            goto label_56af64;
        }
    }
    ctx->pc = 0x569C4Cu;
    // 0x569c4c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x569c4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x569c50: 0xc1a0bc8  jal         func_682F20
    ctx->pc = 0x569C50u;
    SET_GPR_U32(ctx, 31, 0x569C58u);
    ctx->pc = 0x569C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x569C50u;
    // 0x569c54: 0x2406002d  addiu       $a2, $zero, 0x2D (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682F20u, 0x569C50u, 0x569C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x569C58u;
label_569c58:
    // 0x569c58: 0x100004c3  b           . + 4 + (0x4C3 << 2)
    ctx->pc = 0x569C58u;
    {
        const bool branch_taken_0x569c58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x569C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x569C58u;
        // 0x569c5c: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x569c58) {
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x569C60u;
label_569c60:
    // 0x569c60: 0xc11e670  jal         func_4799C0
    ctx->pc = 0x569C60u;
    SET_GPR_U32(ctx, 31, 0x569C68u);
    ctx->pc = 0x569C64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x569C60u;
    // 0x569c64: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4799C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4799C0u, 0x569C60u, 0x569C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x569C68u;
label_569c68:
    // 0x569c68: 0x544004bf  bnel        $v0, $zero, . + 4 + (0x4BF << 2)
    ctx->pc = 0x569C68u;
    {
        const bool branch_taken_0x569c68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x569c68) {
            ctx->pc = 0x569C6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x569C68u;
            // 0x569c6c: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x569C70u;
    // 0x569c70: 0x3c040093  lui         $a0, 0x93
    ctx->pc = 0x569c70u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)147 << 16));
    // 0x569c74: 0xc186d7a  jal         func_61B5E8
    ctx->pc = 0x569C74u;
    SET_GPR_U32(ctx, 31, 0x569C7Cu);
    ctx->pc = 0x569C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x569C74u;
    // 0x569c78: 0x248402e0  addiu       $a0, $a0, 0x2E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 736));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61B5E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61B5E8u, 0x569C74u, 0x569C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x569C7Cu;
label_569c7c:
    // 0x569c7c: 0x544004ba  bnel        $v0, $zero, . + 4 + (0x4BA << 2)
    ctx->pc = 0x569C7Cu;
    {
        const bool branch_taken_0x569c7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x569c7c) {
            ctx->pc = 0x569C80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x569C7Cu;
            // 0x569c80: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x569C84u;
    // 0x569c84: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x569C84u;
    SET_GPR_U32(ctx, 31, 0x569C8Cu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x569C84u, 0x569C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x569C8Cu;
label_569c8c:
    // 0x569c8c: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x569c8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x569c90: 0x504304b5  beql        $v0, $v1, . + 4 + (0x4B5 << 2)
    ctx->pc = 0x569C90u;
    {
        const bool branch_taken_0x569c90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x569c90) {
            ctx->pc = 0x569C94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x569C90u;
            // 0x569c94: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x569C98u;
    // 0x569c98: 0x528004b3  beql        $s4, $zero, . + 4 + (0x4B3 << 2)
    ctx->pc = 0x569C98u;
    {
        const bool branch_taken_0x569c98 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x569c98) {
            ctx->pc = 0x569C9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x569C98u;
            // 0x569c9c: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x569CA0u;
    // 0x569ca0: 0x563004b1  bnel        $s1, $s0, . + 4 + (0x4B1 << 2)
    ctx->pc = 0x569CA0u;
    {
        const bool branch_taken_0x569ca0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 16));
        if (branch_taken_0x569ca0) {
            ctx->pc = 0x569CA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x569CA0u;
            // 0x569ca4: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x569CA8u;
    // 0x569ca8: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x569CA8u;
    SET_GPR_U32(ctx, 31, 0x569CB0u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x569CA8u, 0x569CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x569CB0u;
label_569cb0:
    // 0x569cb0: 0x504004ad  beql        $v0, $zero, . + 4 + (0x4AD << 2)
    ctx->pc = 0x569CB0u;
    {
        const bool branch_taken_0x569cb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x569cb0) {
            ctx->pc = 0x569CB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x569CB0u;
            // 0x569cb4: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x569CB8u;
    // 0x569cb8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x569CB8u;
    SET_GPR_U32(ctx, 31, 0x569CC0u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x569CB8u, 0x569CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x569CC0u;
label_569cc0:
    // 0x569cc0: 0xc16da5e  jal         func_5B6978
    ctx->pc = 0x569CC0u;
    SET_GPR_U32(ctx, 31, 0x569CC8u);
    ctx->pc = 0x569CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x569CC0u;
    // 0x569cc4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B6978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6978u, 0x569CC0u, 0x569CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x569CC8u;
label_569cc8:
    // 0x569cc8: 0x544004a7  bnel        $v0, $zero, . + 4 + (0x4A7 << 2)
    ctx->pc = 0x569CC8u;
    {
        const bool branch_taken_0x569cc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x569cc8) {
            ctx->pc = 0x569CCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x569CC8u;
            // 0x569ccc: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x569CD0u;
    // 0x569cd0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x569cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x569cd4: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x569cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x569cd8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x569cd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x569cdc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x569CDCu;
    {
        const bool branch_taken_0x569cdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x569CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x569CDCu;
        // 0x569ce0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x569cdc) {
            ctx->pc = 0x569CF0u;
            goto label_569cf0;
        }
    }
    ctx->pc = 0x569CE4u;
    // 0x569ce4: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x569ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x569ce8: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x569ce8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x569cec: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x569cecu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_569cf0:
    // 0x569cf0: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x569CF0u;
    {
        const bool branch_taken_0x569cf0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x569CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x569CF0u;
        // 0x569cf4: 0x8f82146c  lw          $v0, 0x146C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5228)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x569cf0) {
            ctx->pc = 0x569CFCu;
            goto label_569cfc;
        }
    }
    ctx->pc = 0x569CF8u;
    // 0x569cf8: 0x904400e4  lbu         $a0, 0xE4($v0)
    ctx->pc = 0x569cf8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 228)));
label_569cfc:
    // 0x569cfc: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x569cfcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x569d00: 0x8c6375f0  lw          $v1, 0x75F0($v1)
    ctx->pc = 0x569d00u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9075F0u));
    // 0x569d04: 0x90620024  lbu         $v0, 0x24($v1)
    ctx->pc = 0x569d04u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 36)));
    // 0x569d08: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x569D08u;
    {
        const bool branch_taken_0x569d08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x569d08) {
            ctx->pc = 0x569D24u;
            goto label_569d24;
        }
    }
    ctx->pc = 0x569D10u;
    // 0x569d10: 0x90620014  lbu         $v0, 0x14($v1)
    ctx->pc = 0x569d10u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x569d14: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x569D14u;
    {
        const bool branch_taken_0x569d14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x569d14) {
            ctx->pc = 0x569D24u;
            goto label_569d24;
        }
    }
    ctx->pc = 0x569D1Cu;
    // 0x569d1c: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x569d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x569d20: 0x2200b  movn        $a0, $zero, $v0
    ctx->pc = 0x569d20u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
label_569d24:
    // 0x569d24: 0x1080048f  beqz        $a0, . + 4 + (0x48F << 2)
    ctx->pc = 0x569D24u;
    {
        const bool branch_taken_0x569d24 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x569D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x569D24u;
        // 0x569d28: 0x2403002c  addiu       $v1, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x569d24) {
            ctx->pc = 0x56AF64u;
            goto label_56af64;
        }
    }
    ctx->pc = 0x569D2Cu;
    // 0x569d2c: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x569d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x569d30: 0x2238018  mult        $s0, $s1, $v1
    ctx->pc = 0x569d30u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x569d34: 0x24120009  addiu       $s2, $zero, 0x9
    ctx->pc = 0x569d34u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x569d38: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x569d38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x569d3c: 0x8c430104  lw          $v1, 0x104($v0)
    ctx->pc = 0x569d3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 260)));
    // 0x569d40: 0x10720003  beq         $v1, $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x569D40u;
    {
        const bool branch_taken_0x569d40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 18));
        ctx->pc = 0x569D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x569D40u;
        // 0x569d44: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x569d40) {
            ctx->pc = 0x569D50u;
            goto label_569d50;
        }
    }
    ctx->pc = 0x569D48u;
    // 0x569d48: 0xc1597a6  jal         func_565E98
    ctx->pc = 0x569D48u;
    SET_GPR_U32(ctx, 31, 0x569D50u);
    ctx->pc = 0x569D4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x569D48u;
    // 0x569d4c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x565E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x565E98u, 0x569D48u, 0x569D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x569D50u;
label_569d50:
    // 0x569d50: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x569d50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x569d54: 0x3c060087  lui         $a2, 0x87
    ctx->pc = 0x569d54u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)135 << 16));
    // 0x569d58: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x569d58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x569d5c: 0x24c63220  addiu       $a2, $a2, 0x3220
    ctx->pc = 0x569d5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 12832));
    // 0x569d60: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x569d60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x569d64: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x569d64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x569d68: 0xc1ec7ec  jal         func_7B1FB0
    ctx->pc = 0x569D68u;
    SET_GPR_U32(ctx, 31, 0x569D70u);
    ctx->pc = 0x569D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x569D68u;
    // 0x569d6c: 0xac520104  sw          $s2, 0x104($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 260), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1FB0u, 0x569D68u, 0x569D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x569D70u;
label_569d70:
    // 0x569d70: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x569d70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x569d74: 0x1060047b  beqz        $v1, . + 4 + (0x47B << 2)
    ctx->pc = 0x569D74u;
    {
        const bool branch_taken_0x569d74 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x569D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x569D74u;
        // 0x569d78: 0x8f84a688  lw          $a0, -0x5978($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x569d74) {
            ctx->pc = 0x56AF64u;
            goto label_56af64;
        }
    }
    ctx->pc = 0x569D7Cu;
    // 0x569d7c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x569d7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x569d80: 0xc1a0bc8  jal         func_682F20
    ctx->pc = 0x569D80u;
    SET_GPR_U32(ctx, 31, 0x569D88u);
    ctx->pc = 0x569D84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x569D80u;
    // 0x569d84: 0x2406002e  addiu       $a2, $zero, 0x2E (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682F20u, 0x569D80u, 0x569D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x569D88u;
label_569d88:
    // 0x569d88: 0x10000477  b           . + 4 + (0x477 << 2)
    ctx->pc = 0x569D88u;
    {
        const bool branch_taken_0x569d88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x569D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x569D88u;
        // 0x569d8c: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x569d88) {
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x569D90u;
label_569d90:
    // 0x569d90: 0xc17acca  jal         func_5EB328
    ctx->pc = 0x569D90u;
    SET_GPR_U32(ctx, 31, 0x569D98u);
    ctx->pc = 0x5EB328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5EB328u, 0x569D90u, 0x569D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x569D98u;
label_569d98:
    // 0x569d98: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x569D98u;
    {
        const bool branch_taken_0x569d98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x569D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x569D98u;
        // 0x569d9c: 0x8f8291b4  lw          $v0, -0x6E4C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x569d98) {
            ctx->pc = 0x569DACu;
            goto label_569dac;
        }
    }
    ctx->pc = 0x569DA0u;
    // 0x569da0: 0xc17add0  jal         func_5EB740
    ctx->pc = 0x569DA0u;
    SET_GPR_U32(ctx, 31, 0x569DA8u);
    ctx->pc = 0x569DA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x569DA0u;
    // 0x569da4: 0x2404005c  addiu       $a0, $zero, 0x5C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5EB740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5EB740u, 0x569DA0u, 0x569DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x569DA8u;
label_569da8:
    // 0x569da8: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x569da8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
label_569dac:
    // 0x569dac: 0x90430296  lbu         $v1, 0x296($v0)
    ctx->pc = 0x569dacu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 662)));
    // 0x569db0: 0x5460046d  bnel        $v1, $zero, . + 4 + (0x46D << 2)
    ctx->pc = 0x569DB0u;
    {
        const bool branch_taken_0x569db0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x569db0) {
            ctx->pc = 0x569DB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x569DB0u;
            // 0x569db4: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x569DB8u;
    // 0x569db8: 0xc11e670  jal         func_4799C0
    ctx->pc = 0x569DB8u;
    SET_GPR_U32(ctx, 31, 0x569DC0u);
    ctx->pc = 0x569DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x569DB8u;
    // 0x569dbc: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4799C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4799C0u, 0x569DB8u, 0x569DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x569DC0u;
label_569dc0:
    // 0x569dc0: 0x54400469  bnel        $v0, $zero, . + 4 + (0x469 << 2)
    ctx->pc = 0x569DC0u;
    {
        const bool branch_taken_0x569dc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x569dc0) {
            ctx->pc = 0x569DC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x569DC0u;
            // 0x569dc4: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x569DC8u;
    // 0x569dc8: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x569DC8u;
    SET_GPR_U32(ctx, 31, 0x569DD0u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x569DC8u, 0x569DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x569DD0u;
label_569dd0:
    // 0x569dd0: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x569dd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x569dd4: 0x10430463  beq         $v0, $v1, . + 4 + (0x463 << 2)
    ctx->pc = 0x569DD4u;
    {
        const bool branch_taken_0x569dd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x569DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x569DD4u;
        // 0x569dd8: 0x3c040093  lui         $a0, 0x93 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)147 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x569dd4) {
            ctx->pc = 0x56AF64u;
            goto label_56af64;
        }
    }
    ctx->pc = 0x569DDCu;
    // 0x569ddc: 0xc186d7a  jal         func_61B5E8
    ctx->pc = 0x569DDCu;
    SET_GPR_U32(ctx, 31, 0x569DE4u);
    ctx->pc = 0x569DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x569DDCu;
    // 0x569de0: 0x248402e0  addiu       $a0, $a0, 0x2E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 736));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61B5E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61B5E8u, 0x569DDCu, 0x569DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x569DE4u;
label_569de4:
    // 0x569de4: 0x54400460  bnel        $v0, $zero, . + 4 + (0x460 << 2)
    ctx->pc = 0x569DE4u;
    {
        const bool branch_taken_0x569de4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x569de4) {
            ctx->pc = 0x569DE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x569DE4u;
            // 0x569de8: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x569DECu;
    // 0x569dec: 0x5280045e  beql        $s4, $zero, . + 4 + (0x45E << 2)
    ctx->pc = 0x569DECu;
    {
        const bool branch_taken_0x569dec = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x569dec) {
            ctx->pc = 0x569DF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x569DECu;
            // 0x569df0: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x569DF4u;
    // 0x569df4: 0x1630005a  bne         $s1, $s0, . + 4 + (0x5A << 2)
    ctx->pc = 0x569DF4u;
    {
        const bool branch_taken_0x569df4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 16));
        ctx->pc = 0x569DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x569DF4u;
        // 0x569df8: 0x8f83cd9c  lw          $v1, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x569df4) {
            ctx->pc = 0x569F60u;
            goto label_569f60;
        }
    }
    ctx->pc = 0x569DFCu;
    // 0x569dfc: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x569DFCu;
    SET_GPR_U32(ctx, 31, 0x569E04u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x569DFCu, 0x569E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x569E04u;
label_569e04:
    // 0x569e04: 0x50400458  beql        $v0, $zero, . + 4 + (0x458 << 2)
    ctx->pc = 0x569E04u;
    {
        const bool branch_taken_0x569e04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x569e04) {
            ctx->pc = 0x569E08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x569E04u;
            // 0x569e08: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x569E0Cu;
    // 0x569e0c: 0xc167884  jal         func_59E210
    ctx->pc = 0x569E0Cu;
    SET_GPR_U32(ctx, 31, 0x569E14u);
    ctx->pc = 0x59E210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59E210u, 0x569E0Cu, 0x569E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x569E14u;
label_569e14:
    // 0x569e14: 0x50510454  beql        $v0, $s1, . + 4 + (0x454 << 2)
    ctx->pc = 0x569E14u;
    {
        const bool branch_taken_0x569e14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        if (branch_taken_0x569e14) {
            ctx->pc = 0x569E18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x569E14u;
            // 0x569e18: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x569E1Cu;
    // 0x569e1c: 0xc1851ba  jal         func_6146E8
    ctx->pc = 0x569E1Cu;
    SET_GPR_U32(ctx, 31, 0x569E24u);
    ctx->pc = 0x6146E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6146E8u, 0x569E1Cu, 0x569E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x569E24u;
label_569e24:
    // 0x569e24: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x569e24u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x569e28: 0x8c84a50c  lw          $a0, -0x5AF4($a0)
    ctx->pc = 0x569e28u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x569e2c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x569e2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x569e30: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x569e30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x569e34: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x569E34u;
    {
        const bool branch_taken_0x569e34 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x569E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x569E34u;
        // 0x569e38: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x569e34) {
            ctx->pc = 0x569E48u;
            goto label_569e48;
        }
    }
    ctx->pc = 0x569E3Cu;
    // 0x569e3c: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x569e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x569e40: 0xc0182d  daddu       $v1, $a2, $zero
    ctx->pc = 0x569e40u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x569e44: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x569e44u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_569e48:
    // 0x569e48: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x569E48u;
    {
        const bool branch_taken_0x569e48 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x569E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x569E48u;
        // 0x569e4c: 0x8f82146c  lw          $v0, 0x146C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5228)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x569e48) {
            ctx->pc = 0x569E54u;
            goto label_569e54;
        }
    }
    ctx->pc = 0x569E50u;
    // 0x569e50: 0x904600d0  lbu         $a2, 0xD0($v0)
    ctx->pc = 0x569e50u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 208)));
label_569e54:
    // 0x569e54: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x569e54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x569e58: 0x8c6375f0  lw          $v1, 0x75F0($v1)
    ctx->pc = 0x569e58u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9075F0u));
    // 0x569e5c: 0x90620024  lbu         $v0, 0x24($v1)
    ctx->pc = 0x569e5cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 36)));
    // 0x569e60: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x569E60u;
    {
        const bool branch_taken_0x569e60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x569e60) {
            ctx->pc = 0x569E7Cu;
            goto label_569e7c;
        }
    }
    ctx->pc = 0x569E68u;
    // 0x569e68: 0x90620014  lbu         $v0, 0x14($v1)
    ctx->pc = 0x569e68u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x569e6c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x569E6Cu;
    {
        const bool branch_taken_0x569e6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x569e6c) {
            ctx->pc = 0x569E7Cu;
            goto label_569e7c;
        }
    }
    ctx->pc = 0x569E74u;
    // 0x569e74: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x569e74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x569e78: 0x2280b  movn        $a1, $zero, $v0
    ctx->pc = 0x569e78u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
label_569e7c:
    // 0x569e7c: 0x10a0002c  beqz        $a1, . + 4 + (0x2C << 2)
    ctx->pc = 0x569E7Cu;
    {
        const bool branch_taken_0x569e7c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x569E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x569E7Cu;
        // 0x569e80: 0x8f83cd9c  lw          $v1, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x569e7c) {
            ctx->pc = 0x569F30u;
            goto label_569f30;
        }
    }
    ctx->pc = 0x569E84u;
    // 0x569e84: 0x10c0002a  beqz        $a2, . + 4 + (0x2A << 2)
    ctx->pc = 0x569E84u;
    {
        const bool branch_taken_0x569e84 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x569e84) {
            ctx->pc = 0x569F30u;
            goto label_569f30;
        }
    }
    ctx->pc = 0x569E8Cu;
    // 0x569e8c: 0xc154cd2  jal         func_553348
    ctx->pc = 0x569E8Cu;
    SET_GPR_U32(ctx, 31, 0x569E94u);
    ctx->pc = 0x553348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x553348u, 0x569E8Cu, 0x569E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x569E94u;
label_569e94:
    // 0x569e94: 0x14400026  bnez        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x569E94u;
    {
        const bool branch_taken_0x569e94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x569E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x569E94u;
        // 0x569e98: 0x8f83cd9c  lw          $v1, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x569e94) {
            ctx->pc = 0x569F30u;
            goto label_569f30;
        }
    }
    ctx->pc = 0x569E9Cu;
    // 0x569e9c: 0xc154c76  jal         func_5531D8
    ctx->pc = 0x569E9Cu;
    SET_GPR_U32(ctx, 31, 0x569EA4u);
    ctx->pc = 0x5531D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5531D8u, 0x569E9Cu, 0x569EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x569EA4u;
label_569ea4:
    // 0x569ea4: 0x14400022  bnez        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x569EA4u;
    {
        const bool branch_taken_0x569ea4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x569EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x569EA4u;
        // 0x569ea8: 0x8f83cd9c  lw          $v1, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x569ea4) {
            ctx->pc = 0x569F30u;
            goto label_569f30;
        }
    }
    ctx->pc = 0x569EACu;
    // 0x569eac: 0x2403002c  addiu       $v1, $zero, 0x2C
    ctx->pc = 0x569eacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x569eb0: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x569eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x569eb4: 0x2238018  mult        $s0, $s1, $v1
    ctx->pc = 0x569eb4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x569eb8: 0x24120002  addiu       $s2, $zero, 0x2
    ctx->pc = 0x569eb8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x569ebc: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x569ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x569ec0: 0x8c430104  lw          $v1, 0x104($v0)
    ctx->pc = 0x569ec0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 260)));
    // 0x569ec4: 0x10720003  beq         $v1, $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x569EC4u;
    {
        const bool branch_taken_0x569ec4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 18));
        ctx->pc = 0x569EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x569EC4u;
        // 0x569ec8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x569ec4) {
            ctx->pc = 0x569ED4u;
            goto label_569ed4;
        }
    }
    ctx->pc = 0x569ECCu;
    // 0x569ecc: 0xc1597a6  jal         func_565E98
    ctx->pc = 0x569ECCu;
    SET_GPR_U32(ctx, 31, 0x569ED4u);
    ctx->pc = 0x569ED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x569ECCu;
    // 0x569ed0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x565E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x565E98u, 0x569ECCu, 0x569ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x569ED4u;
label_569ed4:
    // 0x569ed4: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x569ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x569ed8: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x569ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x569edc: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x569EDCu;
    SET_GPR_U32(ctx, 31, 0x569EE4u);
    ctx->pc = 0x569EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x569EDCu;
    // 0x569ee0: 0xac520104  sw          $s2, 0x104($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 260), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x569EDCu, 0x569EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x569EE4u;
label_569ee4:
    // 0x569ee4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x569ee4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x569ee8: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x569EE8u;
    SET_GPR_U32(ctx, 31, 0x569EF0u);
    ctx->pc = 0x569EECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x569EE8u;
    // 0x569eec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x569EE8u, 0x569EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x569EF0u;
label_569ef0:
    // 0x569ef0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x569ef0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x569ef4: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x569ef4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x569ef8: 0x24634660  addiu       $v1, $v1, 0x4660
    ctx->pc = 0x569ef8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 18016));
    // 0x569efc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x569efcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x569f00: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x569f00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x569f04: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x569f04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x569f08: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x569f08u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x569f0c: 0xc1ec7ec  jal         func_7B1FB0
    ctx->pc = 0x569F0Cu;
    SET_GPR_U32(ctx, 31, 0x569F14u);
    ctx->pc = 0x569F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x569F0Cu;
    // 0x569f10: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1FB0u, 0x569F0Cu, 0x569F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x569F14u;
label_569f14:
    // 0x569f14: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x569f14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x569f18: 0xc159eb0  jal         func_567AC0
    ctx->pc = 0x569F18u;
    SET_GPR_U32(ctx, 31, 0x569F20u);
    ctx->pc = 0x569F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x569F18u;
    // 0x569f1c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x567AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x567AC0u, 0x569F18u, 0x569F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x569F20u;
label_569f20:
    // 0x569f20: 0xc171a6a  jal         func_5C69A8
    ctx->pc = 0x569F20u;
    SET_GPR_U32(ctx, 31, 0x569F28u);
    ctx->pc = 0x569F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x569F20u;
    // 0x569f24: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C69A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C69A8u, 0x569F20u, 0x569F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x569F28u;
label_569f28:
    // 0x569f28: 0x100003fe  b           . + 4 + (0x3FE << 2)
    ctx->pc = 0x569F28u;
    {
        const bool branch_taken_0x569f28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x569f28) {
            ctx->pc = 0x56AF24u;
            goto label_56af24;
        }
    }
    ctx->pc = 0x569F30u;
label_569f30:
    // 0x569f30: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x569F30u;
    {
        const bool branch_taken_0x569f30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x569F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x569F30u;
        // 0x569f34: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x569f30) {
            ctx->pc = 0x569F40u;
            goto label_569f40;
        }
    }
    ctx->pc = 0x569F38u;
    // 0x569f38: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x569f38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x569f3c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x569f3cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_569f40:
    // 0x569f40: 0x10400409  beqz        $v0, . + 4 + (0x409 << 2)
    ctx->pc = 0x569F40u;
    {
        const bool branch_taken_0x569f40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x569F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x569F40u;
        // 0x569f44: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x569f40) {
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x569F48u;
    // 0x569f48: 0xc1d1cea  jal         func_7473A8
    ctx->pc = 0x569F48u;
    SET_GPR_U32(ctx, 31, 0x569F50u);
    ctx->pc = 0x7473A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7473A8u, 0x569F48u, 0x569F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x569F50u;
label_569f50:
    // 0x569f50: 0x14400405  bnez        $v0, . + 4 + (0x405 << 2)
    ctx->pc = 0x569F50u;
    {
        const bool branch_taken_0x569f50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x569F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x569F50u;
        // 0x569f54: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x569f50) {
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x569F58u;
    // 0x569f58: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x569F58u;
    {
        const bool branch_taken_0x569f58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x569f58) {
            ctx->pc = 0x569F88u;
            goto label_569f88;
        }
    }
    ctx->pc = 0x569F60u;
label_569f60:
    // 0x569f60: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x569F60u;
    {
        const bool branch_taken_0x569f60 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x569F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x569F60u;
        // 0x569f64: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x569f60) {
            ctx->pc = 0x569F70u;
            goto label_569f70;
        }
    }
    ctx->pc = 0x569F68u;
    // 0x569f68: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x569f68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x569f6c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x569f6cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_569f70:
    // 0x569f70: 0x104003fd  beqz        $v0, . + 4 + (0x3FD << 2)
    ctx->pc = 0x569F70u;
    {
        const bool branch_taken_0x569f70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x569F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x569F70u;
        // 0x569f74: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x569f70) {
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x569F78u;
    // 0x569f78: 0xc1d1cea  jal         func_7473A8
    ctx->pc = 0x569F78u;
    SET_GPR_U32(ctx, 31, 0x569F80u);
    ctx->pc = 0x7473A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7473A8u, 0x569F78u, 0x569F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x569F80u;
label_569f80:
    // 0x569f80: 0x104003f9  beqz        $v0, . + 4 + (0x3F9 << 2)
    ctx->pc = 0x569F80u;
    {
        const bool branch_taken_0x569f80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x569F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x569F80u;
        // 0x569f84: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x569f80) {
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x569F88u;
label_569f88:
    // 0x569f88: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x569F88u;
    SET_GPR_U32(ctx, 31, 0x569F90u);
    ctx->pc = 0x569F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x569F88u;
    // 0x569f8c: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x569F88u, 0x569F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x569F90u;
label_569f90:
    // 0x569f90: 0x100003f5  b           . + 4 + (0x3F5 << 2)
    ctx->pc = 0x569F90u;
    {
        const bool branch_taken_0x569f90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x569F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x569F90u;
        // 0x569f94: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x569f90) {
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x569F98u;
label_569f98:
    // 0x569f98: 0xc17acca  jal         func_5EB328
    ctx->pc = 0x569F98u;
    SET_GPR_U32(ctx, 31, 0x569FA0u);
    ctx->pc = 0x5EB328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5EB328u, 0x569F98u, 0x569FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x569FA0u;
label_569fa0:
    // 0x569fa0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x569FA0u;
    {
        const bool branch_taken_0x569fa0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x569fa0) {
            ctx->pc = 0x569FB0u;
            goto label_569fb0;
        }
    }
    ctx->pc = 0x569FA8u;
    // 0x569fa8: 0xc17add0  jal         func_5EB740
    ctx->pc = 0x569FA8u;
    SET_GPR_U32(ctx, 31, 0x569FB0u);
    ctx->pc = 0x569FACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x569FA8u;
    // 0x569fac: 0x2404005d  addiu       $a0, $zero, 0x5D (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 93));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5EB740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5EB740u, 0x569FA8u, 0x569FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x569FB0u;
label_569fb0:
    // 0x569fb0: 0xc11e670  jal         func_4799C0
    ctx->pc = 0x569FB0u;
    SET_GPR_U32(ctx, 31, 0x569FB8u);
    ctx->pc = 0x569FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x569FB0u;
    // 0x569fb4: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4799C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4799C0u, 0x569FB0u, 0x569FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x569FB8u;
label_569fb8:
    // 0x569fb8: 0x144003eb  bnez        $v0, . + 4 + (0x3EB << 2)
    ctx->pc = 0x569FB8u;
    {
        const bool branch_taken_0x569fb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x569FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x569FB8u;
        // 0x569fbc: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x569fb8) {
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x569FC0u;
    // 0x569fc0: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x569FC0u;
    SET_GPR_U32(ctx, 31, 0x569FC8u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x569FC0u, 0x569FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x569FC8u;
label_569fc8:
    // 0x569fc8: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x569fc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x569fcc: 0x104303e6  beq         $v0, $v1, . + 4 + (0x3E6 << 2)
    ctx->pc = 0x569FCCu;
    {
        const bool branch_taken_0x569fcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x569FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x569FCCu;
        // 0x569fd0: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x569fcc) {
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x569FD4u;
    // 0x569fd4: 0xc16da5e  jal         func_5B6978
    ctx->pc = 0x569FD4u;
    SET_GPR_U32(ctx, 31, 0x569FDCu);
    ctx->pc = 0x569FD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x569FD4u;
    // 0x569fd8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B6978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6978u, 0x569FD4u, 0x569FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x569FDCu;
label_569fdc:
    // 0x569fdc: 0x144003e2  bnez        $v0, . + 4 + (0x3E2 << 2)
    ctx->pc = 0x569FDCu;
    {
        const bool branch_taken_0x569fdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x569FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x569FDCu;
        // 0x569fe0: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x569fdc) {
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x569FE4u;
    // 0x569fe4: 0x567103e1  bnel        $s3, $s1, . + 4 + (0x3E1 << 2)
    ctx->pc = 0x569FE4u;
    {
        const bool branch_taken_0x569fe4 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 17));
        if (branch_taken_0x569fe4) {
            ctx->pc = 0x569FE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x569FE4u;
            // 0x569fe8: 0x7bb10090  lq          $s1, 0x90($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56AF6Cu;
            goto label_56af6c;
        }
    }
    ctx->pc = 0x569FECu;
    // 0x569fec: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x569FECu;
    SET_GPR_U32(ctx, 31, 0x569FF4u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x569FECu, 0x569FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x569FF4u;
label_569ff4:
    // 0x569ff4: 0x504003dc  beql        $v0, $zero, . + 4 + (0x3DC << 2)
    ctx->pc = 0x569FF4u;
    {
        const bool branch_taken_0x569ff4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x569ff4) {
            ctx->pc = 0x569FF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x569FF4u;
            // 0x569ff8: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x569FFCu;
    // 0x569ffc: 0x128003d9  beqz        $s4, . + 4 + (0x3D9 << 2)
    ctx->pc = 0x569FFCu;
    {
        const bool branch_taken_0x569ffc = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x56A000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x569FFCu;
        // 0x56a000: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x569ffc) {
            ctx->pc = 0x56AF64u;
            goto label_56af64;
        }
    }
    ctx->pc = 0x56A004u;
    // 0x56a004: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x56A004u;
    {
        const bool branch_taken_0x56a004 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56A008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56A004u;
        // 0x56a008: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56a004) {
            ctx->pc = 0x56A01Cu;
            goto label_56a01c;
        }
    }
    ctx->pc = 0x56A00Cu;
    // 0x56a00c: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x56A00Cu;
    SET_GPR_U32(ctx, 31, 0x56A014u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x56A00Cu, 0x56A014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56A014u;
label_56a014:
    // 0x56a014: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x56A014u;
    {
        const bool branch_taken_0x56a014 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56A018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56A014u;
        // 0x56a018: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x56a014) {
            ctx->pc = 0x56A020u;
            goto label_56a020;
        }
    }
    ctx->pc = 0x56A01Cu;
label_56a01c:
    // 0x56a01c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x56a01cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_56a020:
    // 0x56a020: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x56A020u;
    {
        const bool branch_taken_0x56a020 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56A024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56A020u;
        // 0x56a024: 0x8f82cd9c  lw          $v0, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56a020) {
            ctx->pc = 0x56A040u;
            goto label_56a040;
        }
    }
    ctx->pc = 0x56A028u;
    // 0x56a028: 0xc103930  jal         func_40E4C0
    ctx->pc = 0x56A028u;
    SET_GPR_U32(ctx, 31, 0x56A030u);
    ctx->pc = 0x40E4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40E4C0u, 0x56A028u, 0x56A030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56A030u;
label_56a030:
    // 0x56a030: 0x144003cd  bnez        $v0, . + 4 + (0x3CD << 2)
    ctx->pc = 0x56A030u;
    {
        const bool branch_taken_0x56a030 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x56A034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56A030u;
        // 0x56a034: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56a030) {
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x56A038u;
    // 0x56a038: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x56a038u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x56a03c: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x56a03cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
label_56a040:
    // 0x56a040: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x56a040u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x56a044: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x56A044u;
    {
        const bool branch_taken_0x56a044 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56A048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56A044u;
        // 0x56a048: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56a044) {
            ctx->pc = 0x56A058u;
            goto label_56a058;
        }
    }
    ctx->pc = 0x56A04Cu;
    // 0x56a04c: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x56a04cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x56a050: 0x200182d  daddu       $v1, $s0, $zero
    ctx->pc = 0x56a050u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56a054: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x56a054u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_56a058:
    // 0x56a058: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x56A058u;
    {
        const bool branch_taken_0x56a058 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x56A05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56A058u;
        // 0x56a05c: 0x8f82146c  lw          $v0, 0x146C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5228)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56a058) {
            ctx->pc = 0x56A064u;
            goto label_56a064;
        }
    }
    ctx->pc = 0x56A060u;
    // 0x56a060: 0x90500108  lbu         $s0, 0x108($v0)
    ctx->pc = 0x56a060u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 264)));
label_56a064:
    // 0x56a064: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x56a064u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x56a068: 0x8c8475f0  lw          $a0, 0x75F0($a0)
    ctx->pc = 0x56a068u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9075F0u));
    // 0x56a06c: 0x90820024  lbu         $v0, 0x24($a0)
    ctx->pc = 0x56a06cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x56a070: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x56A070u;
    {
        const bool branch_taken_0x56a070 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x56a070) {
            ctx->pc = 0x56A09Cu;
            goto label_56a09c;
        }
    }
    ctx->pc = 0x56A078u;
    // 0x56a078: 0x90820014  lbu         $v0, 0x14($a0)
    ctx->pc = 0x56a078u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x56a07c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x56A07Cu;
    {
        const bool branch_taken_0x56a07c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x56a07c) {
            ctx->pc = 0x56A09Cu;
            goto label_56a09c;
        }
    }
    ctx->pc = 0x56A084u;
    // 0x56a084: 0xc18cdd8  jal         func_633760
    ctx->pc = 0x56A084u;
    SET_GPR_U32(ctx, 31, 0x56A08Cu);
    ctx->pc = 0x56A088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56A084u;
    // 0x56a088: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x633760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633760u, 0x56A084u, 0x56A08Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56A08Cu;
label_56a08c:
    // 0x56a08c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x56A08Cu;
    {
        const bool branch_taken_0x56a08c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56A090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56A08Cu;
        // 0x56a090: 0x8f829e80  lw          $v0, -0x6180($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56a08c) {
            ctx->pc = 0x56A09Cu;
            goto label_56a09c;
        }
    }
    ctx->pc = 0x56A094u;
    // 0x56a094: 0x90430004  lbu         $v1, 0x4($v0)
    ctx->pc = 0x56a094u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x56a098: 0x3802b  sltu        $s0, $zero, $v1
    ctx->pc = 0x56a098u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_56a09c:
    // 0x56a09c: 0x120003b1  beqz        $s0, . + 4 + (0x3B1 << 2)
    ctx->pc = 0x56A09Cu;
    {
        const bool branch_taken_0x56a09c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x56A0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56A09Cu;
        // 0x56a0a0: 0x2403002c  addiu       $v1, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56a09c) {
            ctx->pc = 0x56AF64u;
            goto label_56af64;
        }
    }
    ctx->pc = 0x56A0A4u;
    // 0x56a0a4: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x56a0a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x56a0a8: 0x2238018  mult        $s0, $s1, $v1
    ctx->pc = 0x56a0a8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x56a0ac: 0x24120007  addiu       $s2, $zero, 0x7
    ctx->pc = 0x56a0acu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x56a0b0: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x56a0b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x56a0b4: 0x8c430104  lw          $v1, 0x104($v0)
    ctx->pc = 0x56a0b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 260)));
    // 0x56a0b8: 0x10720003  beq         $v1, $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x56A0B8u;
    {
        const bool branch_taken_0x56a0b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 18));
        ctx->pc = 0x56A0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56A0B8u;
        // 0x56a0bc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56a0b8) {
            ctx->pc = 0x56A0C8u;
            goto label_56a0c8;
        }
    }
    ctx->pc = 0x56A0C0u;
    // 0x56a0c0: 0xc1597a6  jal         func_565E98
    ctx->pc = 0x56A0C0u;
    SET_GPR_U32(ctx, 31, 0x56A0C8u);
    ctx->pc = 0x56A0C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56A0C0u;
    // 0x56a0c4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x565E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x565E98u, 0x56A0C0u, 0x56A0C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56A0C8u;
label_56a0c8:
    // 0x56a0c8: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x56a0c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x56a0cc: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x56a0ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x56a0d0: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x56A0D0u;
    SET_GPR_U32(ctx, 31, 0x56A0D8u);
    ctx->pc = 0x56A0D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56A0D0u;
    // 0x56a0d4: 0xac520104  sw          $s2, 0x104($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 260), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x56A0D0u, 0x56A0D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56A0D8u;
label_56a0d8:
    // 0x56a0d8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x56a0d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56a0dc: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x56A0DCu;
    SET_GPR_U32(ctx, 31, 0x56A0E4u);
    ctx->pc = 0x56A0E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56A0DCu;
    // 0x56a0e0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x56A0DCu, 0x56A0E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56A0E4u;
label_56a0e4:
    // 0x56a0e4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x56a0e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x56a0e8: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x56a0e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x56a0ec: 0x24634670  addiu       $v1, $v1, 0x4670
    ctx->pc = 0x56a0ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 18032));
    // 0x56a0f0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x56a0f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x56a0f4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x56a0f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x56a0f8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x56a0f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56a0fc: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x56a0fcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x56a100: 0xc1ec7ec  jal         func_7B1FB0
    ctx->pc = 0x56A100u;
    SET_GPR_U32(ctx, 31, 0x56A108u);
    ctx->pc = 0x56A104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56A100u;
    // 0x56a104: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1FB0u, 0x56A100u, 0x56A108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56A108u;
label_56a108:
    // 0x56a108: 0x13c00396  beqz        $fp, . + 4 + (0x396 << 2)
    ctx->pc = 0x56A108u;
    {
        const bool branch_taken_0x56a108 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x56A10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56A108u;
        // 0x56a10c: 0x8f84a688  lw          $a0, -0x5978($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56a108) {
            ctx->pc = 0x56AF64u;
            goto label_56af64;
        }
    }
    ctx->pc = 0x56A110u;
    // 0x56a110: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x56a110u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56a114: 0xc1a0bc8  jal         func_682F20
    ctx->pc = 0x56A114u;
    SET_GPR_U32(ctx, 31, 0x56A11Cu);
    ctx->pc = 0x56A118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56A114u;
    // 0x56a118: 0x2406002a  addiu       $a2, $zero, 0x2A (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682F20u, 0x56A114u, 0x56A11Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56A11Cu;
label_56a11c:
    // 0x56a11c: 0x10000392  b           . + 4 + (0x392 << 2)
    ctx->pc = 0x56A11Cu;
    {
        const bool branch_taken_0x56a11c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56A120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56A11Cu;
        // 0x56a120: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56a11c) {
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x56A124u;
label_56a124:
    // 0x56a124: 0xc17acca  jal         func_5EB328
    ctx->pc = 0x56A124u;
    SET_GPR_U32(ctx, 31, 0x56A12Cu);
    ctx->pc = 0x5EB328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5EB328u, 0x56A124u, 0x56A12Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56A12Cu;
label_56a12c:
    // 0x56a12c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x56A12Cu;
    {
        const bool branch_taken_0x56a12c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x56a12c) {
            ctx->pc = 0x56A13Cu;
            goto label_56a13c;
        }
    }
    ctx->pc = 0x56A134u;
    // 0x56a134: 0xc17add0  jal         func_5EB740
    ctx->pc = 0x56A134u;
    SET_GPR_U32(ctx, 31, 0x56A13Cu);
    ctx->pc = 0x56A138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56A134u;
    // 0x56a138: 0x2404005e  addiu       $a0, $zero, 0x5E (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 94));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5EB740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5EB740u, 0x56A134u, 0x56A13Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56A13Cu;
label_56a13c:
    // 0x56a13c: 0xc11e670  jal         func_4799C0
    ctx->pc = 0x56A13Cu;
    SET_GPR_U32(ctx, 31, 0x56A144u);
    ctx->pc = 0x56A140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56A13Cu;
    // 0x56a140: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4799C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4799C0u, 0x56A13Cu, 0x56A144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56A144u;
label_56a144:
    // 0x56a144: 0x14400388  bnez        $v0, . + 4 + (0x388 << 2)
    ctx->pc = 0x56A144u;
    {
        const bool branch_taken_0x56a144 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x56A148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56A144u;
        // 0x56a148: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56a144) {
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x56A14Cu;
    // 0x56a14c: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x56A14Cu;
    SET_GPR_U32(ctx, 31, 0x56A154u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x56A14Cu, 0x56A154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56A154u;
label_56a154:
    // 0x56a154: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x56a154u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x56a158: 0x10430383  beq         $v0, $v1, . + 4 + (0x383 << 2)
    ctx->pc = 0x56A158u;
    {
        const bool branch_taken_0x56a158 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x56A15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56A158u;
        // 0x56a15c: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56a158) {
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x56A160u;
    // 0x56a160: 0xc16da5e  jal         func_5B6978
    ctx->pc = 0x56A160u;
    SET_GPR_U32(ctx, 31, 0x56A168u);
    ctx->pc = 0x56A164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56A160u;
    // 0x56a164: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B6978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6978u, 0x56A160u, 0x56A168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56A168u;
label_56a168:
    // 0x56a168: 0x1440037f  bnez        $v0, . + 4 + (0x37F << 2)
    ctx->pc = 0x56A168u;
    {
        const bool branch_taken_0x56a168 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x56A16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56A168u;
        // 0x56a16c: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56a168) {
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x56A170u;
    // 0x56a170: 0x5671037e  bnel        $s3, $s1, . + 4 + (0x37E << 2)
    ctx->pc = 0x56A170u;
    {
        const bool branch_taken_0x56a170 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 17));
        if (branch_taken_0x56a170) {
            ctx->pc = 0x56A174u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x56A170u;
            // 0x56a174: 0x7bb10090  lq          $s1, 0x90($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56AF6Cu;
            goto label_56af6c;
        }
    }
    ctx->pc = 0x56A178u;
    // 0x56a178: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x56A178u;
    SET_GPR_U32(ctx, 31, 0x56A180u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x56A178u, 0x56A180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56A180u;
label_56a180:
    // 0x56a180: 0x50400379  beql        $v0, $zero, . + 4 + (0x379 << 2)
    ctx->pc = 0x56A180u;
    {
        const bool branch_taken_0x56a180 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x56a180) {
            ctx->pc = 0x56A184u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x56A180u;
            // 0x56a184: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x56A188u;
    // 0x56a188: 0x12800376  beqz        $s4, . + 4 + (0x376 << 2)
    ctx->pc = 0x56A188u;
    {
        const bool branch_taken_0x56a188 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x56A18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56A188u;
        // 0x56a18c: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56a188) {
            ctx->pc = 0x56AF64u;
            goto label_56af64;
        }
    }
    ctx->pc = 0x56A190u;
    // 0x56a190: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x56A190u;
    {
        const bool branch_taken_0x56a190 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56A194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56A190u;
        // 0x56a194: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56a190) {
            ctx->pc = 0x56A1A8u;
            goto label_56a1a8;
        }
    }
    ctx->pc = 0x56A198u;
    // 0x56a198: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x56A198u;
    SET_GPR_U32(ctx, 31, 0x56A1A0u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x56A198u, 0x56A1A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56A1A0u;
label_56a1a0:
    // 0x56a1a0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x56A1A0u;
    {
        const bool branch_taken_0x56a1a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56A1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56A1A0u;
        // 0x56a1a4: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x56a1a0) {
            ctx->pc = 0x56A1ACu;
            goto label_56a1ac;
        }
    }
    ctx->pc = 0x56A1A8u;
label_56a1a8:
    // 0x56a1a8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x56a1a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_56a1ac:
    // 0x56a1ac: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x56A1ACu;
    {
        const bool branch_taken_0x56a1ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56A1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56A1ACu;
        // 0x56a1b0: 0x8f82cd9c  lw          $v0, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56a1ac) {
            ctx->pc = 0x56A1CCu;
            goto label_56a1cc;
        }
    }
    ctx->pc = 0x56A1B4u;
    // 0x56a1b4: 0xc103930  jal         func_40E4C0
    ctx->pc = 0x56A1B4u;
    SET_GPR_U32(ctx, 31, 0x56A1BCu);
    ctx->pc = 0x40E4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40E4C0u, 0x56A1B4u, 0x56A1BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56A1BCu;
label_56a1bc:
    // 0x56a1bc: 0x1440036a  bnez        $v0, . + 4 + (0x36A << 2)
    ctx->pc = 0x56A1BCu;
    {
        const bool branch_taken_0x56a1bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x56A1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56A1BCu;
        // 0x56a1c0: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56a1bc) {
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x56A1C4u;
    // 0x56a1c4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x56a1c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x56a1c8: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x56a1c8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
label_56a1cc:
    // 0x56a1cc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x56a1ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x56a1d0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x56A1D0u;
    {
        const bool branch_taken_0x56a1d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56A1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56A1D0u;
        // 0x56a1d4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56a1d0) {
            ctx->pc = 0x56A1E4u;
            goto label_56a1e4;
        }
    }
    ctx->pc = 0x56A1D8u;
    // 0x56a1d8: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x56a1d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x56a1dc: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x56a1dcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56a1e0: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x56a1e0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_56a1e4:
    // 0x56a1e4: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x56A1E4u;
    {
        const bool branch_taken_0x56a1e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x56A1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56A1E4u;
        // 0x56a1e8: 0x8f82146c  lw          $v0, 0x146C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5228)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56a1e4) {
            ctx->pc = 0x56A1F0u;
            goto label_56a1f0;
        }
    }
    ctx->pc = 0x56A1ECu;
    // 0x56a1ec: 0x9044010c  lbu         $a0, 0x10C($v0)
    ctx->pc = 0x56a1ecu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 268)));
label_56a1f0:
    // 0x56a1f0: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x56a1f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x56a1f4: 0x8c6375f0  lw          $v1, 0x75F0($v1)
    ctx->pc = 0x56a1f4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9075F0u));
    // 0x56a1f8: 0x90620024  lbu         $v0, 0x24($v1)
    ctx->pc = 0x56a1f8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 36)));
    // 0x56a1fc: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x56A1FCu;
    {
        const bool branch_taken_0x56a1fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x56a1fc) {
            ctx->pc = 0x56A218u;
            goto label_56a218;
        }
    }
    ctx->pc = 0x56A204u;
    // 0x56a204: 0x90620014  lbu         $v0, 0x14($v1)
    ctx->pc = 0x56a204u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x56a208: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x56A208u;
    {
        const bool branch_taken_0x56a208 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x56a208) {
            ctx->pc = 0x56A218u;
            goto label_56a218;
        }
    }
    ctx->pc = 0x56A210u;
    // 0x56a210: 0x90620004  lbu         $v0, 0x4($v1)
    ctx->pc = 0x56a210u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x56a214: 0x2200a  movz        $a0, $zero, $v0
    ctx->pc = 0x56a214u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
label_56a218:
    // 0x56a218: 0x10800352  beqz        $a0, . + 4 + (0x352 << 2)
    ctx->pc = 0x56A218u;
    {
        const bool branch_taken_0x56a218 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x56A21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56A218u;
        // 0x56a21c: 0x2403002c  addiu       $v1, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56a218) {
            ctx->pc = 0x56AF64u;
            goto label_56af64;
        }
    }
    ctx->pc = 0x56A220u;
    // 0x56a220: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x56a220u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x56a224: 0x2238018  mult        $s0, $s1, $v1
    ctx->pc = 0x56a224u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x56a228: 0x24120006  addiu       $s2, $zero, 0x6
    ctx->pc = 0x56a228u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x56a22c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x56a22cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x56a230: 0x8c430104  lw          $v1, 0x104($v0)
    ctx->pc = 0x56a230u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 260)));
    // 0x56a234: 0x10720003  beq         $v1, $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x56A234u;
    {
        const bool branch_taken_0x56a234 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 18));
        ctx->pc = 0x56A238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56A234u;
        // 0x56a238: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56a234) {
            ctx->pc = 0x56A244u;
            goto label_56a244;
        }
    }
    ctx->pc = 0x56A23Cu;
    // 0x56a23c: 0xc1597a6  jal         func_565E98
    ctx->pc = 0x56A23Cu;
    SET_GPR_U32(ctx, 31, 0x56A244u);
    ctx->pc = 0x56A240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56A23Cu;
    // 0x56a240: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x565E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x565E98u, 0x56A23Cu, 0x56A244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56A244u;
label_56a244:
    // 0x56a244: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x56a244u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x56a248: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x56a248u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x56a24c: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x56A24Cu;
    SET_GPR_U32(ctx, 31, 0x56A254u);
    ctx->pc = 0x56A250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56A24Cu;
    // 0x56a250: 0xac520104  sw          $s2, 0x104($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 260), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x56A24Cu, 0x56A254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56A254u;
label_56a254:
    // 0x56a254: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x56a254u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56a258: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x56A258u;
    SET_GPR_U32(ctx, 31, 0x56A260u);
    ctx->pc = 0x56A25Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56A258u;
    // 0x56a25c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x56A258u, 0x56A260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56A260u;
label_56a260:
    // 0x56a260: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x56a260u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x56a264: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x56a264u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x56a268: 0x24634670  addiu       $v1, $v1, 0x4670
    ctx->pc = 0x56a268u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 18032));
    // 0x56a26c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x56a26cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x56a270: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x56a270u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x56a274: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x56a274u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56a278: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x56a278u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x56a27c: 0xc1ec7ec  jal         func_7B1FB0
    ctx->pc = 0x56A27Cu;
    SET_GPR_U32(ctx, 31, 0x56A284u);
    ctx->pc = 0x56A280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56A27Cu;
    // 0x56a280: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1FB0u, 0x56A27Cu, 0x56A284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56A284u;
label_56a284:
    // 0x56a284: 0x13c00337  beqz        $fp, . + 4 + (0x337 << 2)
    ctx->pc = 0x56A284u;
    {
        const bool branch_taken_0x56a284 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x56A288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56A284u;
        // 0x56a288: 0x8f84a688  lw          $a0, -0x5978($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56a284) {
            ctx->pc = 0x56AF64u;
            goto label_56af64;
        }
    }
    ctx->pc = 0x56A28Cu;
    // 0x56a28c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x56a28cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56a290: 0xc1a0bc8  jal         func_682F20
    ctx->pc = 0x56A290u;
    SET_GPR_U32(ctx, 31, 0x56A298u);
    ctx->pc = 0x56A294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56A290u;
    // 0x56a294: 0x2406002b  addiu       $a2, $zero, 0x2B (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682F20u, 0x56A290u, 0x56A298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56A298u;
label_56a298:
    // 0x56a298: 0x10000333  b           . + 4 + (0x333 << 2)
    ctx->pc = 0x56A298u;
    {
        const bool branch_taken_0x56a298 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56A29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56A298u;
        // 0x56a29c: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56a298) {
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x56A2A0u;
label_56a2a0:
    // 0x56a2a0: 0xc17acca  jal         func_5EB328
    ctx->pc = 0x56A2A0u;
    SET_GPR_U32(ctx, 31, 0x56A2A8u);
    ctx->pc = 0x5EB328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5EB328u, 0x56A2A0u, 0x56A2A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56A2A8u;
label_56a2a8:
    // 0x56a2a8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x56A2A8u;
    {
        const bool branch_taken_0x56a2a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x56a2a8) {
            ctx->pc = 0x56A2B8u;
            goto label_56a2b8;
        }
    }
    ctx->pc = 0x56A2B0u;
    // 0x56a2b0: 0xc17add0  jal         func_5EB740
    ctx->pc = 0x56A2B0u;
    SET_GPR_U32(ctx, 31, 0x56A2B8u);
    ctx->pc = 0x56A2B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56A2B0u;
    // 0x56a2b4: 0x2404005a  addiu       $a0, $zero, 0x5A (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5EB740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5EB740u, 0x56A2B0u, 0x56A2B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56A2B8u;
label_56a2b8:
    // 0x56a2b8: 0xc11e670  jal         func_4799C0
    ctx->pc = 0x56A2B8u;
    SET_GPR_U32(ctx, 31, 0x56A2C0u);
    ctx->pc = 0x56A2BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56A2B8u;
    // 0x56a2bc: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4799C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4799C0u, 0x56A2B8u, 0x56A2C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56A2C0u;
label_56a2c0:
    // 0x56a2c0: 0x14400329  bnez        $v0, . + 4 + (0x329 << 2)
    ctx->pc = 0x56A2C0u;
    {
        const bool branch_taken_0x56a2c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x56A2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56A2C0u;
        // 0x56a2c4: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56a2c0) {
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x56A2C8u;
    // 0x56a2c8: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x56A2C8u;
    SET_GPR_U32(ctx, 31, 0x56A2D0u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x56A2C8u, 0x56A2D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56A2D0u;
label_56a2d0:
    // 0x56a2d0: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x56a2d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x56a2d4: 0x10430324  beq         $v0, $v1, . + 4 + (0x324 << 2)
    ctx->pc = 0x56A2D4u;
    {
        const bool branch_taken_0x56a2d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x56A2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56A2D4u;
        // 0x56a2d8: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56a2d4) {
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x56A2DCu;
    // 0x56a2dc: 0x56710323  bnel        $s3, $s1, . + 4 + (0x323 << 2)
    ctx->pc = 0x56A2DCu;
    {
        const bool branch_taken_0x56a2dc = (GPR_U64(ctx, 19) != GPR_U64(ctx, 17));
        if (branch_taken_0x56a2dc) {
            ctx->pc = 0x56A2E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x56A2DCu;
            // 0x56a2e0: 0x7bb10090  lq          $s1, 0x90($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56AF6Cu;
            goto label_56af6c;
        }
    }
    ctx->pc = 0x56A2E4u;
    // 0x56a2e4: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x56A2E4u;
    SET_GPR_U32(ctx, 31, 0x56A2ECu);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x56A2E4u, 0x56A2ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56A2ECu;
label_56a2ec:
    // 0x56a2ec: 0x5040031e  beql        $v0, $zero, . + 4 + (0x31E << 2)
    ctx->pc = 0x56A2ECu;
    {
        const bool branch_taken_0x56a2ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x56a2ec) {
            ctx->pc = 0x56A2F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x56A2ECu;
            // 0x56a2f0: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x56A2F4u;
    // 0x56a2f4: 0x1280031b  beqz        $s4, . + 4 + (0x31B << 2)
    ctx->pc = 0x56A2F4u;
    {
        const bool branch_taken_0x56a2f4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x56A2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56A2F4u;
        // 0x56a2f8: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56a2f4) {
            ctx->pc = 0x56AF64u;
            goto label_56af64;
        }
    }
    ctx->pc = 0x56A2FCu;
    // 0x56a2fc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x56A2FCu;
    {
        const bool branch_taken_0x56a2fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56A300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56A2FCu;
        // 0x56a300: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56a2fc) {
            ctx->pc = 0x56A314u;
            goto label_56a314;
        }
    }
    ctx->pc = 0x56A304u;
    // 0x56a304: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x56A304u;
    SET_GPR_U32(ctx, 31, 0x56A30Cu);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x56A304u, 0x56A30Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56A30Cu;
label_56a30c:
    // 0x56a30c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x56A30Cu;
    {
        const bool branch_taken_0x56a30c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56A310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56A30Cu;
        // 0x56a310: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x56a30c) {
            ctx->pc = 0x56A318u;
            goto label_56a318;
        }
    }
    ctx->pc = 0x56A314u;
label_56a314:
    // 0x56a314: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x56a314u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_56a318:
    // 0x56a318: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x56A318u;
    {
        const bool branch_taken_0x56a318 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56A31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56A318u;
        // 0x56a31c: 0x8f82cd9c  lw          $v0, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56a318) {
            ctx->pc = 0x56A338u;
            goto label_56a338;
        }
    }
    ctx->pc = 0x56A320u;
    // 0x56a320: 0xc103930  jal         func_40E4C0
    ctx->pc = 0x56A320u;
    SET_GPR_U32(ctx, 31, 0x56A328u);
    ctx->pc = 0x40E4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40E4C0u, 0x56A320u, 0x56A328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56A328u;
label_56a328:
    // 0x56a328: 0x1440030f  bnez        $v0, . + 4 + (0x30F << 2)
    ctx->pc = 0x56A328u;
    {
        const bool branch_taken_0x56a328 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x56A32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56A328u;
        // 0x56a32c: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56a328) {
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x56A330u;
    // 0x56a330: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x56a330u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x56a334: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x56a334u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
label_56a338:
    // 0x56a338: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x56a338u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x56a33c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x56A33Cu;
    {
        const bool branch_taken_0x56a33c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56A340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56A33Cu;
        // 0x56a340: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56a33c) {
            ctx->pc = 0x56A350u;
            goto label_56a350;
        }
    }
    ctx->pc = 0x56A344u;
    // 0x56a344: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x56a344u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x56a348: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x56a348u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56a34c: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x56a34cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_56a350:
    // 0x56a350: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x56A350u;
    {
        const bool branch_taken_0x56a350 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x56A354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56A350u;
        // 0x56a354: 0x8f82146c  lw          $v0, 0x146C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5228)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56a350) {
            ctx->pc = 0x56A35Cu;
            goto label_56a35c;
        }
    }
    ctx->pc = 0x56A358u;
    // 0x56a358: 0x904400ec  lbu         $a0, 0xEC($v0)
    ctx->pc = 0x56a358u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 236)));
label_56a35c:
    // 0x56a35c: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x56a35cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x56a360: 0x8c6375f0  lw          $v1, 0x75F0($v1)
    ctx->pc = 0x56a360u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9075F0u));
    // 0x56a364: 0x90620024  lbu         $v0, 0x24($v1)
    ctx->pc = 0x56a364u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 36)));
    // 0x56a368: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x56A368u;
    {
        const bool branch_taken_0x56a368 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x56a368) {
            ctx->pc = 0x56A384u;
            goto label_56a384;
        }
    }
    ctx->pc = 0x56A370u;
    // 0x56a370: 0x90620014  lbu         $v0, 0x14($v1)
    ctx->pc = 0x56a370u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x56a374: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x56A374u;
    {
        const bool branch_taken_0x56a374 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x56a374) {
            ctx->pc = 0x56A384u;
            goto label_56a384;
        }
    }
    ctx->pc = 0x56A37Cu;
    // 0x56a37c: 0x90620004  lbu         $v0, 0x4($v1)
    ctx->pc = 0x56a37cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x56a380: 0x2200a  movz        $a0, $zero, $v0
    ctx->pc = 0x56a380u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
label_56a384:
    // 0x56a384: 0x108002f7  beqz        $a0, . + 4 + (0x2F7 << 2)
    ctx->pc = 0x56A384u;
    {
        const bool branch_taken_0x56a384 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x56A388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56A384u;
        // 0x56a388: 0x2403002c  addiu       $v1, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56a384) {
            ctx->pc = 0x56AF64u;
            goto label_56af64;
        }
    }
    ctx->pc = 0x56A38Cu;
    // 0x56a38c: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x56a38cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x56a390: 0x2238018  mult        $s0, $s1, $v1
    ctx->pc = 0x56a390u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x56a394: 0x24120004  addiu       $s2, $zero, 0x4
    ctx->pc = 0x56a394u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x56a398: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x56a398u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x56a39c: 0x8c430104  lw          $v1, 0x104($v0)
    ctx->pc = 0x56a39cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 260)));
    // 0x56a3a0: 0x10720003  beq         $v1, $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x56A3A0u;
    {
        const bool branch_taken_0x56a3a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 18));
        ctx->pc = 0x56A3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56A3A0u;
        // 0x56a3a4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56a3a0) {
            ctx->pc = 0x56A3B0u;
            goto label_56a3b0;
        }
    }
    ctx->pc = 0x56A3A8u;
    // 0x56a3a8: 0xc1597a6  jal         func_565E98
    ctx->pc = 0x56A3A8u;
    SET_GPR_U32(ctx, 31, 0x56A3B0u);
    ctx->pc = 0x56A3ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56A3A8u;
    // 0x56a3ac: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x565E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x565E98u, 0x56A3A8u, 0x56A3B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56A3B0u;
label_56a3b0:
    // 0x56a3b0: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x56a3b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x56a3b4: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x56a3b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x56a3b8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x56A3B8u;
    SET_GPR_U32(ctx, 31, 0x56A3C0u);
    ctx->pc = 0x56A3BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56A3B8u;
    // 0x56a3bc: 0xac520104  sw          $s2, 0x104($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 260), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x56A3B8u, 0x56A3C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56A3C0u;
label_56a3c0:
    // 0x56a3c0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x56a3c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56a3c4: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x56A3C4u;
    SET_GPR_U32(ctx, 31, 0x56A3CCu);
    ctx->pc = 0x56A3C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56A3C4u;
    // 0x56a3c8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x56A3C4u, 0x56A3CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56A3CCu;
label_56a3cc:
    // 0x56a3cc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x56a3ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x56a3d0: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x56a3d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x56a3d4: 0x24634670  addiu       $v1, $v1, 0x4670
    ctx->pc = 0x56a3d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 18032));
    // 0x56a3d8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x56a3d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x56a3dc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x56a3dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x56a3e0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x56a3e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56a3e4: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x56a3e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x56a3e8: 0xc1ec7ec  jal         func_7B1FB0
    ctx->pc = 0x56A3E8u;
    SET_GPR_U32(ctx, 31, 0x56A3F0u);
    ctx->pc = 0x56A3ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56A3E8u;
    // 0x56a3ec: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1FB0u, 0x56A3E8u, 0x56A3F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56A3F0u;
label_56a3f0:
    // 0x56a3f0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x56a3f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56a3f4: 0xc159eb0  jal         func_567AC0
    ctx->pc = 0x56A3F4u;
    SET_GPR_U32(ctx, 31, 0x56A3FCu);
    ctx->pc = 0x56A3F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56A3F4u;
    // 0x56a3f8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x567AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x567AC0u, 0x56A3F4u, 0x56A3FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56A3FCu;
label_56a3fc:
    // 0x56a3fc: 0x13c002da  beqz        $fp, . + 4 + (0x2DA << 2)
    ctx->pc = 0x56A3FCu;
    {
        const bool branch_taken_0x56a3fc = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x56A400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56A3FCu;
        // 0x56a400: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56a3fc) {
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x56A404u;
    // 0x56a404: 0xc15486a  jal         func_5521A8
    ctx->pc = 0x56A404u;
    SET_GPR_U32(ctx, 31, 0x56A40Cu);
    ctx->pc = 0x56A408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56A404u;
    // 0x56a408: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5521A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5521A8u, 0x56A404u, 0x56A40Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56A40Cu;
label_56a40c:
    // 0x56a40c: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x56a40cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x56a410: 0x8c847df8  lw          $a0, 0x7DF8($a0)
    ctx->pc = 0x56a410u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x907DF8u));
    // 0x56a414: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x56a414u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56a418: 0xc1a0bc8  jal         func_682F20
    ctx->pc = 0x56A418u;
    SET_GPR_U32(ctx, 31, 0x56A420u);
    ctx->pc = 0x56A41Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56A418u;
    // 0x56a41c: 0x24060028  addiu       $a2, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682F20u, 0x56A418u, 0x56A420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56A420u;
label_56a420:
    // 0x56a420: 0x100002d1  b           . + 4 + (0x2D1 << 2)
    ctx->pc = 0x56A420u;
    {
        const bool branch_taken_0x56a420 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56A424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56A420u;
        // 0x56a424: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56a420) {
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x56A428u;
label_56a428:
    // 0x56a428: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x56a428u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x56a42c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x56a42cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x56a430: 0x0  nop
    ctx->pc = 0x56a430u;
    // NOP
    // 0x56a434: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x56a434u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x56a438: 0x0  nop
    ctx->pc = 0x56a438u;
    // NOP
    // 0x56a43c: 0x45000011  bc1f        . + 4 + (0x11 << 2)
    ctx->pc = 0x56A43Cu;
    {
        const bool branch_taken_0x56a43c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x56a43c) {
            ctx->pc = 0x56A484u;
            goto label_56a484;
        }
    }
    ctx->pc = 0x56A444u;
    // 0x56a444: 0x1280000f  beqz        $s4, . + 4 + (0xF << 2)
    ctx->pc = 0x56A444u;
    {
        const bool branch_taken_0x56a444 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x56a444) {
            ctx->pc = 0x56A484u;
            goto label_56a484;
        }
    }
    ctx->pc = 0x56A44Cu;
    // 0x56a44c: 0x1630000d  bne         $s1, $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x56A44Cu;
    {
        const bool branch_taken_0x56a44c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 16));
        if (branch_taken_0x56a44c) {
            ctx->pc = 0x56A484u;
            goto label_56a484;
        }
    }
    ctx->pc = 0x56A454u;
    // 0x56a454: 0xc173668  jal         func_5CD9A0
    ctx->pc = 0x56A454u;
    SET_GPR_U32(ctx, 31, 0x56A45Cu);
    ctx->pc = 0x5CD9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CD9A0u, 0x56A454u, 0x56A45Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56A45Cu;
label_56a45c:
    // 0x56a45c: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x56A45Cu;
    {
        const bool branch_taken_0x56a45c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x56A460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56A45Cu;
        // 0x56a460: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56a45c) {
            ctx->pc = 0x56A484u;
            goto label_56a484;
        }
    }
    ctx->pc = 0x56A464u;
    // 0x56a464: 0x12c20007  beq         $s6, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x56A464u;
    {
        const bool branch_taken_0x56a464 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 2));
        ctx->pc = 0x56A468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56A464u;
        // 0x56a468: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56a464) {
            ctx->pc = 0x56A484u;
            goto label_56a484;
        }
    }
    ctx->pc = 0x56A46Cu;
    // 0x56a46c: 0x12c40005  beq         $s6, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x56A46Cu;
    {
        const bool branch_taken_0x56a46c = (GPR_U64(ctx, 22) == GPR_U64(ctx, 4));
        ctx->pc = 0x56A470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56A46Cu;
        // 0x56a470: 0x8f8291b4  lw          $v0, -0x6E4C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56a46c) {
            ctx->pc = 0x56A484u;
            goto label_56a484;
        }
    }
    ctx->pc = 0x56A474u;
    // 0x56a474: 0x8c43015c  lw          $v1, 0x15C($v0)
    ctx->pc = 0x56a474u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 348)));
    // 0x56a478: 0xac44015c  sw          $a0, 0x15C($v0)
    ctx->pc = 0x56a478u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 348), GPR_U32(ctx, 4));
    // 0x56a47c: 0x100002b9  b           . + 4 + (0x2B9 << 2)
    ctx->pc = 0x56A47Cu;
    {
        const bool branch_taken_0x56a47c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56A480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56A47Cu;
        // 0x56a480: 0xac430160  sw          $v1, 0x160($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 352), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56a47c) {
            ctx->pc = 0x56AF64u;
            goto label_56af64;
        }
    }
    ctx->pc = 0x56A484u;
label_56a484:
    // 0x56a484: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x56a484u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x56a488: 0x0  nop
    ctx->pc = 0x56a488u;
    // NOP
    // 0x56a48c: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x56a48cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x56a490: 0x0  nop
    ctx->pc = 0x56a490u;
    // NOP
    // 0x56a494: 0x450002b3  bc1f        . + 4 + (0x2B3 << 2)
    ctx->pc = 0x56A494u;
    {
        const bool branch_taken_0x56a494 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x56A498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56A494u;
        // 0x56a498: 0x8f8391b4  lw          $v1, -0x6E4C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56a494) {
            ctx->pc = 0x56AF64u;
            goto label_56af64;
        }
    }
    ctx->pc = 0x56A49Cu;
    // 0x56a49c: 0x8c620160  lw          $v0, 0x160($v1)
    ctx->pc = 0x56a49cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 352)));
    // 0x56a4a0: 0x100002b0  b           . + 4 + (0x2B0 << 2)
    ctx->pc = 0x56A4A0u;
    {
        const bool branch_taken_0x56a4a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56A4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56A4A0u;
        // 0x56a4a4: 0xac62015c  sw          $v0, 0x15C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 348), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56a4a0) {
            ctx->pc = 0x56AF64u;
            goto label_56af64;
        }
    }
    ctx->pc = 0x56A4A8u;
label_56a4a8:
    // 0x56a4a8: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x56a4a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x56a4ac: 0x8c6375f0  lw          $v1, 0x75F0($v1)
    ctx->pc = 0x56a4acu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9075F0u));
    // 0x56a4b0: 0x90620024  lbu         $v0, 0x24($v1)
    ctx->pc = 0x56a4b0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 36)));
    // 0x56a4b4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x56A4B4u;
    {
        const bool branch_taken_0x56a4b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x56a4b4) {
            ctx->pc = 0x56A4C8u;
            goto label_56a4c8;
        }
    }
    ctx->pc = 0x56A4BCu;
    // 0x56a4bc: 0x90620014  lbu         $v0, 0x14($v1)
    ctx->pc = 0x56a4bcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x56a4c0: 0x144002a9  bnez        $v0, . + 4 + (0x2A9 << 2)
    ctx->pc = 0x56A4C0u;
    {
        const bool branch_taken_0x56a4c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x56A4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56A4C0u;
        // 0x56a4c4: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56a4c0) {
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x56A4C8u;
label_56a4c8:
    // 0x56a4c8: 0x12710004  beq         $s3, $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x56A4C8u;
    {
        const bool branch_taken_0x56a4c8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 17));
        ctx->pc = 0x56A4CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56A4C8u;
        // 0x56a4cc: 0x2403002c  addiu       $v1, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56a4c8) {
            ctx->pc = 0x56A4DCu;
            goto label_56a4dc;
        }
    }
    ctx->pc = 0x56A4D0u;
    // 0x56a4d0: 0x168002a5  bnez        $s4, . + 4 + (0x2A5 << 2)
    ctx->pc = 0x56A4D0u;
    {
        const bool branch_taken_0x56a4d0 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x56A4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56A4D0u;
        // 0x56a4d4: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56a4d0) {
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x56A4D8u;
    // 0x56a4d8: 0x2403002c  addiu       $v1, $zero, 0x2C
    ctx->pc = 0x56a4d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
label_56a4dc:
    // 0x56a4dc: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x56a4dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x56a4e0: 0x2238018  mult        $s0, $s1, $v1
    ctx->pc = 0x56a4e0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x56a4e4: 0x2412000f  addiu       $s2, $zero, 0xF
    ctx->pc = 0x56a4e4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x56a4e8: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x56a4e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x56a4ec: 0x8c430104  lw          $v1, 0x104($v0)
    ctx->pc = 0x56a4ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 260)));
    // 0x56a4f0: 0x10720003  beq         $v1, $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x56A4F0u;
    {
        const bool branch_taken_0x56a4f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 18));
        ctx->pc = 0x56A4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56A4F0u;
        // 0x56a4f4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56a4f0) {
            ctx->pc = 0x56A500u;
            goto label_56a500;
        }
    }
    ctx->pc = 0x56A4F8u;
    // 0x56a4f8: 0xc1597a6  jal         func_565E98
    ctx->pc = 0x56A4F8u;
    SET_GPR_U32(ctx, 31, 0x56A500u);
    ctx->pc = 0x56A4FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56A4F8u;
    // 0x56a4fc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x565E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x565E98u, 0x56A4F8u, 0x56A500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56A500u;
label_56a500:
    // 0x56a500: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x56a500u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x56a504: 0x2902021  addu        $a0, $s4, $s0
    ctx->pc = 0x56a504u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
    // 0x56a508: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x56a508u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x56a50c: 0x3c060087  lui         $a2, 0x87
    ctx->pc = 0x56a50cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)135 << 16));
    // 0x56a510: 0x501821  addu        $v1, $v0, $s0
    ctx->pc = 0x56a510u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x56a514: 0x24c644b0  addiu       $a2, $a2, 0x44B0
    ctx->pc = 0x56a514u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 17584));
    // 0x56a518: 0xac720104  sw          $s2, 0x104($v1)
    ctx->pc = 0x56a518u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 260), GPR_U32(ctx, 18));
    // 0x56a51c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x56a51cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x56a520: 0xa047012d  sb          $a3, 0x12D($v0)
    ctx->pc = 0x56a520u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 301), (uint8_t)GPR_U32(ctx, 7));
    // 0x56a524: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x56a524u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56a528: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x56a528u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x56a52c: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x56a52cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x56a530: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x56a530u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x56a534: 0xa040012c  sb          $zero, 0x12C($v0)
    ctx->pc = 0x56a534u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 300), (uint8_t)GPR_U32(ctx, 0));
    // 0x56a538: 0x8f8391b4  lw          $v1, -0x6E4C($gp)
    ctx->pc = 0x56a538u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x56a53c: 0xa0670298  sb          $a3, 0x298($v1)
    ctx->pc = 0x56a53cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 664), (uint8_t)GPR_U32(ctx, 7));
    // 0x56a540: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x56a540u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x56a544: 0xc1ec7ec  jal         func_7B1FB0
    ctx->pc = 0x56A544u;
    SET_GPR_U32(ctx, 31, 0x56A54Cu);
    ctx->pc = 0x56A548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56A544u;
    // 0x56a548: 0xa0470299  sb          $a3, 0x299($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 665), (uint8_t)GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1FB0u, 0x56A544u, 0x56A54Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56A54Cu;
label_56a54c:
    // 0x56a54c: 0x10000286  b           . + 4 + (0x286 << 2)
    ctx->pc = 0x56A54Cu;
    {
        const bool branch_taken_0x56a54c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56A550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56A54Cu;
        // 0x56a550: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56a54c) {
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x56A554u;
label_56a554:
    // 0x56a554: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x56a554u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x56a558: 0x8c6375f0  lw          $v1, 0x75F0($v1)
    ctx->pc = 0x56a558u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9075F0u));
    // 0x56a55c: 0x90620024  lbu         $v0, 0x24($v1)
    ctx->pc = 0x56a55cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 36)));
    // 0x56a560: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x56A560u;
    {
        const bool branch_taken_0x56a560 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x56a560) {
            ctx->pc = 0x56A564u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x56A560u;
            // 0x56a564: 0x2403002c  addiu       $v1, $zero, 0x2C (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56A578u;
            goto label_56a578;
        }
    }
    ctx->pc = 0x56A568u;
    // 0x56a568: 0x90620014  lbu         $v0, 0x14($v1)
    ctx->pc = 0x56a568u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x56a56c: 0x1440027e  bnez        $v0, . + 4 + (0x27E << 2)
    ctx->pc = 0x56A56Cu;
    {
        const bool branch_taken_0x56a56c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x56A570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56A56Cu;
        // 0x56a570: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56a56c) {
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x56A574u;
    // 0x56a574: 0x2403002c  addiu       $v1, $zero, 0x2C
    ctx->pc = 0x56a574u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
label_56a578:
    // 0x56a578: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x56a578u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x56a57c: 0x2238018  mult        $s0, $s1, $v1
    ctx->pc = 0x56a57cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x56a580: 0x2412000f  addiu       $s2, $zero, 0xF
    ctx->pc = 0x56a580u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x56a584: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x56a584u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x56a588: 0x8c430104  lw          $v1, 0x104($v0)
    ctx->pc = 0x56a588u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 260)));
    // 0x56a58c: 0x10720003  beq         $v1, $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x56A58Cu;
    {
        const bool branch_taken_0x56a58c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 18));
        ctx->pc = 0x56A590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56A58Cu;
        // 0x56a590: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56a58c) {
            ctx->pc = 0x56A59Cu;
            goto label_56a59c;
        }
    }
    ctx->pc = 0x56A594u;
    // 0x56a594: 0xc1597a6  jal         func_565E98
    ctx->pc = 0x56A594u;
    SET_GPR_U32(ctx, 31, 0x56A59Cu);
    ctx->pc = 0x56A598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56A594u;
    // 0x56a598: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x565E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x565E98u, 0x56A594u, 0x56A59Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56A59Cu;
label_56a59c:
    // 0x56a59c: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x56a59cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x56a5a0: 0x2902021  addu        $a0, $s4, $s0
    ctx->pc = 0x56a5a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
    // 0x56a5a4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x56a5a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x56a5a8: 0x3c060087  lui         $a2, 0x87
    ctx->pc = 0x56a5a8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)135 << 16));
    // 0x56a5ac: 0x501821  addu        $v1, $v0, $s0
    ctx->pc = 0x56a5acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x56a5b0: 0x24c644b0  addiu       $a2, $a2, 0x44B0
    ctx->pc = 0x56a5b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 17584));
    // 0x56a5b4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x56a5b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x56a5b8: 0xac720104  sw          $s2, 0x104($v1)
    ctx->pc = 0x56a5b8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 260), GPR_U32(ctx, 18));
    // 0x56a5bc: 0xa045012d  sb          $a1, 0x12D($v0)
    ctx->pc = 0x56a5bcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 301), (uint8_t)GPR_U32(ctx, 5));
    // 0x56a5c0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x56a5c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56a5c4: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x56a5c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x56a5c8: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x56a5c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x56a5cc: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x56a5ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x56a5d0: 0xc1ec7ec  jal         func_7B1FB0
    ctx->pc = 0x56A5D0u;
    SET_GPR_U32(ctx, 31, 0x56A5D8u);
    ctx->pc = 0x56A5D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56A5D0u;
    // 0x56a5d4: 0xa040012c  sb          $zero, 0x12C($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 300), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1FB0u, 0x56A5D0u, 0x56A5D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56A5D8u;
label_56a5d8:
    // 0x56a5d8: 0x10000263  b           . + 4 + (0x263 << 2)
    ctx->pc = 0x56A5D8u;
    {
        const bool branch_taken_0x56a5d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56A5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56A5D8u;
        // 0x56a5dc: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56a5d8) {
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x56A5E0u;
label_56a5e0:
    // 0x56a5e0: 0xc17acca  jal         func_5EB328
    ctx->pc = 0x56A5E0u;
    SET_GPR_U32(ctx, 31, 0x56A5E8u);
    ctx->pc = 0x5EB328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5EB328u, 0x56A5E0u, 0x56A5E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56A5E8u;
label_56a5e8:
    // 0x56a5e8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x56A5E8u;
    {
        const bool branch_taken_0x56a5e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56A5ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56A5E8u;
        // 0x56a5ec: 0x8f8291b4  lw          $v0, -0x6E4C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56a5e8) {
            ctx->pc = 0x56A5FCu;
            goto label_56a5fc;
        }
    }
    ctx->pc = 0x56A5F0u;
    // 0x56a5f0: 0xc17add0  jal         func_5EB740
    ctx->pc = 0x56A5F0u;
    SET_GPR_U32(ctx, 31, 0x56A5F8u);
    ctx->pc = 0x56A5F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56A5F0u;
    // 0x56a5f4: 0x24040068  addiu       $a0, $zero, 0x68 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5EB740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5EB740u, 0x56A5F0u, 0x56A5F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56A5F8u;
label_56a5f8:
    // 0x56a5f8: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x56a5f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
label_56a5fc:
    // 0x56a5fc: 0x90430296  lbu         $v1, 0x296($v0)
    ctx->pc = 0x56a5fcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 662)));
    // 0x56a600: 0x14600258  bnez        $v1, . + 4 + (0x258 << 2)
    ctx->pc = 0x56A600u;
    {
        const bool branch_taken_0x56a600 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x56A604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56A600u;
        // 0x56a604: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56a600) {
            ctx->pc = 0x56AF64u;
            goto label_56af64;
        }
    }
    ctx->pc = 0x56A608u;
    // 0x56a608: 0x56110257  bnel        $s0, $s1, . + 4 + (0x257 << 2)
    ctx->pc = 0x56A608u;
    {
        const bool branch_taken_0x56a608 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 17));
        if (branch_taken_0x56a608) {
            ctx->pc = 0x56A60Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x56A608u;
            // 0x56a60c: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x56A610u;
    // 0x56a610: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x56a610u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x56a614: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x56a614u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x56a618: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x56a618u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x56a61c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x56A61Cu;
    {
        const bool branch_taken_0x56a61c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56A620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56A61Cu;
        // 0x56a620: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56a61c) {
            ctx->pc = 0x56A630u;
            goto label_56a630;
        }
    }
    ctx->pc = 0x56A624u;
    // 0x56a624: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x56a624u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x56a628: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x56a628u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56a62c: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x56a62cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_56a630:
    // 0x56a630: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x56A630u;
    {
        const bool branch_taken_0x56a630 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x56A634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56A630u;
        // 0x56a634: 0x8f82146c  lw          $v0, 0x146C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5228)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56a630) {
            ctx->pc = 0x56A63Cu;
            goto label_56a63c;
        }
    }
    ctx->pc = 0x56A638u;
    // 0x56a638: 0x904400d4  lbu         $a0, 0xD4($v0)
    ctx->pc = 0x56a638u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 212)));
label_56a63c:
    // 0x56a63c: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x56a63cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x56a640: 0x8c6375f0  lw          $v1, 0x75F0($v1)
    ctx->pc = 0x56a640u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9075F0u));
    // 0x56a644: 0x90620024  lbu         $v0, 0x24($v1)
    ctx->pc = 0x56a644u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 36)));
    // 0x56a648: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x56A648u;
    {
        const bool branch_taken_0x56a648 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x56a648) {
            ctx->pc = 0x56A664u;
            goto label_56a664;
        }
    }
    ctx->pc = 0x56A650u;
    // 0x56a650: 0x90620014  lbu         $v0, 0x14($v1)
    ctx->pc = 0x56a650u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x56a654: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x56A654u;
    {
        const bool branch_taken_0x56a654 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x56a654) {
            ctx->pc = 0x56A664u;
            goto label_56a664;
        }
    }
    ctx->pc = 0x56A65Cu;
    // 0x56a65c: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x56a65cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x56a660: 0x2200b  movn        $a0, $zero, $v0
    ctx->pc = 0x56a660u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
label_56a664:
    // 0x56a664: 0x10800240  beqz        $a0, . + 4 + (0x240 << 2)
    ctx->pc = 0x56A664u;
    {
        const bool branch_taken_0x56a664 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x56A668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56A664u;
        // 0x56a668: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56a664) {
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x56A66Cu;
    // 0x56a66c: 0x1280023f  beqz        $s4, . + 4 + (0x23F << 2)
    ctx->pc = 0x56A66Cu;
    {
        const bool branch_taken_0x56a66c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x56A670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56A66Cu;
        // 0x56a670: 0x7bb10090  lq          $s1, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56a66c) {
            ctx->pc = 0x56AF6Cu;
            goto label_56af6c;
        }
    }
    ctx->pc = 0x56A674u;
    // 0x56a674: 0x90a2028c  lbu         $v0, 0x28C($a1)
    ctx->pc = 0x56a674u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 652)));
    // 0x56a678: 0x1040023d  beqz        $v0, . + 4 + (0x23D << 2)
    ctx->pc = 0x56A678u;
    {
        const bool branch_taken_0x56a678 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56A67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56A678u;
        // 0x56a67c: 0x7bb20080  lq          $s2, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56a678) {
            ctx->pc = 0x56AF70u;
            goto label_56af70;
        }
    }
    ctx->pc = 0x56A680u;
    // 0x56a680: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x56a680u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x56a684: 0x0  nop
    ctx->pc = 0x56a684u;
    // NOP
    // 0x56a688: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x56a688u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x56a68c: 0x0  nop
    ctx->pc = 0x56a68cu;
    // NOP
    // 0x56a690: 0x45000079  bc1f        . + 4 + (0x79 << 2)
    ctx->pc = 0x56A690u;
    {
        const bool branch_taken_0x56a690 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x56a690) {
            ctx->pc = 0x56A878u;
            goto label_56a878;
        }
    }
    ctx->pc = 0x56A698u;
    // 0x56a698: 0xc172dcc  jal         func_5CB730
    ctx->pc = 0x56A698u;
    SET_GPR_U32(ctx, 31, 0x56A6A0u);
    ctx->pc = 0x5CB730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CB730u, 0x56A698u, 0x56A6A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56A6A0u;
label_56a6a0:
    // 0x56a6a0: 0x10000077  b           . + 4 + (0x77 << 2)
    ctx->pc = 0x56A6A0u;
    {
        const bool branch_taken_0x56a6a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x56a6a0) {
            ctx->pc = 0x56A880u;
            goto label_56a880;
        }
    }
    ctx->pc = 0x56A6A8u;
label_56a6a8:
    // 0x56a6a8: 0xc17acca  jal         func_5EB328
    ctx->pc = 0x56A6A8u;
    SET_GPR_U32(ctx, 31, 0x56A6B0u);
    ctx->pc = 0x5EB328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5EB328u, 0x56A6A8u, 0x56A6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56A6B0u;
label_56a6b0:
    // 0x56a6b0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x56A6B0u;
    {
        const bool branch_taken_0x56a6b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56A6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56A6B0u;
        // 0x56a6b4: 0x8f8291b4  lw          $v0, -0x6E4C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56a6b0) {
            ctx->pc = 0x56A6C4u;
            goto label_56a6c4;
        }
    }
    ctx->pc = 0x56A6B8u;
    // 0x56a6b8: 0xc17add0  jal         func_5EB740
    ctx->pc = 0x56A6B8u;
    SET_GPR_U32(ctx, 31, 0x56A6C0u);
    ctx->pc = 0x56A6BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56A6B8u;
    // 0x56a6bc: 0x24040067  addiu       $a0, $zero, 0x67 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 103));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5EB740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5EB740u, 0x56A6B8u, 0x56A6C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56A6C0u;
label_56a6c0:
    // 0x56a6c0: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x56a6c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
label_56a6c4:
    // 0x56a6c4: 0x90430296  lbu         $v1, 0x296($v0)
    ctx->pc = 0x56a6c4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 662)));
    // 0x56a6c8: 0x14600226  bnez        $v1, . + 4 + (0x226 << 2)
    ctx->pc = 0x56A6C8u;
    {
        const bool branch_taken_0x56a6c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x56A6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56A6C8u;
        // 0x56a6cc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56a6c8) {
            ctx->pc = 0x56AF64u;
            goto label_56af64;
        }
    }
    ctx->pc = 0x56A6D0u;
    // 0x56a6d0: 0x56110225  bnel        $s0, $s1, . + 4 + (0x225 << 2)
    ctx->pc = 0x56A6D0u;
    {
        const bool branch_taken_0x56a6d0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 17));
        if (branch_taken_0x56a6d0) {
            ctx->pc = 0x56A6D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x56A6D0u;
            // 0x56a6d4: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x56A6D8u;
    // 0x56a6d8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x56a6d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x56a6dc: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x56a6dcu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x56a6e0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x56a6e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x56a6e4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x56A6E4u;
    {
        const bool branch_taken_0x56a6e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56A6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56A6E4u;
        // 0x56a6e8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56a6e4) {
            ctx->pc = 0x56A6F8u;
            goto label_56a6f8;
        }
    }
    ctx->pc = 0x56A6ECu;
    // 0x56a6ec: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x56a6ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x56a6f0: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x56a6f0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56a6f4: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x56a6f4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_56a6f8:
    // 0x56a6f8: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x56A6F8u;
    {
        const bool branch_taken_0x56a6f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x56A6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56A6F8u;
        // 0x56a6fc: 0x8f82146c  lw          $v0, 0x146C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5228)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56a6f8) {
            ctx->pc = 0x56A704u;
            goto label_56a704;
        }
    }
    ctx->pc = 0x56A700u;
    // 0x56a700: 0x904400d4  lbu         $a0, 0xD4($v0)
    ctx->pc = 0x56a700u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 212)));
label_56a704:
    // 0x56a704: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x56a704u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x56a708: 0x8c6375f0  lw          $v1, 0x75F0($v1)
    ctx->pc = 0x56a708u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9075F0u));
    // 0x56a70c: 0x90620024  lbu         $v0, 0x24($v1)
    ctx->pc = 0x56a70cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 36)));
    // 0x56a710: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x56A710u;
    {
        const bool branch_taken_0x56a710 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x56a710) {
            ctx->pc = 0x56A72Cu;
            goto label_56a72c;
        }
    }
    ctx->pc = 0x56A718u;
    // 0x56a718: 0x90620014  lbu         $v0, 0x14($v1)
    ctx->pc = 0x56a718u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x56a71c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x56A71Cu;
    {
        const bool branch_taken_0x56a71c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x56a71c) {
            ctx->pc = 0x56A72Cu;
            goto label_56a72c;
        }
    }
    ctx->pc = 0x56A724u;
    // 0x56a724: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x56a724u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x56a728: 0x2200b  movn        $a0, $zero, $v0
    ctx->pc = 0x56a728u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
label_56a72c:
    // 0x56a72c: 0x1080020e  beqz        $a0, . + 4 + (0x20E << 2)
    ctx->pc = 0x56A72Cu;
    {
        const bool branch_taken_0x56a72c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x56A730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56A72Cu;
        // 0x56a730: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56a72c) {
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x56A734u;
    // 0x56a734: 0x1280020d  beqz        $s4, . + 4 + (0x20D << 2)
    ctx->pc = 0x56A734u;
    {
        const bool branch_taken_0x56a734 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x56A738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56A734u;
        // 0x56a738: 0x7bb10090  lq          $s1, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56a734) {
            ctx->pc = 0x56AF6Cu;
            goto label_56af6c;
        }
    }
    ctx->pc = 0x56A73Cu;
    // 0x56a73c: 0x90a2028c  lbu         $v0, 0x28C($a1)
    ctx->pc = 0x56a73cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 652)));
    // 0x56a740: 0x1040020b  beqz        $v0, . + 4 + (0x20B << 2)
    ctx->pc = 0x56A740u;
    {
        const bool branch_taken_0x56a740 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56A744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56A740u;
        // 0x56a744: 0x7bb20080  lq          $s2, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56a740) {
            ctx->pc = 0x56AF70u;
            goto label_56af70;
        }
    }
    ctx->pc = 0x56A748u;
    // 0x56a748: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x56a748u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x56a74c: 0x0  nop
    ctx->pc = 0x56a74cu;
    // NOP
    // 0x56a750: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x56a750u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x56a754: 0x0  nop
    ctx->pc = 0x56a754u;
    // NOP
    // 0x56a758: 0x4501008f  bc1t        . + 4 + (0x8F << 2)
    ctx->pc = 0x56A758u;
    {
        const bool branch_taken_0x56a758 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x56a758) {
            ctx->pc = 0x56A998u;
            goto label_56a998;
        }
    }
    ctx->pc = 0x56A760u;
    // 0x56a760: 0x1000006a  b           . + 4 + (0x6A << 2)
    ctx->pc = 0x56A760u;
    {
        const bool branch_taken_0x56a760 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x56a760) {
            ctx->pc = 0x56A90Cu;
            goto label_56a90c;
        }
    }
    ctx->pc = 0x56A768u;
label_56a768:
    // 0x56a768: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x56a768u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x56a76c: 0x90430296  lbu         $v1, 0x296($v0)
    ctx->pc = 0x56a76cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 662)));
    // 0x56a770: 0x146001fc  bnez        $v1, . + 4 + (0x1FC << 2)
    ctx->pc = 0x56A770u;
    {
        const bool branch_taken_0x56a770 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x56A774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56A770u;
        // 0x56a774: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56a770) {
            ctx->pc = 0x56AF64u;
            goto label_56af64;
        }
    }
    ctx->pc = 0x56A778u;
    // 0x56a778: 0x561101fb  bnel        $s0, $s1, . + 4 + (0x1FB << 2)
    ctx->pc = 0x56A778u;
    {
        const bool branch_taken_0x56a778 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 17));
        if (branch_taken_0x56a778) {
            ctx->pc = 0x56A77Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x56A778u;
            // 0x56a77c: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x56A780u;
    // 0x56a780: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x56a780u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x56a784: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x56a784u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x56a788: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x56a788u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x56a78c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x56A78Cu;
    {
        const bool branch_taken_0x56a78c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56A790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56A78Cu;
        // 0x56a790: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56a78c) {
            ctx->pc = 0x56A7A0u;
            goto label_56a7a0;
        }
    }
    ctx->pc = 0x56A794u;
    // 0x56a794: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x56a794u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x56a798: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x56a798u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56a79c: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x56a79cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_56a7a0:
    // 0x56a7a0: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x56A7A0u;
    {
        const bool branch_taken_0x56a7a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x56A7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56A7A0u;
        // 0x56a7a4: 0x8f82146c  lw          $v0, 0x146C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5228)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56a7a0) {
            ctx->pc = 0x56A7ACu;
            goto label_56a7ac;
        }
    }
    ctx->pc = 0x56A7A8u;
    // 0x56a7a8: 0x904400d4  lbu         $a0, 0xD4($v0)
    ctx->pc = 0x56a7a8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 212)));
label_56a7ac:
    // 0x56a7ac: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x56a7acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x56a7b0: 0x8c6375f0  lw          $v1, 0x75F0($v1)
    ctx->pc = 0x56a7b0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9075F0u));
    // 0x56a7b4: 0x90620024  lbu         $v0, 0x24($v1)
    ctx->pc = 0x56a7b4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 36)));
    // 0x56a7b8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x56A7B8u;
    {
        const bool branch_taken_0x56a7b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x56a7b8) {
            ctx->pc = 0x56A7D4u;
            goto label_56a7d4;
        }
    }
    ctx->pc = 0x56A7C0u;
    // 0x56a7c0: 0x90620014  lbu         $v0, 0x14($v1)
    ctx->pc = 0x56a7c0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x56a7c4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x56A7C4u;
    {
        const bool branch_taken_0x56a7c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x56a7c4) {
            ctx->pc = 0x56A7D4u;
            goto label_56a7d4;
        }
    }
    ctx->pc = 0x56A7CCu;
    // 0x56a7cc: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x56a7ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x56a7d0: 0x2200b  movn        $a0, $zero, $v0
    ctx->pc = 0x56a7d0u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
label_56a7d4:
    // 0x56a7d4: 0x108001e4  beqz        $a0, . + 4 + (0x1E4 << 2)
    ctx->pc = 0x56A7D4u;
    {
        const bool branch_taken_0x56a7d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x56A7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56A7D4u;
        // 0x56a7d8: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56a7d4) {
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x56A7DCu;
    // 0x56a7dc: 0x128001e3  beqz        $s4, . + 4 + (0x1E3 << 2)
    ctx->pc = 0x56A7DCu;
    {
        const bool branch_taken_0x56a7dc = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x56A7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56A7DCu;
        // 0x56a7e0: 0x7bb10090  lq          $s1, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56a7dc) {
            ctx->pc = 0x56AF6Cu;
            goto label_56af6c;
        }
    }
    ctx->pc = 0x56A7E4u;
    // 0x56a7e4: 0x90a2028c  lbu         $v0, 0x28C($a1)
    ctx->pc = 0x56a7e4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 652)));
    // 0x56a7e8: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x56A7E8u;
    {
        const bool branch_taken_0x56a7e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x56a7e8) {
            ctx->pc = 0x56A880u;
            goto label_56a880;
        }
    }
    ctx->pc = 0x56A7F0u;
    // 0x56a7f0: 0xc172dcc  jal         func_5CB730
    ctx->pc = 0x56A7F0u;
    SET_GPR_U32(ctx, 31, 0x56A7F8u);
    ctx->pc = 0x5CB730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CB730u, 0x56A7F0u, 0x56A7F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56A7F8u;
label_56a7f8:
    // 0x56a7f8: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x56A7F8u;
    {
        const bool branch_taken_0x56a7f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x56a7f8) {
            ctx->pc = 0x56A880u;
            goto label_56a880;
        }
    }
    ctx->pc = 0x56A800u;
label_56a800:
    // 0x56a800: 0x561101d9  bnel        $s0, $s1, . + 4 + (0x1D9 << 2)
    ctx->pc = 0x56A800u;
    {
        const bool branch_taken_0x56a800 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 17));
        if (branch_taken_0x56a800) {
            ctx->pc = 0x56A804u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x56A800u;
            // 0x56a804: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x56A808u;
    // 0x56a808: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x56a808u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x56a80c: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x56a80cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x56a810: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x56a810u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x56a814: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x56A814u;
    {
        const bool branch_taken_0x56a814 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56A818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56A814u;
        // 0x56a818: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56a814) {
            ctx->pc = 0x56A828u;
            goto label_56a828;
        }
    }
    ctx->pc = 0x56A81Cu;
    // 0x56a81c: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x56a81cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x56a820: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x56a820u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56a824: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x56a824u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_56a828:
    // 0x56a828: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x56A828u;
    {
        const bool branch_taken_0x56a828 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x56A82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56A828u;
        // 0x56a82c: 0x8f82146c  lw          $v0, 0x146C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5228)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56a828) {
            ctx->pc = 0x56A834u;
            goto label_56a834;
        }
    }
    ctx->pc = 0x56A830u;
    // 0x56a830: 0x904400d4  lbu         $a0, 0xD4($v0)
    ctx->pc = 0x56a830u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 212)));
label_56a834:
    // 0x56a834: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x56a834u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x56a838: 0x8c6375f0  lw          $v1, 0x75F0($v1)
    ctx->pc = 0x56a838u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9075F0u));
    // 0x56a83c: 0x90620024  lbu         $v0, 0x24($v1)
    ctx->pc = 0x56a83cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 36)));
    // 0x56a840: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x56A840u;
    {
        const bool branch_taken_0x56a840 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x56a840) {
            ctx->pc = 0x56A85Cu;
            goto label_56a85c;
        }
    }
    ctx->pc = 0x56A848u;
    // 0x56a848: 0x90620014  lbu         $v0, 0x14($v1)
    ctx->pc = 0x56a848u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x56a84c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x56A84Cu;
    {
        const bool branch_taken_0x56a84c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x56a84c) {
            ctx->pc = 0x56A85Cu;
            goto label_56a85c;
        }
    }
    ctx->pc = 0x56A854u;
    // 0x56a854: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x56a854u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x56a858: 0x2200b  movn        $a0, $zero, $v0
    ctx->pc = 0x56a858u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
label_56a85c:
    // 0x56a85c: 0x108001c2  beqz        $a0, . + 4 + (0x1C2 << 2)
    ctx->pc = 0x56A85Cu;
    {
        const bool branch_taken_0x56a85c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x56A860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56A85Cu;
        // 0x56a860: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56a85c) {
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x56A864u;
    // 0x56a864: 0x128001c0  beqz        $s4, . + 4 + (0x1C0 << 2)
    ctx->pc = 0x56A864u;
    {
        const bool branch_taken_0x56a864 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x56A868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56A864u;
        // 0x56a868: 0x8f8291b4  lw          $v0, -0x6E4C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56a864) {
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x56A86Cu;
    // 0x56a86c: 0x9043028c  lbu         $v1, 0x28C($v0)
    ctx->pc = 0x56a86cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 652)));
    // 0x56a870: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x56A870u;
    {
        const bool branch_taken_0x56a870 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x56a870) {
            ctx->pc = 0x56A880u;
            goto label_56a880;
        }
    }
    ctx->pc = 0x56A878u;
label_56a878:
    // 0x56a878: 0xc172db2  jal         func_5CB6C8
    ctx->pc = 0x56A878u;
    SET_GPR_U32(ctx, 31, 0x56A880u);
    ctx->pc = 0x5CB6C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CB6C8u, 0x56A878u, 0x56A880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56A880u;
label_56a880:
    // 0x56a880: 0xc184f7e  jal         func_613DF8
    ctx->pc = 0x56A880u;
    SET_GPR_U32(ctx, 31, 0x56A888u);
    ctx->pc = 0x56A884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56A880u;
    // 0x56a884: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x613DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x613DF8u, 0x56A880u, 0x56A888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56A888u;
label_56a888:
    // 0x56a888: 0x100001b7  b           . + 4 + (0x1B7 << 2)
    ctx->pc = 0x56A888u;
    {
        const bool branch_taken_0x56a888 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56A88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56A888u;
        // 0x56a88c: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56a888) {
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x56A890u;
label_56a890:
    // 0x56a890: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x56a890u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x56a894: 0x90430296  lbu         $v1, 0x296($v0)
    ctx->pc = 0x56a894u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 662)));
    // 0x56a898: 0x546001b3  bnel        $v1, $zero, . + 4 + (0x1B3 << 2)
    ctx->pc = 0x56A898u;
    {
        const bool branch_taken_0x56a898 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x56a898) {
            ctx->pc = 0x56A89Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x56A898u;
            // 0x56a89c: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x56A8A0u;
    // 0x56a8a0: 0x561101b1  bnel        $s0, $s1, . + 4 + (0x1B1 << 2)
    ctx->pc = 0x56A8A0u;
    {
        const bool branch_taken_0x56a8a0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 17));
        if (branch_taken_0x56a8a0) {
            ctx->pc = 0x56A8A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x56A8A0u;
            // 0x56a8a4: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x56A8A8u;
    // 0x56a8a8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x56a8a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x56a8ac: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x56a8acu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x56a8b0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x56a8b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x56a8b4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x56A8B4u;
    {
        const bool branch_taken_0x56a8b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56A8B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56A8B4u;
        // 0x56a8b8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56a8b4) {
            ctx->pc = 0x56A8C8u;
            goto label_56a8c8;
        }
    }
    ctx->pc = 0x56A8BCu;
    // 0x56a8bc: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x56a8bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x56a8c0: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x56a8c0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56a8c4: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x56a8c4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_56a8c8:
    // 0x56a8c8: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x56A8C8u;
    {
        const bool branch_taken_0x56a8c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x56A8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56A8C8u;
        // 0x56a8cc: 0x8f82146c  lw          $v0, 0x146C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5228)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56a8c8) {
            ctx->pc = 0x56A8D4u;
            goto label_56a8d4;
        }
    }
    ctx->pc = 0x56A8D0u;
    // 0x56a8d0: 0x904400d4  lbu         $a0, 0xD4($v0)
    ctx->pc = 0x56a8d0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 212)));
label_56a8d4:
    // 0x56a8d4: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x56a8d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x56a8d8: 0x8c6375f0  lw          $v1, 0x75F0($v1)
    ctx->pc = 0x56a8d8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9075F0u));
    // 0x56a8dc: 0x90620024  lbu         $v0, 0x24($v1)
    ctx->pc = 0x56a8dcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 36)));
    // 0x56a8e0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x56A8E0u;
    {
        const bool branch_taken_0x56a8e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x56a8e0) {
            ctx->pc = 0x56A8FCu;
            goto label_56a8fc;
        }
    }
    ctx->pc = 0x56A8E8u;
    // 0x56a8e8: 0x90620014  lbu         $v0, 0x14($v1)
    ctx->pc = 0x56a8e8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x56a8ec: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x56A8ECu;
    {
        const bool branch_taken_0x56a8ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x56a8ec) {
            ctx->pc = 0x56A8FCu;
            goto label_56a8fc;
        }
    }
    ctx->pc = 0x56A8F4u;
    // 0x56a8f4: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x56a8f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x56a8f8: 0x2200b  movn        $a0, $zero, $v0
    ctx->pc = 0x56a8f8u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
label_56a8fc:
    // 0x56a8fc: 0x1080019a  beqz        $a0, . + 4 + (0x19A << 2)
    ctx->pc = 0x56A8FCu;
    {
        const bool branch_taken_0x56a8fc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x56A900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56A8FCu;
        // 0x56a900: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56a8fc) {
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x56A904u;
    // 0x56a904: 0x12800199  beqz        $s4, . + 4 + (0x199 << 2)
    ctx->pc = 0x56A904u;
    {
        const bool branch_taken_0x56a904 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x56A908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56A904u;
        // 0x56a908: 0x7bb10090  lq          $s1, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56a904) {
            ctx->pc = 0x56AF6Cu;
            goto label_56af6c;
        }
    }
    ctx->pc = 0x56A90Cu;
label_56a90c:
    // 0x56a90c: 0xc172d8a  jal         func_5CB628
    ctx->pc = 0x56A90Cu;
    SET_GPR_U32(ctx, 31, 0x56A914u);
    ctx->pc = 0x5CB628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CB628u, 0x56A90Cu, 0x56A914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56A914u;
label_56a914:
    // 0x56a914: 0x10000194  b           . + 4 + (0x194 << 2)
    ctx->pc = 0x56A914u;
    {
        const bool branch_taken_0x56a914 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56A918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56A914u;
        // 0x56a918: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56a914) {
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x56A91Cu;
label_56a91c:
    // 0x56a91c: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x56a91cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x56a920: 0x90430296  lbu         $v1, 0x296($v0)
    ctx->pc = 0x56a920u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 662)));
    // 0x56a924: 0x54600190  bnel        $v1, $zero, . + 4 + (0x190 << 2)
    ctx->pc = 0x56A924u;
    {
        const bool branch_taken_0x56a924 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x56a924) {
            ctx->pc = 0x56A928u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x56A924u;
            // 0x56a928: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x56A92Cu;
    // 0x56a92c: 0x5611018e  bnel        $s0, $s1, . + 4 + (0x18E << 2)
    ctx->pc = 0x56A92Cu;
    {
        const bool branch_taken_0x56a92c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 17));
        if (branch_taken_0x56a92c) {
            ctx->pc = 0x56A930u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x56A92Cu;
            // 0x56a930: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x56A934u;
    // 0x56a934: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x56a934u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x56a938: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x56a938u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x56a93c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x56a93cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x56a940: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x56A940u;
    {
        const bool branch_taken_0x56a940 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56A944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56A940u;
        // 0x56a944: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56a940) {
            ctx->pc = 0x56A954u;
            goto label_56a954;
        }
    }
    ctx->pc = 0x56A948u;
    // 0x56a948: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x56a948u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x56a94c: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x56a94cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56a950: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x56a950u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_56a954:
    // 0x56a954: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x56A954u;
    {
        const bool branch_taken_0x56a954 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x56A958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56A954u;
        // 0x56a958: 0x8f82146c  lw          $v0, 0x146C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5228)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56a954) {
            ctx->pc = 0x56A960u;
            goto label_56a960;
        }
    }
    ctx->pc = 0x56A95Cu;
    // 0x56a95c: 0x904400d4  lbu         $a0, 0xD4($v0)
    ctx->pc = 0x56a95cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 212)));
label_56a960:
    // 0x56a960: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x56a960u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x56a964: 0x8c6375f0  lw          $v1, 0x75F0($v1)
    ctx->pc = 0x56a964u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9075F0u));
    // 0x56a968: 0x90620024  lbu         $v0, 0x24($v1)
    ctx->pc = 0x56a968u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 36)));
    // 0x56a96c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x56A96Cu;
    {
        const bool branch_taken_0x56a96c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x56a96c) {
            ctx->pc = 0x56A988u;
            goto label_56a988;
        }
    }
    ctx->pc = 0x56A974u;
    // 0x56a974: 0x90620014  lbu         $v0, 0x14($v1)
    ctx->pc = 0x56a974u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x56a978: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x56A978u;
    {
        const bool branch_taken_0x56a978 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x56a978) {
            ctx->pc = 0x56A988u;
            goto label_56a988;
        }
    }
    ctx->pc = 0x56A980u;
    // 0x56a980: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x56a980u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x56a984: 0x2200b  movn        $a0, $zero, $v0
    ctx->pc = 0x56a984u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
label_56a988:
    // 0x56a988: 0x10800177  beqz        $a0, . + 4 + (0x177 << 2)
    ctx->pc = 0x56A988u;
    {
        const bool branch_taken_0x56a988 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x56A98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56A988u;
        // 0x56a98c: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56a988) {
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x56A990u;
    // 0x56a990: 0x12800176  beqz        $s4, . + 4 + (0x176 << 2)
    ctx->pc = 0x56A990u;
    {
        const bool branch_taken_0x56a990 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x56A994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56A990u;
        // 0x56a994: 0x7bb10090  lq          $s1, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56a990) {
            ctx->pc = 0x56AF6Cu;
            goto label_56af6c;
        }
    }
    ctx->pc = 0x56A998u;
label_56a998:
    // 0x56a998: 0xc172d9e  jal         func_5CB678
    ctx->pc = 0x56A998u;
    SET_GPR_U32(ctx, 31, 0x56A9A0u);
    ctx->pc = 0x5CB678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CB678u, 0x56A998u, 0x56A9A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56A9A0u;
label_56a9a0:
    // 0x56a9a0: 0x10000171  b           . + 4 + (0x171 << 2)
    ctx->pc = 0x56A9A0u;
    {
        const bool branch_taken_0x56a9a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56A9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56A9A0u;
        // 0x56a9a4: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56a9a0) {
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x56A9A8u;
label_56a9a8:
    // 0x56a9a8: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x56a9a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x56a9ac: 0x8c63a50c  lw          $v1, -0x5AF4($v1)
    ctx->pc = 0x56a9acu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x56a9b0: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x56A9B0u;
    {
        const bool branch_taken_0x56a9b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x56A9B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56A9B0u;
        // 0x56a9b4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56a9b0) {
            ctx->pc = 0x56A9C0u;
            goto label_56a9c0;
        }
    }
    ctx->pc = 0x56A9B8u;
    // 0x56a9b8: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x56a9b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x56a9bc: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x56a9bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_56a9c0:
    // 0x56a9c0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x56A9C0u;
    {
        const bool branch_taken_0x56a9c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56A9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56A9C0u;
        // 0x56a9c4: 0x2402002c  addiu       $v0, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56a9c0) {
            ctx->pc = 0x56A9E0u;
            goto label_56a9e0;
        }
    }
    ctx->pc = 0x56A9C8u;
    // 0x56a9c8: 0x8f8391b4  lw          $v1, -0x6E4C($gp)
    ctx->pc = 0x56a9c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x56a9cc: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x56a9ccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x56a9d0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x56a9d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x56a9d4: 0x8064011e  lb          $a0, 0x11E($v1)
    ctx->pc = 0x56a9d4u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 286)));
    // 0x56a9d8: 0x14800163  bnez        $a0, . + 4 + (0x163 << 2)
    ctx->pc = 0x56A9D8u;
    {
        const bool branch_taken_0x56a9d8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x56A9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56A9D8u;
        // 0x56a9dc: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56a9d8) {
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x56A9E0u;
label_56a9e0:
    // 0x56a9e0: 0xc159896  jal         func_566258
    ctx->pc = 0x56A9E0u;
    SET_GPR_U32(ctx, 31, 0x56A9E8u);
    ctx->pc = 0x56A9E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56A9E0u;
    // 0x56a9e4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x566258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x566258u, 0x56A9E0u, 0x56A9E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56A9E8u;
label_56a9e8:
    // 0x56a9e8: 0x12e00005  beqz        $s7, . + 4 + (0x5 << 2)
    ctx->pc = 0x56A9E8u;
    {
        const bool branch_taken_0x56a9e8 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x56A9ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56A9E8u;
        // 0x56a9ec: 0x24020094  addiu       $v0, $zero, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 148));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56a9e8) {
            ctx->pc = 0x56AA00u;
            goto label_56aa00;
        }
    }
    ctx->pc = 0x56A9F0u;
    // 0x56a9f0: 0x1242015c  beq         $s2, $v0, . + 4 + (0x15C << 2)
    ctx->pc = 0x56A9F0u;
    {
        const bool branch_taken_0x56a9f0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x56A9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56A9F0u;
        // 0x56a9f4: 0x24020096  addiu       $v0, $zero, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56a9f0) {
            ctx->pc = 0x56AF64u;
            goto label_56af64;
        }
    }
    ctx->pc = 0x56A9F8u;
    // 0x56a9f8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x56A9F8u;
    {
        const bool branch_taken_0x56a9f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x56a9f8) {
            ctx->pc = 0x56AA0Cu;
            goto label_56aa0c;
        }
    }
    ctx->pc = 0x56AA00u;
label_56aa00:
    // 0x56aa00: 0x24020095  addiu       $v0, $zero, 0x95
    ctx->pc = 0x56aa00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 149));
    // 0x56aa04: 0x12420157  beq         $s2, $v0, . + 4 + (0x157 << 2)
    ctx->pc = 0x56AA04u;
    {
        const bool branch_taken_0x56aa04 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x56AA08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56AA04u;
        // 0x56aa08: 0x24020097  addiu       $v0, $zero, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 151));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56aa04) {
            ctx->pc = 0x56AF64u;
            goto label_56af64;
        }
    }
    ctx->pc = 0x56AA0Cu;
label_56aa0c:
    // 0x56aa0c: 0x12420155  beq         $s2, $v0, . + 4 + (0x155 << 2)
    ctx->pc = 0x56AA0Cu;
    {
        const bool branch_taken_0x56aa0c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x56AA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56AA0Cu;
        // 0x56aa10: 0x8f83cd9c  lw          $v1, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56aa0c) {
            ctx->pc = 0x56AF64u;
            goto label_56af64;
        }
    }
    ctx->pc = 0x56AA14u;
    // 0x56aa14: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x56AA14u;
    {
        const bool branch_taken_0x56aa14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x56AA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56AA14u;
        // 0x56aa18: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56aa14) {
            ctx->pc = 0x56AA24u;
            goto label_56aa24;
        }
    }
    ctx->pc = 0x56AA1Cu;
    // 0x56aa1c: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x56aa1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x56aa20: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x56aa20u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_56aa24:
    // 0x56aa24: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x56AA24u;
    {
        const bool branch_taken_0x56aa24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56AA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56AA24u;
        // 0x56aa28: 0x2402002c  addiu       $v0, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56aa24) {
            ctx->pc = 0x56AA44u;
            goto label_56aa44;
        }
    }
    ctx->pc = 0x56AA2Cu;
    // 0x56aa2c: 0x8f8391b4  lw          $v1, -0x6E4C($gp)
    ctx->pc = 0x56aa2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x56aa30: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x56aa30u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x56aa34: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x56aa34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x56aa38: 0x8064011e  lb          $a0, 0x11E($v1)
    ctx->pc = 0x56aa38u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 286)));
    // 0x56aa3c: 0x1480014a  bnez        $a0, . + 4 + (0x14A << 2)
    ctx->pc = 0x56AA3Cu;
    {
        const bool branch_taken_0x56aa3c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x56AA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56AA3Cu;
        // 0x56aa40: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56aa3c) {
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x56AA44u;
label_56aa44:
    // 0x56aa44: 0xc11e670  jal         func_4799C0
    ctx->pc = 0x56AA44u;
    SET_GPR_U32(ctx, 31, 0x56AA4Cu);
    ctx->pc = 0x56AA48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56AA44u;
    // 0x56aa48: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4799C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4799C0u, 0x56AA44u, 0x56AA4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56AA4Cu;
label_56aa4c:
    // 0x56aa4c: 0x14400146  bnez        $v0, . + 4 + (0x146 << 2)
    ctx->pc = 0x56AA4Cu;
    {
        const bool branch_taken_0x56aa4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x56AA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56AA4Cu;
        // 0x56aa50: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56aa4c) {
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x56AA54u;
    // 0x56aa54: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x56aa54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x56aa58: 0x56820144  bnel        $s4, $v0, . + 4 + (0x144 << 2)
    ctx->pc = 0x56AA58u;
    {
        const bool branch_taken_0x56aa58 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        if (branch_taken_0x56aa58) {
            ctx->pc = 0x56AA5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x56AA58u;
            // 0x56aa5c: 0x7bb10090  lq          $s1, 0x90($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56AF6Cu;
            goto label_56af6c;
        }
    }
    ctx->pc = 0x56AA60u;
    // 0x56aa60: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x56aa60u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x56aa64: 0x0  nop
    ctx->pc = 0x56aa64u;
    // NOP
    // 0x56aa68: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x56aa68u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x56aa6c: 0x0  nop
    ctx->pc = 0x56aa6cu;
    // NOP
    // 0x56aa70: 0x4503013e  bc1tl       . + 4 + (0x13E << 2)
    ctx->pc = 0x56AA70u;
    {
        const bool branch_taken_0x56aa70 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x56aa70) {
            ctx->pc = 0x56AA74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x56AA70u;
            // 0x56aa74: 0x7bb10090  lq          $s1, 0x90($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56AF6Cu;
            goto label_56af6c;
        }
    }
    ctx->pc = 0x56AA78u;
    // 0x56aa78: 0x3c040093  lui         $a0, 0x93
    ctx->pc = 0x56aa78u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)147 << 16));
    // 0x56aa7c: 0xc186d7a  jal         func_61B5E8
    ctx->pc = 0x56AA7Cu;
    SET_GPR_U32(ctx, 31, 0x56AA84u);
    ctx->pc = 0x56AA80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56AA7Cu;
    // 0x56aa80: 0x248402e0  addiu       $a0, $a0, 0x2E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 736));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61B5E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61B5E8u, 0x56AA7Cu, 0x56AA84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56AA84u;
label_56aa84:
    // 0x56aa84: 0x54400138  bnel        $v0, $zero, . + 4 + (0x138 << 2)
    ctx->pc = 0x56AA84u;
    {
        const bool branch_taken_0x56aa84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x56aa84) {
            ctx->pc = 0x56AA88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x56AA84u;
            // 0x56aa88: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x56AA8Cu;
    // 0x56aa8c: 0xc167884  jal         func_59E210
    ctx->pc = 0x56AA8Cu;
    SET_GPR_U32(ctx, 31, 0x56AA94u);
    ctx->pc = 0x59E210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59E210u, 0x56AA8Cu, 0x56AA94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56AA94u;
label_56aa94:
    // 0x56aa94: 0x10510133  beq         $v0, $s1, . + 4 + (0x133 << 2)
    ctx->pc = 0x56AA94u;
    {
        const bool branch_taken_0x56aa94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x56AA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56AA94u;
        // 0x56aa98: 0x8f8491b4  lw          $a0, -0x6E4C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56aa94) {
            ctx->pc = 0x56AF64u;
            goto label_56af64;
        }
    }
    ctx->pc = 0x56AA9Cu;
    // 0x56aa9c: 0x8c820268  lw          $v0, 0x268($a0)
    ctx->pc = 0x56aa9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 616)));
    // 0x56aaa0: 0x5c400131  bgtzl       $v0, . + 4 + (0x131 << 2)
    ctx->pc = 0x56AAA0u;
    {
        const bool branch_taken_0x56aaa0 = (GPR_S32(ctx, 2) > 0);
        if (branch_taken_0x56aaa0) {
            ctx->pc = 0x56AAA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x56AAA0u;
            // 0x56aaa4: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x56AAA8u;
    // 0x56aaa8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x56aaa8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x56aaac: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x56aaacu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x56aab0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x56aab0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x56aab4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x56AAB4u;
    {
        const bool branch_taken_0x56aab4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56AAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56AAB4u;
        // 0x56aab8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56aab4) {
            ctx->pc = 0x56AAC8u;
            goto label_56aac8;
        }
    }
    ctx->pc = 0x56AABCu;
    // 0x56aabc: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x56aabcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x56aac0: 0x280182d  daddu       $v1, $s4, $zero
    ctx->pc = 0x56aac0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56aac4: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x56aac4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_56aac8:
    // 0x56aac8: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x56AAC8u;
    {
        const bool branch_taken_0x56aac8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x56AACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56AAC8u;
        // 0x56aacc: 0x8f82146c  lw          $v0, 0x146C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5228)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56aac8) {
            ctx->pc = 0x56AAD4u;
            goto label_56aad4;
        }
    }
    ctx->pc = 0x56AAD0u;
    // 0x56aad0: 0x904500e0  lbu         $a1, 0xE0($v0)
    ctx->pc = 0x56aad0u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 224)));
label_56aad4:
    // 0x56aad4: 0x10a00059  beqz        $a1, . + 4 + (0x59 << 2)
    ctx->pc = 0x56AAD4u;
    {
        const bool branch_taken_0x56aad4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x56AAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56AAD4u;
        // 0x56aad8: 0x2642ff6a  addiu       $v0, $s2, -0x96 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967146));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56aad4) {
            ctx->pc = 0x56AC3Cu;
            goto label_56ac3c;
        }
    }
    ctx->pc = 0x56AADCu;
    // 0x56aadc: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x56aadcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x56aae0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x56AAE0u;
    {
        const bool branch_taken_0x56aae0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56AAE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56AAE0u;
        // 0x56aae4: 0x2402002c  addiu       $v0, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56aae0) {
            ctx->pc = 0x56AB08u;
            goto label_56ab08;
        }
    }
    ctx->pc = 0x56AAE8u;
    // 0x56aae8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x56aae8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x56aaec: 0x2222818  mult        $a1, $s1, $v0
    ctx->pc = 0x56aaecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x56aaf0: 0xa41021  addu        $v0, $a1, $a0
    ctx->pc = 0x56aaf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x56aaf4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x56aaf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x56aaf8: 0xc159896  jal         func_566258
    ctx->pc = 0x56AAF8u;
    SET_GPR_U32(ctx, 31, 0x56AB00u);
    ctx->pc = 0x56AAFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56AAF8u;
    // 0x56aafc: 0xa043011e  sb          $v1, 0x11E($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 286), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x566258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x566258u, 0x56AAF8u, 0x56AB00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56AB00u;
label_56ab00:
    // 0x56ab00: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x56AB00u;
    {
        const bool branch_taken_0x56ab00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56AB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56AB00u;
        // 0x56ab04: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56ab00) {
            ctx->pc = 0x56AB8Cu;
            goto label_56ab8c;
        }
    }
    ctx->pc = 0x56AB08u;
label_56ab08:
    // 0x56ab08: 0x2642ff6c  addiu       $v0, $s2, -0x94
    ctx->pc = 0x56ab08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967148));
    // 0x56ab0c: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x56ab0cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x56ab10: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x56AB10u;
    {
        const bool branch_taken_0x56ab10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56AB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56AB10u;
        // 0x56ab14: 0x2402002c  addiu       $v0, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56ab10) {
            ctx->pc = 0x56AB88u;
            goto label_56ab88;
        }
    }
    ctx->pc = 0x56AB18u;
    // 0x56ab18: 0x2222818  mult        $a1, $s1, $v0
    ctx->pc = 0x56ab18u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x56ab1c: 0xa41021  addu        $v0, $a1, $a0
    ctx->pc = 0x56ab1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x56ab20: 0xa054011e  sb          $s4, 0x11E($v0)
    ctx->pc = 0x56ab20u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 286), (uint8_t)GPR_U32(ctx, 20));
    // 0x56ab24: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x56ab24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x56ab28: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x56ab28u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x56ab2c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x56AB2Cu;
    {
        const bool branch_taken_0x56ab2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56AB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56AB2Cu;
        // 0x56ab30: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56ab2c) {
            ctx->pc = 0x56AB40u;
            goto label_56ab40;
        }
    }
    ctx->pc = 0x56AB34u;
    // 0x56ab34: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x56ab34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x56ab38: 0x280182d  daddu       $v1, $s4, $zero
    ctx->pc = 0x56ab38u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56ab3c: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x56ab3cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_56ab40:
    // 0x56ab40: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x56AB40u;
    {
        const bool branch_taken_0x56ab40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x56AB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56AB40u;
        // 0x56ab44: 0x8f82cd9c  lw          $v0, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56ab40) {
            ctx->pc = 0x56AB5Cu;
            goto label_56ab5c;
        }
    }
    ctx->pc = 0x56AB48u;
    // 0x56ab48: 0xc1d1cf4  jal         func_7473D0
    ctx->pc = 0x56AB48u;
    SET_GPR_U32(ctx, 31, 0x56AB50u);
    ctx->pc = 0x56AB4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56AB48u;
    // 0x56ab4c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7473D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7473D0u, 0x56AB48u, 0x56AB50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56AB50u;
label_56ab50:
    // 0x56ab50: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x56ab50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x56ab54: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x56AB54u;
    {
        const bool branch_taken_0x56ab54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x56AB58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56AB54u;
        // 0x56ab58: 0x8f82cd9c  lw          $v0, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56ab54) {
            ctx->pc = 0x56AB78u;
            goto label_56ab78;
        }
    }
    ctx->pc = 0x56AB5Cu;
label_56ab5c:
    // 0x56ab5c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x56AB5Cu;
    {
        const bool branch_taken_0x56ab5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56AB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56AB5Cu;
        // 0x56ab60: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56ab5c) {
            ctx->pc = 0x56AB70u;
            goto label_56ab70;
        }
    }
    ctx->pc = 0x56AB64u;
    // 0x56ab64: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x56ab64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x56ab68: 0x280182d  daddu       $v1, $s4, $zero
    ctx->pc = 0x56ab68u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56ab6c: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x56ab6cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_56ab70:
    // 0x56ab70: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x56AB70u;
    {
        const bool branch_taken_0x56ab70 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x56AB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56AB70u;
        // 0x56ab74: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56ab70) {
            ctx->pc = 0x56AB8Cu;
            goto label_56ab8c;
        }
    }
    ctx->pc = 0x56AB78u;
label_56ab78:
    // 0x56ab78: 0xc16348c  jal         func_58D230
    ctx->pc = 0x56AB78u;
    SET_GPR_U32(ctx, 31, 0x56AB80u);
    ctx->pc = 0x56AB7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56AB78u;
    // 0x56ab7c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58D230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58D230u, 0x56AB78u, 0x56AB80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56AB80u;
label_56ab80:
    // 0x56ab80: 0xc1546fc  jal         func_551BF0
    ctx->pc = 0x56AB80u;
    SET_GPR_U32(ctx, 31, 0x56AB88u);
    ctx->pc = 0x551BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x551BF0u, 0x56AB80u, 0x56AB88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56AB88u;
label_56ab88:
    // 0x56ab88: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x56ab88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_56ab8c:
    // 0x56ab8c: 0xc15b8d6  jal         func_56E358
    ctx->pc = 0x56AB8Cu;
    SET_GPR_U32(ctx, 31, 0x56AB94u);
    ctx->pc = 0x56AB90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56AB8Cu;
    // 0x56ab90: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x56E358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x56E358u, 0x56AB8Cu, 0x56AB94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56AB94u;
label_56ab94:
    // 0x56ab94: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x56ab94u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x56ab98: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x56ab98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56ab9c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x56ab9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56aba0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x56aba0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56aba4: 0xc15b94a  jal         func_56E528
    ctx->pc = 0x56ABA4u;
    SET_GPR_U32(ctx, 31, 0x56ABACu);
    ctx->pc = 0x56ABA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56ABA4u;
    // 0x56aba8: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x56E528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x56E528u, 0x56ABA4u, 0x56ABACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56ABACu;
label_56abac:
    // 0x56abac: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x56ABACu;
    SET_GPR_U32(ctx, 31, 0x56ABB4u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x56ABACu, 0x56ABB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56ABB4u;
label_56abb4:
    // 0x56abb4: 0x145100ec  bne         $v0, $s1, . + 4 + (0xEC << 2)
    ctx->pc = 0x56ABB4u;
    {
        const bool branch_taken_0x56abb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x56ABB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56ABB4u;
        // 0x56abb8: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56abb4) {
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x56ABBCu;
    // 0x56abbc: 0x2402002c  addiu       $v0, $zero, 0x2C
    ctx->pc = 0x56abbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x56abc0: 0x8f8391b4  lw          $v1, -0x6E4C($gp)
    ctx->pc = 0x56abc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x56abc4: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x56abc4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x56abc8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x56abc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x56abcc: 0x90640118  lbu         $a0, 0x118($v1)
    ctx->pc = 0x56abccu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 280)));
    // 0x56abd0: 0x108000e5  beqz        $a0, . + 4 + (0xE5 << 2)
    ctx->pc = 0x56ABD0u;
    {
        const bool branch_taken_0x56abd0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x56ABD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56ABD0u;
        // 0x56abd4: 0x8f82cd9c  lw          $v0, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56abd0) {
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x56ABD8u;
    // 0x56abd8: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x56abd8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x56abdc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x56ABDCu;
    {
        const bool branch_taken_0x56abdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56ABE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56ABDCu;
        // 0x56abe0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56abdc) {
            ctx->pc = 0x56ABF0u;
            goto label_56abf0;
        }
    }
    ctx->pc = 0x56ABE4u;
    // 0x56abe4: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x56abe4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x56abe8: 0x200182d  daddu       $v1, $s0, $zero
    ctx->pc = 0x56abe8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56abec: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x56abecu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_56abf0:
    // 0x56abf0: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x56ABF0u;
    {
        const bool branch_taken_0x56abf0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x56abf0) {
            ctx->pc = 0x56AC24u;
            goto label_56ac24;
        }
    }
    ctx->pc = 0x56ABF8u;
    // 0x56abf8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x56ABF8u;
    SET_GPR_U32(ctx, 31, 0x56AC00u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x56ABF8u, 0x56AC00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56AC00u;
label_56ac00:
    // 0x56ac00: 0xc1d1cf4  jal         func_7473D0
    ctx->pc = 0x56AC00u;
    SET_GPR_U32(ctx, 31, 0x56AC08u);
    ctx->pc = 0x56AC04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56AC00u;
    // 0x56ac04: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7473D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7473D0u, 0x56AC00u, 0x56AC08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56AC08u;
label_56ac08:
    // 0x56ac08: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x56ac08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x56ac0c: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x56AC0Cu;
    {
        const bool branch_taken_0x56ac0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x56ac0c) {
            ctx->pc = 0x56AC10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x56AC0Cu;
            // 0x56ac10: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56AC24u;
            goto label_56ac24;
        }
    }
    ctx->pc = 0x56AC14u;
    // 0x56ac14: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x56AC14u;
    SET_GPR_U32(ctx, 31, 0x56AC1Cu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x56AC14u, 0x56AC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56AC1Cu;
label_56ac1c:
    // 0x56ac1c: 0x54510001  bnel        $v0, $s1, . + 4 + (0x1 << 2)
    ctx->pc = 0x56AC1Cu;
    {
        const bool branch_taken_0x56ac1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x56ac1c) {
            ctx->pc = 0x56AC20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x56AC1Cu;
            // 0x56ac20: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56AC24u;
            goto label_56ac24;
        }
    }
    ctx->pc = 0x56AC24u;
label_56ac24:
    // 0x56ac24: 0x120000d0  beqz        $s0, . + 4 + (0xD0 << 2)
    ctx->pc = 0x56AC24u;
    {
        const bool branch_taken_0x56ac24 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x56AC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56AC24u;
        // 0x56ac28: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56ac24) {
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x56AC2Cu;
    // 0x56ac2c: 0xc1673d6  jal         func_59CF58
    ctx->pc = 0x56AC2Cu;
    SET_GPR_U32(ctx, 31, 0x56AC34u);
    ctx->pc = 0x59CF58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CF58u, 0x56AC2Cu, 0x56AC34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56AC34u;
label_56ac34:
    // 0x56ac34: 0x100000cc  b           . + 4 + (0xCC << 2)
    ctx->pc = 0x56AC34u;
    {
        const bool branch_taken_0x56ac34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56AC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56AC34u;
        // 0x56ac38: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56ac34) {
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x56AC3Cu;
label_56ac3c:
    // 0x56ac3c: 0xc159896  jal         func_566258
    ctx->pc = 0x56AC3Cu;
    SET_GPR_U32(ctx, 31, 0x56AC44u);
    ctx->pc = 0x56AC40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56AC3Cu;
    // 0x56ac40: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x566258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x566258u, 0x56AC3Cu, 0x56AC44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56AC44u;
label_56ac44:
    // 0x56ac44: 0x100000c8  b           . + 4 + (0xC8 << 2)
    ctx->pc = 0x56AC44u;
    {
        const bool branch_taken_0x56ac44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56AC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56AC44u;
        // 0x56ac48: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56ac44) {
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x56AC4Cu;
label_56ac4c:
    // 0x56ac4c: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x56AC4Cu;
    SET_GPR_U32(ctx, 31, 0x56AC54u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x56AC4Cu, 0x56AC54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56AC54u;
label_56ac54:
    // 0x56ac54: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x56ac54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x56ac58: 0x504300c3  beql        $v0, $v1, . + 4 + (0xC3 << 2)
    ctx->pc = 0x56AC58u;
    {
        const bool branch_taken_0x56ac58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x56ac58) {
            ctx->pc = 0x56AC5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x56AC58u;
            // 0x56ac5c: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x56AC60u;
    // 0x56ac60: 0x3c013f7f  lui         $at, 0x3F7F
    ctx->pc = 0x56ac60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16255 << 16));
    // 0x56ac64: 0x3421fffe  ori         $at, $at, 0xFFFE
    ctx->pc = 0x56ac64u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65534);
    // 0x56ac68: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x56ac68u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x56ac6c: 0x0  nop
    ctx->pc = 0x56ac6cu;
    // NOP
    // 0x56ac70: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x56ac70u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x56ac74: 0x0  nop
    ctx->pc = 0x56ac74u;
    // NOP
    // 0x56ac78: 0x45010009  bc1t        . + 4 + (0x9 << 2)
    ctx->pc = 0x56AC78u;
    {
        const bool branch_taken_0x56ac78 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x56ac78) {
            ctx->pc = 0x56ACA0u;
            goto label_56aca0;
        }
    }
    ctx->pc = 0x56AC80u;
    // 0x56ac80: 0x3c01bf7f  lui         $at, 0xBF7F
    ctx->pc = 0x56ac80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49023 << 16));
    // 0x56ac84: 0x3421fffe  ori         $at, $at, 0xFFFE
    ctx->pc = 0x56ac84u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65534);
    // 0x56ac88: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x56ac88u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x56ac8c: 0x0  nop
    ctx->pc = 0x56ac8cu;
    // NOP
    // 0x56ac90: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x56ac90u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x56ac94: 0x0  nop
    ctx->pc = 0x56ac94u;
    // NOP
    // 0x56ac98: 0x450200b3  bc1fl       . + 4 + (0xB3 << 2)
    ctx->pc = 0x56AC98u;
    {
        const bool branch_taken_0x56ac98 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x56ac98) {
            ctx->pc = 0x56AC9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x56AC98u;
            // 0x56ac9c: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x56ACA0u;
label_56aca0:
    // 0x56aca0: 0x3c01bf7f  lui         $at, 0xBF7F
    ctx->pc = 0x56aca0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49023 << 16));
    // 0x56aca4: 0x3421fffe  ori         $at, $at, 0xFFFE
    ctx->pc = 0x56aca4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65534);
    // 0x56aca8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x56aca8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x56acac: 0x0  nop
    ctx->pc = 0x56acacu;
    // NOP
    // 0x56acb0: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x56acb0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x56acb4: 0x0  nop
    ctx->pc = 0x56acb4u;
    // NOP
    // 0x56acb8: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x56ACB8u;
    {
        const bool branch_taken_0x56acb8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x56ACBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56ACB8u;
        // 0x56acbc: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56acb8) {
            ctx->pc = 0x56ACC4u;
            goto label_56acc4;
        }
    }
    ctx->pc = 0x56ACC0u;
    // 0x56acc0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x56acc0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_56acc4:
    // 0x56acc4: 0xc14af36  jal         func_52BCD8
    ctx->pc = 0x56ACC4u;
    SET_GPR_U32(ctx, 31, 0x56ACCCu);
    ctx->pc = 0x52BCD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BCD8u, 0x56ACC4u, 0x56ACCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56ACCCu;
label_56accc:
    // 0x56accc: 0xc14af3a  jal         func_52BCE8
    ctx->pc = 0x56ACCCu;
    SET_GPR_U32(ctx, 31, 0x56ACD4u);
    ctx->pc = 0x56ACD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56ACCCu;
    // 0x56acd0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BCE8u, 0x56ACCCu, 0x56ACD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56ACD4u;
label_56acd4:
    // 0x56acd4: 0x8c43009c  lw          $v1, 0x9C($v0)
    ctx->pc = 0x56acd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 156)));
    // 0x56acd8: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x56acd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x56acdc: 0x506200a2  beql        $v1, $v0, . + 4 + (0xA2 << 2)
    ctx->pc = 0x56ACDCu;
    {
        const bool branch_taken_0x56acdc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x56acdc) {
            ctx->pc = 0x56ACE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x56ACDCu;
            // 0x56ace0: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x56ACE4u;
    // 0x56ace4: 0x528000a0  beql        $s4, $zero, . + 4 + (0xA0 << 2)
    ctx->pc = 0x56ACE4u;
    {
        const bool branch_taken_0x56ace4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x56ace4) {
            ctx->pc = 0x56ACE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x56ACE4u;
            // 0x56ace8: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x56ACECu;
    // 0x56acec: 0x1630000b  bne         $s1, $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x56ACECu;
    {
        const bool branch_taken_0x56acec = (GPR_U64(ctx, 17) != GPR_U64(ctx, 16));
        ctx->pc = 0x56ACF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56ACECu;
        // 0x56acf0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56acec) {
            ctx->pc = 0x56AD1Cu;
            goto label_56ad1c;
        }
    }
    ctx->pc = 0x56ACF4u;
    // 0x56acf4: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x56ACF4u;
    SET_GPR_U32(ctx, 31, 0x56ACFCu);
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x56ACF4u, 0x56ACFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56ACFCu;
label_56acfc:
    // 0x56acfc: 0x1040007e  beqz        $v0, . + 4 + (0x7E << 2)
    ctx->pc = 0x56ACFCu;
    {
        const bool branch_taken_0x56acfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56AD00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56ACFCu;
        // 0x56ad00: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56acfc) {
            ctx->pc = 0x56AEF8u;
            goto label_56aef8;
        }
    }
    ctx->pc = 0x56AD04u;
    // 0x56ad04: 0xc167250  jal         func_59C940
    ctx->pc = 0x56AD04u;
    SET_GPR_U32(ctx, 31, 0x56AD0Cu);
    ctx->pc = 0x56AD08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56AD04u;
    // 0x56ad08: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59C940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59C940u, 0x56AD04u, 0x56AD0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56AD0Cu;
label_56ad0c:
    // 0x56ad0c: 0xc184f7e  jal         func_613DF8
    ctx->pc = 0x56AD0Cu;
    SET_GPR_U32(ctx, 31, 0x56AD14u);
    ctx->pc = 0x56AD10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56AD0Cu;
    // 0x56ad10: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x613DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x613DF8u, 0x56AD0Cu, 0x56AD14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56AD14u;
label_56ad14:
    // 0x56ad14: 0x10000094  b           . + 4 + (0x94 << 2)
    ctx->pc = 0x56AD14u;
    {
        const bool branch_taken_0x56ad14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56AD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56AD14u;
        // 0x56ad18: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56ad14) {
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x56AD1Cu;
label_56ad1c:
    // 0x56ad1c: 0xc167250  jal         func_59C940
    ctx->pc = 0x56AD1Cu;
    SET_GPR_U32(ctx, 31, 0x56AD24u);
    ctx->pc = 0x56AD20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56AD1Cu;
    // 0x56ad20: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59C940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59C940u, 0x56AD1Cu, 0x56AD24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56AD24u;
label_56ad24:
    // 0x56ad24: 0x10000090  b           . + 4 + (0x90 << 2)
    ctx->pc = 0x56AD24u;
    {
        const bool branch_taken_0x56ad24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56AD28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56AD24u;
        // 0x56ad28: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56ad24) {
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x56AD2Cu;
label_56ad2c:
    // 0x56ad2c: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x56AD2Cu;
    SET_GPR_U32(ctx, 31, 0x56AD34u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x56AD2Cu, 0x56AD34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56AD34u;
label_56ad34:
    // 0x56ad34: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x56ad34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x56ad38: 0x5043008b  beql        $v0, $v1, . + 4 + (0x8B << 2)
    ctx->pc = 0x56AD38u;
    {
        const bool branch_taken_0x56ad38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x56ad38) {
            ctx->pc = 0x56AD3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x56AD38u;
            // 0x56ad3c: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x56AD40u;
    // 0x56ad40: 0x3c013f7f  lui         $at, 0x3F7F
    ctx->pc = 0x56ad40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16255 << 16));
    // 0x56ad44: 0x3421fffe  ori         $at, $at, 0xFFFE
    ctx->pc = 0x56ad44u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65534);
    // 0x56ad48: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x56ad48u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x56ad4c: 0x0  nop
    ctx->pc = 0x56ad4cu;
    // NOP
    // 0x56ad50: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x56ad50u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x56ad54: 0x0  nop
    ctx->pc = 0x56ad54u;
    // NOP
    // 0x56ad58: 0x45010009  bc1t        . + 4 + (0x9 << 2)
    ctx->pc = 0x56AD58u;
    {
        const bool branch_taken_0x56ad58 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x56ad58) {
            ctx->pc = 0x56AD80u;
            goto label_56ad80;
        }
    }
    ctx->pc = 0x56AD60u;
    // 0x56ad60: 0x3c01bf7f  lui         $at, 0xBF7F
    ctx->pc = 0x56ad60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49023 << 16));
    // 0x56ad64: 0x3421fffe  ori         $at, $at, 0xFFFE
    ctx->pc = 0x56ad64u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65534);
    // 0x56ad68: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x56ad68u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x56ad6c: 0x0  nop
    ctx->pc = 0x56ad6cu;
    // NOP
    // 0x56ad70: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x56ad70u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x56ad74: 0x0  nop
    ctx->pc = 0x56ad74u;
    // NOP
    // 0x56ad78: 0x4502007b  bc1fl       . + 4 + (0x7B << 2)
    ctx->pc = 0x56AD78u;
    {
        const bool branch_taken_0x56ad78 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x56ad78) {
            ctx->pc = 0x56AD7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x56AD78u;
            // 0x56ad7c: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x56AD80u;
label_56ad80:
    // 0x56ad80: 0x3c01bf7f  lui         $at, 0xBF7F
    ctx->pc = 0x56ad80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49023 << 16));
    // 0x56ad84: 0x3421fffe  ori         $at, $at, 0xFFFE
    ctx->pc = 0x56ad84u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65534);
    // 0x56ad88: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x56ad88u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x56ad8c: 0x0  nop
    ctx->pc = 0x56ad8cu;
    // NOP
    // 0x56ad90: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x56ad90u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x56ad94: 0x0  nop
    ctx->pc = 0x56ad94u;
    // NOP
    // 0x56ad98: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x56AD98u;
    {
        const bool branch_taken_0x56ad98 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x56AD9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56AD98u;
        // 0x56ad9c: 0x24120002  addiu       $s2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56ad98) {
            ctx->pc = 0x56ADA4u;
            goto label_56ada4;
        }
    }
    ctx->pc = 0x56ADA0u;
    // 0x56ada0: 0x24120003  addiu       $s2, $zero, 0x3
    ctx->pc = 0x56ada0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_56ada4:
    // 0x56ada4: 0xc14af36  jal         func_52BCD8
    ctx->pc = 0x56ADA4u;
    SET_GPR_U32(ctx, 31, 0x56ADACu);
    ctx->pc = 0x52BCD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BCD8u, 0x56ADA4u, 0x56ADACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56ADACu;
label_56adac:
    // 0x56adac: 0xc14af3a  jal         func_52BCE8
    ctx->pc = 0x56ADACu;
    SET_GPR_U32(ctx, 31, 0x56ADB4u);
    ctx->pc = 0x56ADB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56ADACu;
    // 0x56adb0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BCE8u, 0x56ADACu, 0x56ADB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56ADB4u;
label_56adb4:
    // 0x56adb4: 0x8c43009c  lw          $v1, 0x9C($v0)
    ctx->pc = 0x56adb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 156)));
    // 0x56adb8: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x56adb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x56adbc: 0x1462004a  bne         $v1, $v0, . + 4 + (0x4A << 2)
    ctx->pc = 0x56ADBCu;
    {
        const bool branch_taken_0x56adbc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x56ADC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56ADBCu;
        // 0x56adc0: 0x8f849e80  lw          $a0, -0x6180($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56adbc) {
            ctx->pc = 0x56AEE8u;
            goto label_56aee8;
        }
    }
    ctx->pc = 0x56ADC4u;
    // 0x56adc4: 0x90820014  lbu         $v0, 0x14($a0)
    ctx->pc = 0x56adc4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x56adc8: 0x50400067  beql        $v0, $zero, . + 4 + (0x67 << 2)
    ctx->pc = 0x56ADC8u;
    {
        const bool branch_taken_0x56adc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x56adc8) {
            ctx->pc = 0x56ADCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x56ADC8u;
            // 0x56adcc: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x56ADD0u;
    // 0x56add0: 0xc18cdd8  jal         func_633760
    ctx->pc = 0x56ADD0u;
    SET_GPR_U32(ctx, 31, 0x56ADD8u);
    ctx->pc = 0x633760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633760u, 0x56ADD0u, 0x56ADD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56ADD8u;
label_56add8:
    // 0x56add8: 0x10400062  beqz        $v0, . + 4 + (0x62 << 2)
    ctx->pc = 0x56ADD8u;
    {
        const bool branch_taken_0x56add8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56ADDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56ADD8u;
        // 0x56addc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56add8) {
            ctx->pc = 0x56AF64u;
            goto label_56af64;
        }
    }
    ctx->pc = 0x56ADE0u;
    // 0x56ade0: 0x16420061  bne         $s2, $v0, . + 4 + (0x61 << 2)
    ctx->pc = 0x56ADE0u;
    {
        const bool branch_taken_0x56ade0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x56ADE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56ADE0u;
        // 0x56ade4: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56ade0) {
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x56ADE8u;
    // 0x56ade8: 0xc18cd60  jal         func_633580
    ctx->pc = 0x56ADE8u;
    SET_GPR_U32(ctx, 31, 0x56ADF0u);
    ctx->pc = 0x56ADECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56ADE8u;
    // 0x56adec: 0x8f849e80  lw          $a0, -0x6180($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x633580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633580u, 0x56ADE8u, 0x56ADF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56ADF0u;
label_56adf0:
    // 0x56adf0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x56adf0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56adf4: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x56adf4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x56adf8: 0xc168916  jal         func_5A2458
    ctx->pc = 0x56ADF8u;
    SET_GPR_U32(ctx, 31, 0x56AE00u);
    ctx->pc = 0x56ADFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56ADF8u;
    // 0x56adfc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A2458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A2458u, 0x56ADF8u, 0x56AE00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56AE00u;
label_56ae00:
    // 0x56ae00: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x56ae00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56ae04: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x56ae04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56ae08: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x56ae08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56ae0c: 0x24060016  addiu       $a2, $zero, 0x16
    ctx->pc = 0x56ae0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x56ae10: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x56AE10u;
    SET_GPR_U32(ctx, 31, 0x56AE18u);
    ctx->pc = 0x56AE14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56AE10u;
    // 0x56ae14: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x56AE10u, 0x56AE18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56AE18u;
label_56ae18:
    // 0x56ae18: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x56ae18u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56ae1c: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x56ae1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x56ae20: 0x1642001c  bne         $s2, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x56AE20u;
    {
        const bool branch_taken_0x56ae20 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x56AE24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56AE20u;
        // 0x56ae24: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56ae20) {
            ctx->pc = 0x56AE94u;
            goto label_56ae94;
        }
    }
    ctx->pc = 0x56AE28u;
    // 0x56ae28: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x56ae28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56ae2c: 0x24060025  addiu       $a2, $zero, 0x25
    ctx->pc = 0x56ae2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x56ae30: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x56AE30u;
    SET_GPR_U32(ctx, 31, 0x56AE38u);
    ctx->pc = 0x56AE34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56AE30u;
    // 0x56ae34: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x56AE30u, 0x56AE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56AE38u;
label_56ae38:
    // 0x56ae38: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x56ae38u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56ae3c: 0x16320015  bne         $s1, $s2, . + 4 + (0x15 << 2)
    ctx->pc = 0x56AE3Cu;
    {
        const bool branch_taken_0x56ae3c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 18));
        ctx->pc = 0x56AE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56AE3Cu;
        // 0x56ae40: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56ae3c) {
            ctx->pc = 0x56AE94u;
            goto label_56ae94;
        }
    }
    ctx->pc = 0x56AE44u;
    // 0x56ae44: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x56ae44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56ae48: 0x24060026  addiu       $a2, $zero, 0x26
    ctx->pc = 0x56ae48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x56ae4c: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x56AE4Cu;
    SET_GPR_U32(ctx, 31, 0x56AE54u);
    ctx->pc = 0x56AE50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56AE4Cu;
    // 0x56ae50: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x56AE4Cu, 0x56AE54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56AE54u;
label_56ae54:
    // 0x56ae54: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x56ae54u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56ae58: 0x1651000e  bne         $s2, $s1, . + 4 + (0xE << 2)
    ctx->pc = 0x56AE58u;
    {
        const bool branch_taken_0x56ae58 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 17));
        ctx->pc = 0x56AE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56AE58u;
        // 0x56ae5c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56ae58) {
            ctx->pc = 0x56AE94u;
            goto label_56ae94;
        }
    }
    ctx->pc = 0x56AE60u;
    // 0x56ae60: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x56ae60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56ae64: 0x24060028  addiu       $a2, $zero, 0x28
    ctx->pc = 0x56ae64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x56ae68: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x56AE68u;
    SET_GPR_U32(ctx, 31, 0x56AE70u);
    ctx->pc = 0x56AE6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56AE68u;
    // 0x56ae6c: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x56AE68u, 0x56AE70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56AE70u;
label_56ae70:
    // 0x56ae70: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x56ae70u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56ae74: 0x16320007  bne         $s1, $s2, . + 4 + (0x7 << 2)
    ctx->pc = 0x56AE74u;
    {
        const bool branch_taken_0x56ae74 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 18));
        ctx->pc = 0x56AE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56AE74u;
        // 0x56ae78: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56ae74) {
            ctx->pc = 0x56AE94u;
            goto label_56ae94;
        }
    }
    ctx->pc = 0x56AE7Cu;
    // 0x56ae7c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x56ae7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56ae80: 0x24060027  addiu       $a2, $zero, 0x27
    ctx->pc = 0x56ae80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x56ae84: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x56AE84u;
    SET_GPR_U32(ctx, 31, 0x56AE8Cu);
    ctx->pc = 0x56AE88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56AE84u;
    // 0x56ae88: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x56AE84u, 0x56AE8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56AE8Cu;
label_56ae8c:
    // 0x56ae8c: 0x10510035  beq         $v0, $s1, . + 4 + (0x35 << 2)
    ctx->pc = 0x56AE8Cu;
    {
        const bool branch_taken_0x56ae8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x56AE90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56AE8Cu;
        // 0x56ae90: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56ae8c) {
            ctx->pc = 0x56AF64u;
            goto label_56af64;
        }
    }
    ctx->pc = 0x56AE94u;
label_56ae94:
    // 0x56ae94: 0xc189a4a  jal         func_626928
    ctx->pc = 0x56AE94u;
    SET_GPR_U32(ctx, 31, 0x56AE9Cu);
    ctx->pc = 0x56AE98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56AE94u;
    // 0x56ae98: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x626928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x626928u, 0x56AE94u, 0x56AE9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56AE9Cu;
label_56ae9c:
    // 0x56ae9c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x56ae9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56aea0: 0x12000030  beqz        $s0, . + 4 + (0x30 << 2)
    ctx->pc = 0x56AEA0u;
    {
        const bool branch_taken_0x56aea0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x56AEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56AEA0u;
        // 0x56aea4: 0x266501b0  addiu       $a1, $s3, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56aea0) {
            ctx->pc = 0x56AF64u;
            goto label_56af64;
        }
    }
    ctx->pc = 0x56AEA8u;
    // 0x56aea8: 0xc1fcf66  jal         func_7F3D98
    ctx->pc = 0x56AEA8u;
    SET_GPR_U32(ctx, 31, 0x56AEB0u);
    ctx->pc = 0x56AEACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56AEA8u;
    // 0x56aeac: 0x260401b0  addiu       $a0, $s0, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3D98u, 0x56AEA8u, 0x56AEB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56AEB0u;
label_56aeb0:
    // 0x56aeb0: 0x3c0140c0  lui         $at, 0x40C0
    ctx->pc = 0x56aeb0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16576 << 16));
    // 0x56aeb4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x56aeb4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x56aeb8: 0x0  nop
    ctx->pc = 0x56aeb8u;
    // NOP
    // 0x56aebc: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x56aebcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x56aec0: 0x0  nop
    ctx->pc = 0x56aec0u;
    // NOP
    // 0x56aec4: 0x45000027  bc1f        . + 4 + (0x27 << 2)
    ctx->pc = 0x56AEC4u;
    {
        const bool branch_taken_0x56aec4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x56AEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56AEC4u;
        // 0x56aec8: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56aec4) {
            ctx->pc = 0x56AF64u;
            goto label_56af64;
        }
    }
    ctx->pc = 0x56AECCu;
    // 0x56aecc: 0xc18435a  jal         func_610D68
    ctx->pc = 0x56AECCu;
    SET_GPR_U32(ctx, 31, 0x56AED4u);
    ctx->pc = 0x56AED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56AECCu;
    // 0x56aed0: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x610D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x610D68u, 0x56AECCu, 0x56AED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56AED4u;
label_56aed4:
    // 0x56aed4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x56aed4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56aed8: 0xc1673a4  jal         func_59CE90
    ctx->pc = 0x56AED8u;
    SET_GPR_U32(ctx, 31, 0x56AEE0u);
    ctx->pc = 0x56AEDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56AED8u;
    // 0x56aedc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59CE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CE90u, 0x56AED8u, 0x56AEE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56AEE0u;
label_56aee0:
    // 0x56aee0: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x56AEE0u;
    {
        const bool branch_taken_0x56aee0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56AEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56AEE0u;
        // 0x56aee4: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56aee0) {
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x56AEE8u;
label_56aee8:
    // 0x56aee8: 0x5280001f  beql        $s4, $zero, . + 4 + (0x1F << 2)
    ctx->pc = 0x56AEE8u;
    {
        const bool branch_taken_0x56aee8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x56aee8) {
            ctx->pc = 0x56AEECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x56AEE8u;
            // 0x56aeec: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x56AEF0u;
    // 0x56aef0: 0x16300010  bne         $s1, $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x56AEF0u;
    {
        const bool branch_taken_0x56aef0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 16));
        ctx->pc = 0x56AEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56AEF0u;
        // 0x56aef4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56aef0) {
            ctx->pc = 0x56AF34u;
            goto label_56af34;
        }
    }
    ctx->pc = 0x56AEF8u;
label_56aef8:
    // 0x56aef8: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x56AEF8u;
    SET_GPR_U32(ctx, 31, 0x56AF00u);
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x56AEF8u, 0x56AF00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56AF00u;
label_56af00:
    // 0x56af00: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x56AF00u;
    {
        const bool branch_taken_0x56af00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56AF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56AF00u;
        // 0x56af04: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56af00) {
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x56AF08u;
    // 0x56af08: 0xc154cd2  jal         func_553348
    ctx->pc = 0x56AF08u;
    SET_GPR_U32(ctx, 31, 0x56AF10u);
    ctx->pc = 0x553348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x553348u, 0x56AF08u, 0x56AF10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56AF10u;
label_56af10:
    // 0x56af10: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x56AF10u;
    {
        const bool branch_taken_0x56af10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x56AF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56AF10u;
        // 0x56af14: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56af10) {
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x56AF18u;
    // 0x56af18: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x56af18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x56af1c: 0xc167250  jal         func_59C940
    ctx->pc = 0x56AF1Cu;
    SET_GPR_U32(ctx, 31, 0x56AF24u);
    ctx->pc = 0x56AF20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56AF1Cu;
    // 0x56af20: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59C940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59C940u, 0x56AF1Cu, 0x56AF24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56AF24u;
label_56af24:
    // 0x56af24: 0xc184f7e  jal         func_613DF8
    ctx->pc = 0x56AF24u;
    SET_GPR_U32(ctx, 31, 0x56AF2Cu);
    ctx->pc = 0x56AF28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56AF24u;
    // 0x56af28: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x613DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x613DF8u, 0x56AF24u, 0x56AF2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56AF2Cu;
label_56af2c:
    // 0x56af2c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x56AF2Cu;
    {
        const bool branch_taken_0x56af2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56AF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56AF2Cu;
        // 0x56af30: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56af2c) {
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x56AF34u;
label_56af34:
    // 0x56af34: 0xc167250  jal         func_59C940
    ctx->pc = 0x56AF34u;
    SET_GPR_U32(ctx, 31, 0x56AF3Cu);
    ctx->pc = 0x56AF38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56AF34u;
    // 0x56af38: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59C940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59C940u, 0x56AF34u, 0x56AF3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56AF3Cu;
label_56af3c:
    // 0x56af3c: 0x24040072  addiu       $a0, $zero, 0x72
    ctx->pc = 0x56af3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 114));
    // 0x56af40: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x56af40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56af44: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x56af44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56af48: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x56af48u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56af4c: 0xc1c3e2e  jal         func_70F8B8
    ctx->pc = 0x56AF4Cu;
    SET_GPR_U32(ctx, 31, 0x56AF54u);
    ctx->pc = 0x56AF50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56AF4Cu;
    // 0x56af50: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F8B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F8B8u, 0x56AF4Cu, 0x56AF54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56AF54u;
label_56af54:
    // 0x56af54: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x56AF54u;
    {
        const bool branch_taken_0x56af54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56AF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56AF54u;
        // 0x56af58: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56af54) {
            ctx->pc = 0x56AF68u;
            goto label_56af68;
        }
    }
    ctx->pc = 0x56AF5Cu;
label_56af5c:
    // 0x56af5c: 0xc149e56  jal         func_527958
    ctx->pc = 0x56AF5Cu;
    SET_GPR_U32(ctx, 31, 0x56AF64u);
    ctx->pc = 0x527958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x527958u, 0x56AF5Cu, 0x56AF64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56AF64u;
label_56af64:
    // 0x56af64: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x56af64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_56af68:
    // 0x56af68: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x56af68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_56af6c:
    // 0x56af6c: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x56af6cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_56af70:
    // 0x56af70: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x56af70u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x56af74: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x56af74u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x56af78: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x56af78u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x56af7c: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x56af7cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x56af80: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x56af80u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x56af84: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x56af84u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x56af88: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x56af88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x56af8c: 0xc7b400b0  lwc1        $f20, 0xB0($sp)
    ctx->pc = 0x56af8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x56af90: 0x3e00008  jr          $ra
    ctx->pc = 0x56AF90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x56AF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56AF90u;
        // 0x56af94: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x56AF90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x56AF98u;
}
