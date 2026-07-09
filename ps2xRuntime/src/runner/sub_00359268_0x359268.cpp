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

// Function: sub_00359268
// Address: 0x359268 - 0x3594a8
void sub_00359268_0x359268(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00359268_0x359268");
#endif

    switch (ctx->pc) {
        case 0x359268u: goto label_359268;
        case 0x35926cu: goto label_35926c;
        case 0x359270u: goto label_359270;
        case 0x359274u: goto label_359274;
        case 0x359278u: goto label_359278;
        case 0x35927cu: goto label_35927c;
        case 0x359280u: goto label_359280;
        case 0x359284u: goto label_359284;
        case 0x359288u: goto label_359288;
        case 0x35928cu: goto label_35928c;
        case 0x359290u: goto label_359290;
        case 0x359294u: goto label_359294;
        case 0x359298u: goto label_359298;
        case 0x35929cu: goto label_35929c;
        case 0x3592a0u: goto label_3592a0;
        case 0x3592a4u: goto label_3592a4;
        case 0x3592a8u: goto label_3592a8;
        case 0x3592acu: goto label_3592ac;
        case 0x3592b0u: goto label_3592b0;
        case 0x3592b4u: goto label_3592b4;
        case 0x3592b8u: goto label_3592b8;
        case 0x3592bcu: goto label_3592bc;
        case 0x3592c0u: goto label_3592c0;
        case 0x3592c4u: goto label_3592c4;
        case 0x3592c8u: goto label_3592c8;
        case 0x3592ccu: goto label_3592cc;
        case 0x3592d0u: goto label_3592d0;
        case 0x3592d4u: goto label_3592d4;
        case 0x3592d8u: goto label_3592d8;
        case 0x3592dcu: goto label_3592dc;
        case 0x3592e0u: goto label_3592e0;
        case 0x3592e4u: goto label_3592e4;
        case 0x3592e8u: goto label_3592e8;
        case 0x3592ecu: goto label_3592ec;
        case 0x3592f0u: goto label_3592f0;
        case 0x3592f4u: goto label_3592f4;
        case 0x3592f8u: goto label_3592f8;
        case 0x3592fcu: goto label_3592fc;
        case 0x359300u: goto label_359300;
        case 0x359304u: goto label_359304;
        case 0x359308u: goto label_359308;
        case 0x35930cu: goto label_35930c;
        case 0x359310u: goto label_359310;
        case 0x359314u: goto label_359314;
        case 0x359318u: goto label_359318;
        case 0x35931cu: goto label_35931c;
        case 0x359320u: goto label_359320;
        case 0x359324u: goto label_359324;
        case 0x359328u: goto label_359328;
        case 0x35932cu: goto label_35932c;
        case 0x359330u: goto label_359330;
        case 0x359334u: goto label_359334;
        case 0x359338u: goto label_359338;
        case 0x35933cu: goto label_35933c;
        case 0x359340u: goto label_359340;
        case 0x359344u: goto label_359344;
        case 0x359348u: goto label_359348;
        case 0x35934cu: goto label_35934c;
        case 0x359350u: goto label_359350;
        case 0x359354u: goto label_359354;
        case 0x359358u: goto label_359358;
        case 0x35935cu: goto label_35935c;
        case 0x359360u: goto label_359360;
        case 0x359364u: goto label_359364;
        case 0x359368u: goto label_359368;
        case 0x35936cu: goto label_35936c;
        case 0x359370u: goto label_359370;
        case 0x359374u: goto label_359374;
        case 0x359378u: goto label_359378;
        case 0x35937cu: goto label_35937c;
        case 0x359380u: goto label_359380;
        case 0x359384u: goto label_359384;
        case 0x359388u: goto label_359388;
        case 0x35938cu: goto label_35938c;
        case 0x359390u: goto label_359390;
        case 0x359394u: goto label_359394;
        case 0x359398u: goto label_359398;
        case 0x35939cu: goto label_35939c;
        case 0x3593a0u: goto label_3593a0;
        case 0x3593a4u: goto label_3593a4;
        case 0x3593a8u: goto label_3593a8;
        case 0x3593acu: goto label_3593ac;
        case 0x3593b0u: goto label_3593b0;
        case 0x3593b4u: goto label_3593b4;
        case 0x3593b8u: goto label_3593b8;
        case 0x3593bcu: goto label_3593bc;
        case 0x3593c0u: goto label_3593c0;
        case 0x3593c4u: goto label_3593c4;
        case 0x3593c8u: goto label_3593c8;
        case 0x3593ccu: goto label_3593cc;
        case 0x3593d0u: goto label_3593d0;
        case 0x3593d4u: goto label_3593d4;
        case 0x3593d8u: goto label_3593d8;
        case 0x3593dcu: goto label_3593dc;
        case 0x3593e0u: goto label_3593e0;
        case 0x3593e4u: goto label_3593e4;
        case 0x3593e8u: goto label_3593e8;
        case 0x3593ecu: goto label_3593ec;
        case 0x3593f0u: goto label_3593f0;
        case 0x3593f4u: goto label_3593f4;
        case 0x3593f8u: goto label_3593f8;
        case 0x3593fcu: goto label_3593fc;
        case 0x359400u: goto label_359400;
        case 0x359404u: goto label_359404;
        case 0x359408u: goto label_359408;
        case 0x35940cu: goto label_35940c;
        case 0x359410u: goto label_359410;
        case 0x359414u: goto label_359414;
        case 0x359418u: goto label_359418;
        case 0x35941cu: goto label_35941c;
        case 0x359420u: goto label_359420;
        case 0x359424u: goto label_359424;
        case 0x359428u: goto label_359428;
        case 0x35942cu: goto label_35942c;
        case 0x359430u: goto label_359430;
        case 0x359434u: goto label_359434;
        case 0x359438u: goto label_359438;
        case 0x35943cu: goto label_35943c;
        case 0x359440u: goto label_359440;
        case 0x359444u: goto label_359444;
        case 0x359448u: goto label_359448;
        case 0x35944cu: goto label_35944c;
        case 0x359450u: goto label_359450;
        case 0x359454u: goto label_359454;
        case 0x359458u: goto label_359458;
        case 0x35945cu: goto label_35945c;
        case 0x359460u: goto label_359460;
        case 0x359464u: goto label_359464;
        case 0x359468u: goto label_359468;
        case 0x35946cu: goto label_35946c;
        case 0x359470u: goto label_359470;
        case 0x359474u: goto label_359474;
        case 0x359478u: goto label_359478;
        case 0x35947cu: goto label_35947c;
        case 0x359480u: goto label_359480;
        case 0x359484u: goto label_359484;
        case 0x359488u: goto label_359488;
        case 0x35948cu: goto label_35948c;
        case 0x359490u: goto label_359490;
        case 0x359494u: goto label_359494;
        case 0x359498u: goto label_359498;
        case 0x35949cu: goto label_35949c;
        case 0x3594a0u: goto label_3594a0;
        case 0x3594a4u: goto label_3594a4;
        default: break;
    }

    ctx->pc = 0x359268u;

label_359268:
    // 0x359268: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x359268u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_35926c:
    // 0x35926c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x35926cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_359270:
    // 0x359270: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x359270u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_359274:
    // 0x359274: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x359274u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_359278:
    // 0x359278: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x359278u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_35927c:
    // 0x35927c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x35927cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_359280:
    // 0x359280: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x359280u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_359284:
    // 0x359284: 0xc1196ec  jal         func_465BB0
label_359288:
    if (ctx->pc == 0x359288u) {
        ctx->pc = 0x359288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359284u;
        // 0x359288: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35928Cu;
        goto label_35928c;
    }
    ctx->pc = 0x359284u;
    SET_GPR_U32(ctx, 31, 0x35928Cu);
    ctx->pc = 0x359288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x359284u;
    // 0x359288: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465BB0u, 0x359284u, 0x35928Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35928Cu;
label_35928c:
    // 0x35928c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x35928cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_359290:
    // 0x359290: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x359290u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_359294:
    // 0x359294: 0x24639528  addiu       $v1, $v1, -0x6AD8
    ctx->pc = 0x359294u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939944));
label_359298:
    // 0x359298: 0x24429558  addiu       $v0, $v0, -0x6AA8
    ctx->pc = 0x359298u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939992));
label_35929c:
    // 0x35929c: 0xae110018  sw          $s1, 0x18($s0)
    ctx->pc = 0x35929cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 17));
label_3592a0:
    // 0x3592a0: 0x3c056e65  lui         $a1, 0x6E65
    ctx->pc = 0x3592a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28261 << 16));
label_3592a4:
    // 0x3592a4: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x3592a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
label_3592a8:
    // 0x3592a8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x3592a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3592ac:
    // 0x3592ac: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x3592acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_3592b0:
    // 0x3592b0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3592b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3592b4:
    // 0x3592b4: 0xc119724  jal         func_465C90
label_3592b8:
    if (ctx->pc == 0x3592B8u) {
        ctx->pc = 0x3592B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3592B4u;
        // 0x3592b8: 0x34a57773  ori         $a1, $a1, 0x7773 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)30579);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3592BCu;
        goto label_3592bc;
    }
    ctx->pc = 0x3592B4u;
    SET_GPR_U32(ctx, 31, 0x3592BCu);
    ctx->pc = 0x3592B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3592B4u;
    // 0x3592b8: 0x34a57773  ori         $a1, $a1, 0x7773 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)30579);
    ctx->in_delay_slot = false;
    ctx->pc = 0x465C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465C90u, 0x3592B4u, 0x3592BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3592BCu;
label_3592bc:
    // 0x3592bc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3592bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3592c0:
    // 0x3592c0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3592c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3592c4:
    // 0x3592c4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3592c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3592c8:
    // 0x3592c8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3592c8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3592cc:
    // 0x3592cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3592ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3592d0:
    // 0x3592d0: 0x3e00008  jr          $ra
label_3592d4:
    if (ctx->pc == 0x3592D4u) {
        ctx->pc = 0x3592D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3592D0u;
        // 0x3592d4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3592D8u;
        goto label_3592d8;
    }
    ctx->pc = 0x3592D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3592D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3592D0u;
        // 0x3592d4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3592D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3592D8u;
label_3592d8:
    // 0x3592d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3592d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3592dc:
    // 0x3592dc: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x3592dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_3592e0:
    // 0x3592e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3592e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3592e4:
    // 0x3592e4: 0x24a5fda0  addiu       $a1, $a1, -0x260
    ctx->pc = 0x3592e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966688));
label_3592e8:
    // 0x3592e8: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x3592e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3592ec:
    // 0x3592ec: 0x8c870018  lw          $a3, 0x18($a0)
    ctx->pc = 0x3592ecu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_3592f0:
    // 0x3592f0: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x3592f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_3592f4:
    // 0x3592f4: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3592f4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3592f8:
    // 0x3592f8: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3592f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3592fc:
    // 0x3592fc: 0x60f809  jalr        $v1
label_359300:
    if (ctx->pc == 0x359300u) {
        ctx->pc = 0x359300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3592FCu;
        // 0x359300: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359304u;
        goto label_359304;
    }
    ctx->pc = 0x3592FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x359304u);
        ctx->pc = 0x359300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3592FCu;
        // 0x359300: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3592FCu, 0x359304u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x359304u;
label_359304:
    // 0x359304: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x359304u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_359308:
    // 0x359308: 0x3e00008  jr          $ra
label_35930c:
    if (ctx->pc == 0x35930Cu) {
        ctx->pc = 0x35930Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359308u;
        // 0x35930c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359310u;
        goto label_359310;
    }
    ctx->pc = 0x359308u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35930Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359308u;
        // 0x35930c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x359308u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x359310u;
label_359310:
    // 0x359310: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x359310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_359314:
    // 0x359314: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x359314u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_359318:
    // 0x359318: 0x8c870018  lw          $a3, 0x18($a0)
    ctx->pc = 0x359318u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_35931c:
    // 0x35931c: 0x10e00022  beqz        $a3, . + 4 + (0x22 << 2)
label_359320:
    if (ctx->pc == 0x359320u) {
        ctx->pc = 0x359320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35931Cu;
        // 0x359320: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359324u;
        goto label_359324;
    }
    ctx->pc = 0x35931Cu;
    {
        const bool branch_taken_0x35931c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x359320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35931Cu;
        // 0x359320: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35931c) {
            ctx->pc = 0x3593A8u;
            goto label_3593a8;
        }
    }
    ctx->pc = 0x359324u;
label_359324:
    // 0x359324: 0x8ca3000c  lw          $v1, 0xC($a1)
    ctx->pc = 0x359324u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_359328:
    // 0x359328: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
label_35932c:
    if (ctx->pc == 0x35932Cu) {
        ctx->pc = 0x35932Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359328u;
        // 0x35932c: 0x3c026e66  lui         $v0, 0x6E66 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28262 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359330u;
        goto label_359330;
    }
    ctx->pc = 0x359328u;
    {
        const bool branch_taken_0x359328 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x35932Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359328u;
        // 0x35932c: 0x3c026e66  lui         $v0, 0x6E66 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28262 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x359328) {
            ctx->pc = 0x359344u;
            goto label_359344;
        }
    }
    ctx->pc = 0x359330u;
label_359330:
    // 0x359330: 0x34426e64  ori         $v0, $v0, 0x6E64
    ctx->pc = 0x359330u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28260);
label_359334:
    // 0x359334: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
label_359338:
    if (ctx->pc == 0x359338u) {
        ctx->pc = 0x359338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359334u;
        // 0x359338: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35933Cu;
        goto label_35933c;
    }
    ctx->pc = 0x359334u;
    {
        const bool branch_taken_0x359334 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x359338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359334u;
        // 0x359338: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x359334) {
            ctx->pc = 0x359368u;
            goto label_359368;
        }
    }
    ctx->pc = 0x35933Cu;
label_35933c:
    // 0x35933c: 0x10000013  b           . + 4 + (0x13 << 2)
label_359340:
    if (ctx->pc == 0x359340u) {
        ctx->pc = 0x359340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35933Cu;
        // 0x359340: 0x24a5fda0  addiu       $a1, $a1, -0x260 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966688));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359344u;
        goto label_359344;
    }
    ctx->pc = 0x35933Cu;
    {
        const bool branch_taken_0x35933c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x359340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35933Cu;
        // 0x359340: 0x24a5fda0  addiu       $a1, $a1, -0x260 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966688));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35933c) {
            ctx->pc = 0x35938Cu;
            goto label_35938c;
        }
    }
    ctx->pc = 0x359344u;
label_359344:
    // 0x359344: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x359344u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_359348:
    // 0x359348: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x359348u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35934c:
    // 0x35934c: 0x8ca50010  lw          $a1, 0x10($a1)
    ctx->pc = 0x35934cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
label_359350:
    // 0x359350: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x359350u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_359354:
    // 0x359354: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x359354u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_359358:
    // 0x359358: 0x60f809  jalr        $v1
label_35935c:
    if (ctx->pc == 0x35935Cu) {
        ctx->pc = 0x35935Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359358u;
        // 0x35935c: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359360u;
        goto label_359360;
    }
    ctx->pc = 0x359358u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x359360u);
        ctx->pc = 0x35935Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359358u;
        // 0x35935c: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x359358u, 0x359360u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x359360u;
label_359360:
    // 0x359360: 0x10000011  b           . + 4 + (0x11 << 2)
label_359364:
    if (ctx->pc == 0x359364u) {
        ctx->pc = 0x359364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359360u;
        // 0x359364: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359368u;
        goto label_359368;
    }
    ctx->pc = 0x359360u;
    {
        const bool branch_taken_0x359360 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x359364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359360u;
        // 0x359364: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x359360) {
            ctx->pc = 0x3593A8u;
            goto label_3593a8;
        }
    }
    ctx->pc = 0x359368u;
label_359368:
    // 0x359368: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x359368u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_35936c:
    // 0x35936c: 0x24a5fda0  addiu       $a1, $a1, -0x260
    ctx->pc = 0x35936cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966688));
label_359370:
    // 0x359370: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x359370u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_359374:
    // 0x359374: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x359374u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_359378:
    // 0x359378: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x359378u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_35937c:
    // 0x35937c: 0x40f809  jalr        $v0
label_359380:
    if (ctx->pc == 0x359380u) {
        ctx->pc = 0x359380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35937Cu;
        // 0x359380: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359384u;
        goto label_359384;
    }
    ctx->pc = 0x35937Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x359384u);
        ctx->pc = 0x359380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35937Cu;
        // 0x359380: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35937Cu, 0x359384u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x359384u;
label_359384:
    // 0x359384: 0x10000008  b           . + 4 + (0x8 << 2)
label_359388:
    if (ctx->pc == 0x359388u) {
        ctx->pc = 0x359388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359384u;
        // 0x359388: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35938Cu;
        goto label_35938c;
    }
    ctx->pc = 0x359384u;
    {
        const bool branch_taken_0x359384 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x359388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359384u;
        // 0x359388: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x359384) {
            ctx->pc = 0x3593A8u;
            goto label_3593a8;
        }
    }
    ctx->pc = 0x35938Cu;
label_35938c:
    // 0x35938c: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x35938cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_359390:
    // 0x359390: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x359390u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_359394:
    // 0x359394: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x359394u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_359398:
    // 0x359398: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x359398u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_35939c:
    // 0x35939c: 0x60f809  jalr        $v1
label_3593a0:
    if (ctx->pc == 0x3593A0u) {
        ctx->pc = 0x3593A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35939Cu;
        // 0x3593a0: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3593A4u;
        goto label_3593a4;
    }
    ctx->pc = 0x35939Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3593A4u);
        ctx->pc = 0x3593A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35939Cu;
        // 0x3593a0: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35939Cu, 0x3593A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3593A4u;
label_3593a4:
    // 0x3593a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3593a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3593a8:
    // 0x3593a8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3593a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3593ac:
    // 0x3593ac: 0x3e00008  jr          $ra
label_3593b0:
    if (ctx->pc == 0x3593B0u) {
        ctx->pc = 0x3593B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3593ACu;
        // 0x3593b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3593B4u;
        goto label_3593b4;
    }
    ctx->pc = 0x3593ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3593B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3593ACu;
        // 0x3593b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3593ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3593B4u;
label_3593b4:
    // 0x3593b4: 0x0  nop
    ctx->pc = 0x3593b4u;
    // NOP
label_3593b8:
    // 0x3593b8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3593b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_3593bc:
    // 0x3593bc: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x3593bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_3593c0:
    // 0x3593c0: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x3593c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_3593c4:
    // 0x3593c4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x3593c4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3593c8:
    // 0x3593c8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3593c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_3593cc:
    // 0x3593cc: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x3593ccu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3593d0:
    // 0x3593d0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3593d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_3593d4:
    // 0x3593d4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3593d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_3593d8:
    // 0x3593d8: 0x14c0002a  bnez        $a2, . + 4 + (0x2A << 2)
label_3593dc:
    if (ctx->pc == 0x3593DCu) {
        ctx->pc = 0x3593DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3593D8u;
        // 0x3593dc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3593E0u;
        goto label_3593e0;
    }
    ctx->pc = 0x3593D8u;
    {
        const bool branch_taken_0x3593d8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x3593DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3593D8u;
        // 0x3593dc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3593d8) {
            ctx->pc = 0x359484u;
            goto label_359484;
        }
    }
    ctx->pc = 0x3593E0u;
label_3593e0:
    // 0x3593e0: 0xc117a02  jal         func_45E808
label_3593e4:
    if (ctx->pc == 0x3593E4u) {
        ctx->pc = 0x3593E8u;
        goto label_3593e8;
    }
    ctx->pc = 0x3593E0u;
    SET_GPR_U32(ctx, 31, 0x3593E8u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3593E0u, 0x3593E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3593E8u;
label_3593e8:
    // 0x3593e8: 0xc117170  jal         func_45C5C0
label_3593ec:
    if (ctx->pc == 0x3593ECu) {
        ctx->pc = 0x3593ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3593E8u;
        // 0x3593ec: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3593F0u;
        goto label_3593f0;
    }
    ctx->pc = 0x3593E8u;
    SET_GPR_U32(ctx, 31, 0x3593F0u);
    ctx->pc = 0x3593ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3593E8u;
    // 0x3593ec: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3593E8u, 0x3593F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3593F0u;
label_3593f0:
    // 0x3593f0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3593f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3593f4:
    // 0x3593f4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3593f4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3593f8:
    // 0x3593f8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3593f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3593fc:
    // 0x3593fc: 0xc115ce6  jal         func_457398
label_359400:
    if (ctx->pc == 0x359400u) {
        ctx->pc = 0x359400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3593FCu;
        // 0x359400: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359404u;
        goto label_359404;
    }
    ctx->pc = 0x3593FCu;
    SET_GPR_U32(ctx, 31, 0x359404u);
    ctx->pc = 0x359400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3593FCu;
    // 0x359400: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3593FCu, 0x359404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x359404u;
label_359404:
    // 0x359404: 0x8e6500a8  lw          $a1, 0xA8($s3)
    ctx->pc = 0x359404u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 168)));
label_359408:
    // 0x359408: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x359408u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35940c:
    // 0x35940c: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x35940cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_359410:
    // 0x359410: 0x84640070  lh          $a0, 0x70($v1)
    ctx->pc = 0x359410u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 112)));
label_359414:
    // 0x359414: 0x8c620074  lw          $v0, 0x74($v1)
    ctx->pc = 0x359414u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 116)));
label_359418:
    // 0x359418: 0x40f809  jalr        $v0
label_35941c:
    if (ctx->pc == 0x35941Cu) {
        ctx->pc = 0x35941Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359418u;
        // 0x35941c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359420u;
        goto label_359420;
    }
    ctx->pc = 0x359418u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x359420u);
        ctx->pc = 0x35941Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359418u;
        // 0x35941c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x359418u, 0x359420u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x359420u;
label_359420:
    // 0x359420: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x359420u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_359424:
    // 0x359424: 0xc1eb99e  jal         func_7AE678
label_359428:
    if (ctx->pc == 0x359428u) {
        ctx->pc = 0x359428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359424u;
        // 0x359428: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35942Cu;
        goto label_35942c;
    }
    ctx->pc = 0x359424u;
    SET_GPR_U32(ctx, 31, 0x35942Cu);
    ctx->pc = 0x359428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x359424u;
    // 0x359428: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x359424u, 0x35942Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35942Cu;
label_35942c:
    // 0x35942c: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x35942cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_359430:
    // 0x359430: 0xc117170  jal         func_45C5C0
label_359434:
    if (ctx->pc == 0x359434u) {
        ctx->pc = 0x359434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359430u;
        // 0x359434: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359438u;
        goto label_359438;
    }
    ctx->pc = 0x359430u;
    SET_GPR_U32(ctx, 31, 0x359438u);
    ctx->pc = 0x359434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x359430u;
    // 0x359434: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x359430u, 0x359438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x359438u;
label_359438:
    // 0x359438: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x359438u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_35943c:
    // 0x35943c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x35943cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_359440:
    // 0x359440: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x359440u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_359444:
    // 0x359444: 0xc11602c  jal         func_4580B0
label_359448:
    if (ctx->pc == 0x359448u) {
        ctx->pc = 0x359448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359444u;
        // 0x359448: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35944Cu;
        goto label_35944c;
    }
    ctx->pc = 0x359444u;
    SET_GPR_U32(ctx, 31, 0x35944Cu);
    ctx->pc = 0x359448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x359444u;
    // 0x359448: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4580B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4580B0u, 0x359444u, 0x35944Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35944Cu;
label_35944c:
    // 0x35944c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x35944cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_359450:
    // 0x359450: 0xc117a4c  jal         func_45E930
label_359454:
    if (ctx->pc == 0x359454u) {
        ctx->pc = 0x359454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359450u;
        // 0x359454: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359458u;
        goto label_359458;
    }
    ctx->pc = 0x359450u;
    SET_GPR_U32(ctx, 31, 0x359458u);
    ctx->pc = 0x359454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x359450u;
    // 0x359454: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x359450u, 0x359458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x359458u;
label_359458:
    // 0x359458: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x359458u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35945c:
    // 0x35945c: 0x8e6500a8  lw          $a1, 0xA8($s3)
    ctx->pc = 0x35945cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 168)));
label_359460:
    // 0x359460: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x359460u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_359464:
    // 0x359464: 0x84440068  lh          $a0, 0x68($v0)
    ctx->pc = 0x359464u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 104)));
label_359468:
    // 0x359468: 0x8c43006c  lw          $v1, 0x6C($v0)
    ctx->pc = 0x359468u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
label_35946c:
    // 0x35946c: 0x60f809  jalr        $v1
label_359470:
    if (ctx->pc == 0x359470u) {
        ctx->pc = 0x359470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35946Cu;
        // 0x359470: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359474u;
        goto label_359474;
    }
    ctx->pc = 0x35946Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x359474u);
        ctx->pc = 0x359470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35946Cu;
        // 0x359470: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35946Cu, 0x359474u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x359474u;
label_359474:
    // 0x359474: 0x8e6400a8  lw          $a0, 0xA8($s3)
    ctx->pc = 0x359474u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 168)));
label_359478:
    // 0x359478: 0xc115d5a  jal         func_457568
label_35947c:
    if (ctx->pc == 0x35947Cu) {
        ctx->pc = 0x35947Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359478u;
        // 0x35947c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359480u;
        goto label_359480;
    }
    ctx->pc = 0x359478u;
    SET_GPR_U32(ctx, 31, 0x359480u);
    ctx->pc = 0x35947Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x359478u;
    // 0x35947c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x359478u, 0x359480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x359480u;
label_359480:
    // 0x359480: 0xae7000a8  sw          $s0, 0xA8($s3)
    ctx->pc = 0x359480u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 168), GPR_U32(ctx, 16));
label_359484:
    // 0x359484: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x359484u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_359488:
    // 0x359488: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x359488u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_35948c:
    // 0x35948c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x35948cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_359490:
    // 0x359490: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x359490u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_359494:
    // 0x359494: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x359494u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_359498:
    // 0x359498: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x359498u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_35949c:
    // 0x35949c: 0x3e00008  jr          $ra
label_3594a0:
    if (ctx->pc == 0x3594A0u) {
        ctx->pc = 0x3594A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35949Cu;
        // 0x3594a0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3594A4u;
        goto label_3594a4;
    }
    ctx->pc = 0x35949Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3594A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35949Cu;
        // 0x3594a0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35949Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3594A4u;
label_3594a4:
    // 0x3594a4: 0x0  nop
    ctx->pc = 0x3594a4u;
    // NOP
}
