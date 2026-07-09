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

// Function: sub_00764240
// Address: 0x764240 - 0x764420
void sub_00764240_0x764240(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00764240_0x764240");
#endif

    switch (ctx->pc) {
        case 0x76429cu: goto label_76429c;
        case 0x7642acu: goto label_7642ac;
        case 0x7642b8u: goto label_7642b8;
        case 0x7642c8u: goto label_7642c8;
        case 0x7642d4u: goto label_7642d4;
        case 0x7642ecu: goto label_7642ec;
        case 0x7642f8u: goto label_7642f8;
        case 0x764300u: goto label_764300;
        case 0x76430cu: goto label_76430c;
        case 0x764368u: goto label_764368;
        case 0x764374u: goto label_764374;
        case 0x76438cu: goto label_76438c;
        case 0x764398u: goto label_764398;
        case 0x7643a0u: goto label_7643a0;
        case 0x7643acu: goto label_7643ac;
        case 0x7643d8u: goto label_7643d8;
        case 0x7643e4u: goto label_7643e4;
        default: break;
    }

    ctx->pc = 0x764240u;

    // 0x764240: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x764240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x764244: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x764244u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x764248: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x764248u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x76424c: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x76424cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x764250: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x764250u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x764254: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x764254u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x764258: 0x24848548  addiu       $a0, $a0, -0x7AB8
    ctx->pc = 0x764258u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935880));
    // 0x76425c: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x76425cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x764260: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x764260u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x764264: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x764264u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x764268: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x764268u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x76426c: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x76426cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x764270: 0x3c140090  lui         $s4, 0x90
    ctx->pc = 0x764270u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)144 << 16));
    // 0x764274: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x764274u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x764278: 0x34158000  ori         $s5, $zero, 0x8000
    ctx->pc = 0x764278u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x76427c: 0x15af78  dsll        $s5, $s5, 29
    ctx->pc = 0x76427cu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) << 29);
    // 0x764280: 0x36b58000  ori         $s5, $s5, 0x8000
    ctx->pc = 0x764280u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)32768);
    // 0x764284: 0x15acf8  dsll        $s5, $s5, 19
    ctx->pc = 0x764284u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) << 19);
    // 0x764288: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x764288u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x76428c: 0x3c160091  lui         $s6, 0x91
    ctx->pc = 0x76428cu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)145 << 16));
    // 0x764290: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x764290u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x764294: 0xc1c2760  jal         func_709D80
    ctx->pc = 0x764294u;
    SET_GPR_U32(ctx, 31, 0x76429Cu);
    ctx->pc = 0x764298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x764294u;
    // 0x764298: 0x3c170091  lui         $s7, 0x91 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)145 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709D80u, 0x764294u, 0x76429Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76429Cu;
label_76429c:
    // 0x76429c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x76429cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7642a0: 0x24050088  addiu       $a1, $zero, 0x88
    ctx->pc = 0x7642a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 136));
    // 0x7642a4: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x7642A4u;
    SET_GPR_U32(ctx, 31, 0x7642ACu);
    ctx->pc = 0x7642A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7642A4u;
    // 0x7642a8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x7642A4u, 0x7642ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7642ACu;
label_7642ac:
    // 0x7642ac: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x7642acu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7642b0: 0xc1f878c  jal         func_7E1E30
    ctx->pc = 0x7642B0u;
    SET_GPR_U32(ctx, 31, 0x7642B8u);
    ctx->pc = 0x7642B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7642B0u;
    // 0x7642b4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1E30u, 0x7642B0u, 0x7642B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7642B8u;
label_7642b8:
    // 0x7642b8: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x7642b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x7642bc: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x7642bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x7642c0: 0x2452b890  addiu       $s2, $v0, -0x4770
    ctx->pc = 0x7642c0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949008));
    // 0x7642c4: 0x2470b870  addiu       $s0, $v1, -0x4790
    ctx->pc = 0x7642c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4294948976));
label_7642c8:
    // 0x7642c8: 0x3225ffff  andi        $a1, $s1, 0xFFFF
    ctx->pc = 0x7642c8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x7642cc: 0xc1f88f4  jal         func_7E23D0
    ctx->pc = 0x7642CCu;
    SET_GPR_U32(ctx, 31, 0x7642D4u);
    ctx->pc = 0x7642D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7642CCu;
    // 0x7642d0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E23D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E23D0u, 0x7642CCu, 0x7642D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7642D4u;
label_7642d4:
    // 0x7642d4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x7642d4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x7642d8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7642d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7642dc: 0x2686e0e0  addiu       $a2, $s4, -0x1F20
    ctx->pc = 0x7642dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 4294959328));
    // 0x7642e0: 0x26c7a958  addiu       $a3, $s6, -0x56A8
    ctx->pc = 0x7642e0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 22), 4294945112));
    // 0x7642e4: 0xc1fd5b8  jal         func_7F56E0
    ctx->pc = 0x7642E4u;
    SET_GPR_U32(ctx, 31, 0x7642ECu);
    ctx->pc = 0x7642E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7642E4u;
    // 0x7642e8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F56E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F56E0u, 0x7642E4u, 0x7642ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7642ECu;
label_7642ec:
    // 0x7642ec: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7642ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7642f0: 0xc1fd656  jal         func_7F5958
    ctx->pc = 0x7642F0u;
    SET_GPR_U32(ctx, 31, 0x7642F8u);
    ctx->pc = 0x7642F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7642F0u;
    // 0x7642f4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5958u, 0x7642F0u, 0x7642F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7642F8u;
label_7642f8:
    // 0x7642f8: 0xc1fd666  jal         func_7F5998
    ctx->pc = 0x7642F8u;
    SET_GPR_U32(ctx, 31, 0x764300u);
    ctx->pc = 0x7642FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7642F8u;
    // 0x7642fc: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5998u, 0x7642F8u, 0x764300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x764300u;
label_764300:
    // 0x764300: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x764300u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x764304: 0xc1fd6a4  jal         func_7F5A90
    ctx->pc = 0x764304u;
    SET_GPR_U32(ctx, 31, 0x76430Cu);
    ctx->pc = 0x764308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x764304u;
    // 0x764308: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5A90u, 0x764304u, 0x76430Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76430Cu;
label_76430c:
    // 0x76430c: 0x90440004  lbu         $a0, 0x4($v0)
    ctx->pc = 0x76430cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x764310: 0x2a280008  slti        $t0, $s1, 0x8
    ctx->pc = 0x764310u;
    SET_GPR_U64(ctx, 8, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x764314: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x764314u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x764318: 0x90450005  lbu         $a1, 0x5($v0)
    ctx->pc = 0x764318u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x76431c: 0x423b8  dsll        $a0, $a0, 14
    ctx->pc = 0x76431cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 14);
    // 0x764320: 0x90460006  lbu         $a2, 0x6($v0)
    ctx->pc = 0x764320u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x764324: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x764324u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x764328: 0x90470007  lbu         $a3, 0x7($v0)
    ctx->pc = 0x764328u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 7)));
    // 0x76432c: 0x52d38  dsll        $a1, $a1, 20
    ctx->pc = 0x76432cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 20);
    // 0x764330: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x764330u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x764334: 0x636b8  dsll        $a2, $a2, 26
    ctx->pc = 0x764334u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 26);
    // 0x764338: 0x661825  or          $v1, $v1, $a2
    ctx->pc = 0x764338u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 6));
    // 0x76433c: 0x73fb8  dsll        $a3, $a3, 30
    ctx->pc = 0x76433cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 30);
    // 0x764340: 0x671825  or          $v1, $v1, $a3
    ctx->pc = 0x764340u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 7));
    // 0x764344: 0x751825  or          $v1, $v1, $s5
    ctx->pc = 0x764344u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 21));
    // 0x764348: 0xfe430000  sd          $v1, 0x0($s2)
    ctx->pc = 0x764348u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 0), GPR_U64(ctx, 3));
    // 0x76434c: 0x1500ffde  bnez        $t0, . + 4 + (-0x22 << 2)
    ctx->pc = 0x76434Cu;
    {
        const bool branch_taken_0x76434c = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x764350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76434Cu;
        // 0x764350: 0x26520008  addiu       $s2, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76434c) {
            ctx->pc = 0x7642C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7642c8;
        }
    }
    ctx->pc = 0x764354u;
    // 0x764354: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x764354u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x764358: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x764358u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x76435c: 0x2452b8e0  addiu       $s2, $v0, -0x4720
    ctx->pc = 0x76435cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949088));
    // 0x764360: 0x2470b8d0  addiu       $s0, $v1, -0x4730
    ctx->pc = 0x764360u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4294949072));
    // 0x764364: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x764364u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_764368:
    // 0x764368: 0x3225ffff  andi        $a1, $s1, 0xFFFF
    ctx->pc = 0x764368u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x76436c: 0xc1f891c  jal         func_7E2470
    ctx->pc = 0x76436Cu;
    SET_GPR_U32(ctx, 31, 0x764374u);
    ctx->pc = 0x764370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76436Cu;
    // 0x764370: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E2470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E2470u, 0x76436Cu, 0x764374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x764374u;
label_764374:
    // 0x764374: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x764374u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x764378: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x764378u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76437c: 0x2686e0e0  addiu       $a2, $s4, -0x1F20
    ctx->pc = 0x76437cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 4294959328));
    // 0x764380: 0x26e7a960  addiu       $a3, $s7, -0x56A0
    ctx->pc = 0x764380u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 23), 4294945120));
    // 0x764384: 0xc1fdb86  jal         func_7F6E18
    ctx->pc = 0x764384u;
    SET_GPR_U32(ctx, 31, 0x76438Cu);
    ctx->pc = 0x764388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x764384u;
    // 0x764388: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F6E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F6E18u, 0x764384u, 0x76438Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76438Cu;
label_76438c:
    // 0x76438c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x76438cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x764390: 0xc1fd656  jal         func_7F5958
    ctx->pc = 0x764390u;
    SET_GPR_U32(ctx, 31, 0x764398u);
    ctx->pc = 0x764394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x764390u;
    // 0x764394: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5958u, 0x764390u, 0x764398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x764398u;
label_764398:
    // 0x764398: 0xc1fd666  jal         func_7F5998
    ctx->pc = 0x764398u;
    SET_GPR_U32(ctx, 31, 0x7643A0u);
    ctx->pc = 0x76439Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x764398u;
    // 0x76439c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5998u, 0x764398u, 0x7643A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7643A0u;
label_7643a0:
    // 0x7643a0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x7643a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7643a4: 0xc1fd6a4  jal         func_7F5A90
    ctx->pc = 0x7643A4u;
    SET_GPR_U32(ctx, 31, 0x7643ACu);
    ctx->pc = 0x7643A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7643A4u;
    // 0x7643a8: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5A90u, 0x7643A4u, 0x7643ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7643ACu;
label_7643ac:
    // 0x7643ac: 0x90440005  lbu         $a0, 0x5($v0)
    ctx->pc = 0x7643acu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x7643b0: 0x2a250003  slti        $a1, $s1, 0x3
    ctx->pc = 0x7643b0u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x7643b4: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x7643b4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7643b8: 0x424fc  dsll32      $a0, $a0, 19
    ctx->pc = 0x7643b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 19));
    // 0x7643bc: 0x3197c  dsll32      $v1, $v1, 5
    ctx->pc = 0x7643bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 5));
    // 0x7643c0: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x7643c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x7643c4: 0xfe430000  sd          $v1, 0x0($s2)
    ctx->pc = 0x7643c4u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 0), GPR_U64(ctx, 3));
    // 0x7643c8: 0x14a0ffe7  bnez        $a1, . + 4 + (-0x19 << 2)
    ctx->pc = 0x7643C8u;
    {
        const bool branch_taken_0x7643c8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x7643CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7643C8u;
        // 0x7643cc: 0x26520008  addiu       $s2, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7643c8) {
            ctx->pc = 0x764368u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_764368;
        }
    }
    ctx->pc = 0x7643D0u;
    // 0x7643d0: 0xc1c2760  jal         func_709D80
    ctx->pc = 0x7643D0u;
    SET_GPR_U32(ctx, 31, 0x7643D8u);
    ctx->pc = 0x7643D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7643D0u;
    // 0x7643d4: 0x27c48548  addiu       $a0, $fp, -0x7AB8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 4294935880));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709D80u, 0x7643D0u, 0x7643D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7643D8u;
label_7643d8:
    // 0x7643d8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7643d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7643dc: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x7643DCu;
    SET_GPR_U32(ctx, 31, 0x7643E4u);
    ctx->pc = 0x7643E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7643DCu;
    // 0x7643e0: 0x24050088  addiu       $a1, $zero, 0x88 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x7643DCu, 0x7643E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7643E4u;
label_7643e4:
    // 0x7643e4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7643e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7643e8: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x7643e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x7643ec: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x7643ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7643f0: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x7643f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7643f4: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x7643f4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7643f8: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x7643f8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7643fc: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x7643fcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x764400: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x764400u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x764404: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x764404u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x764408: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x764408u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x76440c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x76440cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x764410: 0xa383d1f6  sb          $v1, -0x2E0A($gp)
    ctx->pc = 0x764410u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294955510), (uint8_t)GPR_U32(ctx, 3));
    // 0x764414: 0x3e00008  jr          $ra
    ctx->pc = 0x764414u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x764418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x764414u;
        // 0x764418: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x764414u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x76441Cu;
    // 0x76441c: 0x0  nop
    ctx->pc = 0x76441cu;
    // NOP
}
