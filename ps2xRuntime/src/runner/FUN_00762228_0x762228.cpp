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

// Function: FUN_00762228
// Address: 0x762228 - 0x762410
void FUN_00762228_0x762228(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00762228_0x762228");
#endif

    switch (ctx->pc) {
        case 0x76226cu: goto label_76226c;
        case 0x76227cu: goto label_76227c;
        case 0x762288u: goto label_762288;
        case 0x7622a8u: goto label_7622a8;
        case 0x7622b8u: goto label_7622b8;
        case 0x7622d0u: goto label_7622d0;
        case 0x7622dcu: goto label_7622dc;
        case 0x7622e4u: goto label_7622e4;
        case 0x7622ecu: goto label_7622ec;
        case 0x762344u: goto label_762344;
        case 0x762364u: goto label_762364;
        case 0x762370u: goto label_762370;
        case 0x762378u: goto label_762378;
        case 0x762398u: goto label_762398;
        case 0x7623ccu: goto label_7623cc;
        case 0x7623d8u: goto label_7623d8;
        default: break;
    }

    ctx->pc = 0x762228u;

    // 0x762228: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x762228u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x76222c: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x76222cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x762230: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x762230u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x762234: 0x24848548  addiu       $a0, $a0, -0x7AB8
    ctx->pc = 0x762234u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935880));
    // 0x762238: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x762238u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x76223c: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x76223cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x762240: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x762240u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x762244: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x762244u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x762248: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x762248u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x76224c: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x76224cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x762250: 0x3c150094  lui         $s5, 0x94
    ctx->pc = 0x762250u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)148 << 16));
    // 0x762254: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x762254u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x762258: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x762258u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x76225c: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x76225cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x762260: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x762260u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x762264: 0xc1c2760  jal         func_709D80
    ctx->pc = 0x762264u;
    SET_GPR_U32(ctx, 31, 0x76226Cu);
    ctx->pc = 0x762268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x762264u;
    // 0x762268: 0x26b3b7e0  addiu       $s3, $s5, -0x4820 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 21), 4294948832));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709D80u, 0x762264u, 0x76226Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76226Cu;
label_76226c:
    // 0x76226c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x76226cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x762270: 0x2405008a  addiu       $a1, $zero, 0x8A
    ctx->pc = 0x762270u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 138));
    // 0x762274: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x762274u;
    SET_GPR_U32(ctx, 31, 0x76227Cu);
    ctx->pc = 0x762278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x762274u;
    // 0x762278: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x762274u, 0x76227Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76227Cu;
label_76227c:
    // 0x76227c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x76227cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x762280: 0xc1f878c  jal         func_7E1E30
    ctx->pc = 0x762280u;
    SET_GPR_U32(ctx, 31, 0x762288u);
    ctx->pc = 0x762284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x762280u;
    // 0x762284: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1E30u, 0x762280u, 0x762288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x762288u;
label_762288:
    // 0x762288: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x762288u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x76228c: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x76228cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x762290: 0x245ee0b0  addiu       $fp, $v0, -0x1F50
    ctx->pc = 0x762290u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959280));
    // 0x762294: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x762294u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x762298: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x762298u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x76229c: 0x2477b780  addiu       $s7, $v1, -0x4880
    ctx->pc = 0x76229cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 3), 4294948736));
    // 0x7622a0: 0x2456b810  addiu       $s6, $v0, -0x47F0
    ctx->pc = 0x7622a0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948880));
    // 0x7622a4: 0x2491b750  addiu       $s1, $a0, -0x48B0
    ctx->pc = 0x7622a4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948688));
label_7622a8:
    // 0x7622a8: 0x3250ffff  andi        $s0, $s2, 0xFFFF
    ctx->pc = 0x7622a8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x7622ac: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x7622acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7622b0: 0xc1f88f4  jal         func_7E23D0
    ctx->pc = 0x7622B0u;
    SET_GPR_U32(ctx, 31, 0x7622B8u);
    ctx->pc = 0x7622B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7622B0u;
    // 0x7622b4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E23D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E23D0u, 0x7622B0u, 0x7622B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7622B8u;
label_7622b8:
    // 0x7622b8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7622b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7622bc: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x7622bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7622c0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x7622c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x7622c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7622c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7622c8: 0xc1fd5b8  jal         func_7F56E0
    ctx->pc = 0x7622C8u;
    SET_GPR_U32(ctx, 31, 0x7622D0u);
    ctx->pc = 0x7622CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7622C8u;
    // 0x7622cc: 0x2447a958  addiu       $a3, $v0, -0x56A8 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F56E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F56E0u, 0x7622C8u, 0x7622D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7622D0u;
label_7622d0:
    // 0x7622d0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7622d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7622d4: 0xc1fd656  jal         func_7F5958
    ctx->pc = 0x7622D4u;
    SET_GPR_U32(ctx, 31, 0x7622DCu);
    ctx->pc = 0x7622D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7622D4u;
    // 0x7622d8: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5958u, 0x7622D4u, 0x7622DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7622DCu;
label_7622dc:
    // 0x7622dc: 0xc1fd666  jal         func_7F5998
    ctx->pc = 0x7622DCu;
    SET_GPR_U32(ctx, 31, 0x7622E4u);
    ctx->pc = 0x7622E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7622DCu;
    // 0x7622e0: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5998u, 0x7622DCu, 0x7622E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7622E4u;
label_7622e4:
    // 0x7622e4: 0xc1fd6a4  jal         func_7F5A90
    ctx->pc = 0x7622E4u;
    SET_GPR_U32(ctx, 31, 0x7622ECu);
    ctx->pc = 0x7622E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7622E4u;
    // 0x7622e8: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5A90u, 0x7622E4u, 0x7622ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7622ECu;
label_7622ec:
    // 0x7622ec: 0x90490004  lbu         $t1, 0x4($v0)
    ctx->pc = 0x7622ecu;
    SET_GPR_U32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x7622f0: 0x340a8000  ori         $t2, $zero, 0x8000
    ctx->pc = 0x7622f0u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x7622f4: 0xa5778  dsll        $t2, $t2, 29
    ctx->pc = 0x7622f4u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << 29);
    // 0x7622f8: 0x354a8000  ori         $t2, $t2, 0x8000
    ctx->pc = 0x7622f8u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)32768);
    // 0x7622fc: 0xa54f8  dsll        $t2, $t2, 19
    ctx->pc = 0x7622fcu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << 19);
    // 0x762300: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x762300u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x762304: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x762304u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x762308: 0x90460005  lbu         $a2, 0x5($v0)
    ctx->pc = 0x762308u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x76230c: 0x94bb8  dsll        $t1, $t1, 14
    ctx->pc = 0x76230cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << 14);
    // 0x762310: 0x90470006  lbu         $a3, 0x6($v0)
    ctx->pc = 0x762310u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x762314: 0x691825  or          $v1, $v1, $t1
    ctx->pc = 0x762314u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 9));
    // 0x762318: 0x90480007  lbu         $t0, 0x7($v0)
    ctx->pc = 0x762318u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 7)));
    // 0x76231c: 0x63538  dsll        $a2, $a2, 20
    ctx->pc = 0x76231cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 20);
    // 0x762320: 0x661825  or          $v1, $v1, $a2
    ctx->pc = 0x762320u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 6));
    // 0x762324: 0x73eb8  dsll        $a3, $a3, 26
    ctx->pc = 0x762324u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 26);
    // 0x762328: 0x671825  or          $v1, $v1, $a3
    ctx->pc = 0x762328u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 7));
    // 0x76232c: 0x847b8  dsll        $t0, $t0, 30
    ctx->pc = 0x76232cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 30);
    // 0x762330: 0x681825  or          $v1, $v1, $t0
    ctx->pc = 0x762330u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 8));
    // 0x762334: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x762334u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x762338: 0x6a1825  or          $v1, $v1, $t2
    ctx->pc = 0x762338u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 10));
    // 0x76233c: 0xc1f891c  jal         func_7E2470
    ctx->pc = 0x76233Cu;
    SET_GPR_U32(ctx, 31, 0x762344u);
    ctx->pc = 0x762340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76233Cu;
    // 0x762340: 0xfee30000  sd          $v1, 0x0($s7) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 23), 0), GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E2470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E2470u, 0x76233Cu, 0x762344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x762344u;
label_762344:
    // 0x762344: 0x5640000e  bnel        $s2, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x762344u;
    {
        const bool branch_taken_0x762344 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x762344) {
            ctx->pc = 0x762348u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x762344u;
            // 0x762348: 0x8ea2b7e0  lw          $v0, -0x4820($s5) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4294948832)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x762380u;
            goto label_762380;
        }
    }
    ctx->pc = 0x76234Cu;
    // 0x76234c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x76234cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x762350: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x762350u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x762354: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x762354u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x762358: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x762358u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76235c: 0xc1fdb86  jal         func_7F6E18
    ctx->pc = 0x76235Cu;
    SET_GPR_U32(ctx, 31, 0x762364u);
    ctx->pc = 0x762360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76235Cu;
    // 0x762360: 0x2447a960  addiu       $a3, $v0, -0x56A0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F6E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F6E18u, 0x76235Cu, 0x762364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x762364u;
label_762364:
    // 0x762364: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x762364u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x762368: 0xc1fd656  jal         func_7F5958
    ctx->pc = 0x762368u;
    SET_GPR_U32(ctx, 31, 0x762370u);
    ctx->pc = 0x76236Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x762368u;
    // 0x76236c: 0xaea2b7e0  sw          $v0, -0x4820($s5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 21), 4294948832), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5958u, 0x762368u, 0x762370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x762370u;
label_762370:
    // 0x762370: 0xc1fd666  jal         func_7F5998
    ctx->pc = 0x762370u;
    SET_GPR_U32(ctx, 31, 0x762378u);
    ctx->pc = 0x762374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x762370u;
    // 0x762374: 0x8ea4b7e0  lw          $a0, -0x4820($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4294948832)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5998u, 0x762370u, 0x762378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x762378u;
label_762378:
    // 0x762378: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x762378u;
    {
        const bool branch_taken_0x762378 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x76237Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x762378u;
        // 0x76237c: 0x8e640000  lw          $a0, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x762378) {
            ctx->pc = 0x762388u;
            goto label_762388;
        }
    }
    ctx->pc = 0x762380u;
label_762380:
    // 0x762380: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x762380u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x762384: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x762384u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_762388:
    // 0x762388: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x762388u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x76238c: 0x26730004  addiu       $s3, $s3, 0x4
    ctx->pc = 0x76238cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x762390: 0xc1fd6a4  jal         func_7F5A90
    ctx->pc = 0x762390u;
    SET_GPR_U32(ctx, 31, 0x762398u);
    ctx->pc = 0x762394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x762390u;
    // 0x762394: 0x26f70008  addiu       $s7, $s7, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5A90u, 0x762390u, 0x762398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x762398u;
label_762398:
    // 0x762398: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x762398u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x76239c: 0x90440005  lbu         $a0, 0x5($v0)
    ctx->pc = 0x76239cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x7623a0: 0x2a45000c  slti        $a1, $s2, 0xC
    ctx->pc = 0x7623a0u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x7623a4: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x7623a4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7623a8: 0x424fc  dsll32      $a0, $a0, 19
    ctx->pc = 0x7623a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 19));
    // 0x7623ac: 0x3197c  dsll32      $v1, $v1, 5
    ctx->pc = 0x7623acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 5));
    // 0x7623b0: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x7623b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x7623b4: 0xfec30000  sd          $v1, 0x0($s6)
    ctx->pc = 0x7623b4u;
    WRITE64(ADD32(GPR_U32(ctx, 22), 0), GPR_U64(ctx, 3));
    // 0x7623b8: 0x14a0ffbb  bnez        $a1, . + 4 + (-0x45 << 2)
    ctx->pc = 0x7623B8u;
    {
        const bool branch_taken_0x7623b8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x7623BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7623B8u;
        // 0x7623bc: 0x26d60008  addiu       $s6, $s6, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7623b8) {
            ctx->pc = 0x7622A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7622a8;
        }
    }
    ctx->pc = 0x7623C0u;
    // 0x7623c0: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x7623c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x7623c4: 0xc1c2760  jal         func_709D80
    ctx->pc = 0x7623C4u;
    SET_GPR_U32(ctx, 31, 0x7623CCu);
    ctx->pc = 0x7623C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7623C4u;
    // 0x7623c8: 0x24448548  addiu       $a0, $v0, -0x7AB8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935880));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709D80u, 0x7623C4u, 0x7623CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7623CCu;
label_7623cc:
    // 0x7623cc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7623ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7623d0: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x7623D0u;
    SET_GPR_U32(ctx, 31, 0x7623D8u);
    ctx->pc = 0x7623D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7623D0u;
    // 0x7623d4: 0x2405008a  addiu       $a1, $zero, 0x8A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 138));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x7623D0u, 0x7623D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7623D8u;
label_7623d8:
    // 0x7623d8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7623d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7623dc: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x7623dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x7623e0: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x7623e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7623e4: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x7623e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7623e8: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x7623e8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7623ec: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x7623ecu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7623f0: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x7623f0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7623f4: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x7623f4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7623f8: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x7623f8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7623fc: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x7623fcu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x762400: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x762400u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x762404: 0xa383d1e1  sb          $v1, -0x2E1F($gp)
    ctx->pc = 0x762404u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294955489), (uint8_t)GPR_U32(ctx, 3));
    // 0x762408: 0x3e00008  jr          $ra
    ctx->pc = 0x762408u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x76240Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x762408u;
        // 0x76240c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x762408u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x762410u;
}
