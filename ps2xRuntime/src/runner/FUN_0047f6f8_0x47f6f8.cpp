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

// Function: FUN_0047f6f8
// Address: 0x47f6f8 - 0x4805c0
void FUN_0047f6f8_0x47f6f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0047f6f8_0x47f6f8");
#endif

    switch (ctx->pc) {
        case 0x47f748u: goto label_47f748;
        case 0x47f788u: goto label_47f788;
        case 0x47f790u: goto label_47f790;
        case 0x47f7c0u: goto label_47f7c0;
        case 0x47f7d8u: goto label_47f7d8;
        case 0x47f7e4u: goto label_47f7e4;
        case 0x47f7ecu: goto label_47f7ec;
        case 0x47f7fcu: goto label_47f7fc;
        case 0x47f804u: goto label_47f804;
        case 0x47f84cu: goto label_47f84c;
        case 0x47f85cu: goto label_47f85c;
        case 0x47f88cu: goto label_47f88c;
        case 0x47f8ccu: goto label_47f8cc;
        case 0x47f8f4u: goto label_47f8f4;
        case 0x47f8fcu: goto label_47f8fc;
        case 0x47f90cu: goto label_47f90c;
        case 0x47f96cu: goto label_47f96c;
        case 0x47f97cu: goto label_47f97c;
        case 0x47f9acu: goto label_47f9ac;
        case 0x47f9ecu: goto label_47f9ec;
        case 0x47fa14u: goto label_47fa14;
        case 0x47fa1cu: goto label_47fa1c;
        case 0x47fa2cu: goto label_47fa2c;
        case 0x47fa54u: goto label_47fa54;
        case 0x47fa7cu: goto label_47fa7c;
        case 0x47fa90u: goto label_47fa90;
        case 0x47fab8u: goto label_47fab8;
        case 0x47fad0u: goto label_47fad0;
        case 0x47fae4u: goto label_47fae4;
        case 0x47fb18u: goto label_47fb18;
        case 0x47fb3cu: goto label_47fb3c;
        case 0x47fb50u: goto label_47fb50;
        case 0x47fb7cu: goto label_47fb7c;
        case 0x47fb84u: goto label_47fb84;
        case 0x47fb94u: goto label_47fb94;
        case 0x47fbd8u: goto label_47fbd8;
        case 0x47fc78u: goto label_47fc78;
        case 0x47fc94u: goto label_47fc94;
        case 0x47fc9cu: goto label_47fc9c;
        case 0x47fd20u: goto label_47fd20;
        case 0x47fe40u: goto label_47fe40;
        case 0x47fe90u: goto label_47fe90;
        case 0x47fedcu: goto label_47fedc;
        case 0x47ff04u: goto label_47ff04;
        case 0x47ff80u: goto label_47ff80;
        case 0x47ffa4u: goto label_47ffa4;
        case 0x47ffd0u: goto label_47ffd0;
        case 0x480048u: goto label_480048;
        case 0x480064u: goto label_480064;
        case 0x4800a4u: goto label_4800a4;
        case 0x4800c0u: goto label_4800c0;
        case 0x4800e8u: goto label_4800e8;
        case 0x480114u: goto label_480114;
        case 0x480120u: goto label_480120;
        case 0x480134u: goto label_480134;
        case 0x48015cu: goto label_48015c;
        case 0x480164u: goto label_480164;
        case 0x480174u: goto label_480174;
        case 0x48019cu: goto label_48019c;
        case 0x4801a4u: goto label_4801a4;
        case 0x4801b4u: goto label_4801b4;
        case 0x4801f4u: goto label_4801f4;
        case 0x480200u: goto label_480200;
        case 0x48020cu: goto label_48020c;
        case 0x480218u: goto label_480218;
        case 0x480228u: goto label_480228;
        case 0x48024cu: goto label_48024c;
        case 0x480274u: goto label_480274;
        case 0x48027cu: goto label_48027c;
        case 0x48028cu: goto label_48028c;
        case 0x4802e8u: goto label_4802e8;
        case 0x480338u: goto label_480338;
        case 0x480360u: goto label_480360;
        case 0x480388u: goto label_480388;
        case 0x4803b0u: goto label_4803b0;
        case 0x4803d8u: goto label_4803d8;
        case 0x480418u: goto label_480418;
        case 0x48045cu: goto label_48045c;
        case 0x4804a0u: goto label_4804a0;
        case 0x4804e4u: goto label_4804e4;
        case 0x48051cu: goto label_48051c;
        case 0x480550u: goto label_480550;
        case 0x480588u: goto label_480588;
        default: break;
    }

    ctx->pc = 0x47f6f8u;

    // 0x47f6f8: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x47f6f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x47f6fc: 0x8f828378  lw          $v0, -0x7C88($gp)
    ctx->pc = 0x47f6fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x47f700: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x47f700u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x47f704: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x47f704u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47f708: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x47f708u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x47f70c: 0x3410f8c0  ori         $s0, $zero, 0xF8C0
    ctx->pc = 0x47f70cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)63680);
    // 0x47f710: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x47f710u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47f714: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x47f714u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x47f718: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x47f718u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x47f71c: 0x502021  addu        $a0, $v0, $s0
    ctx->pc = 0x47f71cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x47f720: 0x24060480  addiu       $a2, $zero, 0x480
    ctx->pc = 0x47f720u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1152));
    // 0x47f724: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x47f724u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x47f728: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x47f728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x47f72c: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x47f72cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x47f730: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x47f730u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x47f734: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x47f734u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x47f738: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x47f738u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x47f73c: 0xe7b500a8  swc1        $f21, 0xA8($sp)
    ctx->pc = 0x47f73cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 168), bits); }
    // 0x47f740: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x47F740u;
    SET_GPR_U32(ctx, 31, 0x47F748u);
    ctx->pc = 0x47F744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47F740u;
    // 0x47f744: 0xe7b400a0  swc1        $f20, 0xA0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x47F740u, 0x47F748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47F748u;
label_47f748:
    // 0x47f748: 0x8f868378  lw          $a2, -0x7C88($gp)
    ctx->pc = 0x47f748u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x47f74c: 0x34038000  ori         $v1, $zero, 0x8000
    ctx->pc = 0x47f74cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x47f750: 0x24050f8c  addiu       $a1, $zero, 0xF8C
    ctx->pc = 0x47f750u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3980));
    // 0x47f754: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x47f754u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x47f758: 0x84647d76  lh          $a0, 0x7D76($v1)
    ctx->pc = 0x47f758u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32118)));
    // 0x47f75c: 0x84627d74  lh          $v0, 0x7D74($v1)
    ctx->pc = 0x47f75cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32116)));
    // 0x47f760: 0x851818  mult        $v1, $a0, $a1
    ctx->pc = 0x47f760u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x47f764: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x47f764u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x47f768: 0x82202a  slt         $a0, $a0, $v0
    ctx->pc = 0x47f768u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x47f76c: 0xc3a821  addu        $s5, $a2, $v1
    ctx->pc = 0x47f76cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x47f770: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x47F770u;
    {
        const bool branch_taken_0x47f770 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x47F774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47F770u;
        // 0x47f774: 0x2a0f02d  daddu       $fp, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47f770) {
            ctx->pc = 0x47F780u;
            goto label_47f780;
        }
    }
    ctx->pc = 0x47F778u;
    // 0x47f778: 0x24620f8c  addiu       $v0, $v1, 0xF8C
    ctx->pc = 0x47f778u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 3980));
    // 0x47f77c: 0xc2f021  addu        $fp, $a2, $v0
    ctx->pc = 0x47f77cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_47f780:
    // 0x47f780: 0xc12035e  jal         func_480D78
    ctx->pc = 0x47F780u;
    SET_GPR_U32(ctx, 31, 0x47F788u);
    ctx->pc = 0x47F784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47F780u;
    // 0x47f784: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x480D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x480D78u, 0x47F780u, 0x47F788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47F788u;
label_47f788:
    // 0x47f788: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x47F788u;
    SET_GPR_U32(ctx, 31, 0x47F790u);
    ctx->pc = 0x47F78Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47F788u;
    // 0x47f78c: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x47F788u, 0x47F790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47F790u;
label_47f790:
    // 0x47f790: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x47f790u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47f794: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x47F794u;
    {
        const bool branch_taken_0x47f794 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x47F798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47F794u;
        // 0x47f798: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47f794) {
            ctx->pc = 0x47F7ACu;
            goto label_47f7ac;
        }
    }
    ctx->pc = 0x47F79Cu;
    // 0x47f79c: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x47F79Cu;
    {
        const bool branch_taken_0x47f79c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x47F7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47F79Cu;
        // 0x47f7a0: 0x8f848378  lw          $a0, -0x7C88($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47f79c) {
            ctx->pc = 0x47F7C8u;
            goto label_47f7c8;
        }
    }
    ctx->pc = 0x47F7A4u;
    // 0x47f7a4: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x47F7A4u;
    {
        const bool branch_taken_0x47f7a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47F7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47F7A4u;
        // 0x47f7a8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47f7a4) {
            ctx->pc = 0x47F7DCu;
            goto label_47f7dc;
        }
    }
    ctx->pc = 0x47F7ACu;
label_47f7ac:
    // 0x47f7ac: 0x8f848378  lw          $a0, -0x7C88($gp)
    ctx->pc = 0x47f7acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x47f7b0: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x47f7b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x47f7b4: 0x24a58090  addiu       $a1, $a1, -0x7F70
    ctx->pc = 0x47f7b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934672));
    // 0x47f7b8: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x47F7B8u;
    SET_GPR_U32(ctx, 31, 0x47F7C0u);
    ctx->pc = 0x47F7BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47F7B8u;
    // 0x47f7bc: 0x902021  addu        $a0, $a0, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x47F7B8u, 0x47F7C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47F7C0u;
label_47f7c0:
    // 0x47f7c0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x47F7C0u;
    {
        const bool branch_taken_0x47f7c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47F7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47F7C0u;
        // 0x47f7c4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47f7c0) {
            ctx->pc = 0x47F7DCu;
            goto label_47f7dc;
        }
    }
    ctx->pc = 0x47F7C8u;
label_47f7c8:
    // 0x47f7c8: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x47f7c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x47f7cc: 0x24a580a8  addiu       $a1, $a1, -0x7F58
    ctx->pc = 0x47f7ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934696));
    // 0x47f7d0: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x47F7D0u;
    SET_GPR_U32(ctx, 31, 0x47F7D8u);
    ctx->pc = 0x47F7D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47F7D0u;
    // 0x47f7d4: 0x902021  addu        $a0, $a0, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x47F7D0u, 0x47F7D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47F7D8u;
label_47f7d8:
    // 0x47f7d8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x47f7d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_47f7dc:
    // 0x47f7dc: 0xc12035e  jal         func_480D78
    ctx->pc = 0x47F7DCu;
    SET_GPR_U32(ctx, 31, 0x47F7E4u);
    ctx->pc = 0x47F7E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47F7DCu;
    // 0x47f7e0: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x480D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x480D78u, 0x47F7DCu, 0x47F7E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47F7E4u;
label_47f7e4:
    // 0x47f7e4: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x47F7E4u;
    SET_GPR_U32(ctx, 31, 0x47F7ECu);
    ctx->pc = 0x47F7E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47F7E4u;
    // 0x47f7e8: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x47F7E4u, 0x47F7ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47F7ECu;
label_47f7ec:
    // 0x47f7ec: 0x14400241  bnez        $v0, . + 4 + (0x241 << 2)
    ctx->pc = 0x47F7ECu;
    {
        const bool branch_taken_0x47f7ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x47F7F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47F7ECu;
        // 0x47f7f0: 0x3414f8c0  ori         $s4, $zero, 0xF8C0 (Delay Slot)
        SET_GPR_U64(ctx, 20, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)63680);
        ctx->in_delay_slot = false;
        if (branch_taken_0x47f7ec) {
            ctx->pc = 0x4800F4u;
            goto label_4800f4;
        }
    }
    ctx->pc = 0x47F7F4u;
    // 0x47f7f4: 0xc12035e  jal         func_480D78
    ctx->pc = 0x47F7F4u;
    SET_GPR_U32(ctx, 31, 0x47F7FCu);
    ctx->pc = 0x47F7F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47F7F4u;
    // 0x47f7f8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x480D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x480D78u, 0x47F7F4u, 0x47F7FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47F7FCu;
label_47f7fc:
    // 0x47f7fc: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x47F7FCu;
    SET_GPR_U32(ctx, 31, 0x47F804u);
    ctx->pc = 0x47F800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47F7FCu;
    // 0x47f800: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x47F7FCu, 0x47F804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47F804u;
label_47f804:
    // 0x47f804: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x47f804u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47f808: 0x2c62000e  sltiu       $v0, $v1, 0xE
    ctx->pc = 0x47f808u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0);
    // 0x47f80c: 0x10400238  beqz        $v0, . + 4 + (0x238 << 2)
    ctx->pc = 0x47F80Cu;
    {
        const bool branch_taken_0x47f80c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x47F810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47F80Cu;
        // 0x47f810: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47f80c) {
            ctx->pc = 0x4800F0u;
            goto label_4800f0;
        }
    }
    ctx->pc = 0x47F814u;
    // 0x47f814: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x47f814u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x47f818: 0x24428720  addiu       $v0, $v0, -0x78E0
    ctx->pc = 0x47f818u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936352));
    // 0x47f81c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x47f81cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x47f820: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x47f820u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x47f824: 0x800008  jr          $a0
    ctx->pc = 0x47F824u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x47F82Cu: goto label_47f82c;
            case 0x47F8ACu: goto label_47f8ac;
            case 0x47F914u: goto label_47f914;
            case 0x47F930u: goto label_47f930;
            case 0x47F94Cu: goto label_47f94c;
            case 0x47F9CCu: goto label_47f9cc;
            case 0x47FA34u: goto label_47fa34;
            case 0x47FA98u: goto label_47fa98;
            case 0x47FBB8u: goto label_47fbb8;
            case 0x47FD00u: goto label_47fd00;
            case 0x47FEB0u: goto label_47feb0;
            case 0x47FEE4u: goto label_47fee4;
            case 0x47FFB0u: goto label_47ffb0;
            case 0x4800C8u: goto label_4800c8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47F824u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x47F82Cu;
label_47f82c:
    // 0x47f82c: 0x132180  sll         $a0, $s3, 6
    ctx->pc = 0x47f82cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 19), 6));
    // 0x47f830: 0x8f828378  lw          $v0, -0x7C88($gp)
    ctx->pc = 0x47f830u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x47f834: 0x3410f8c0  ori         $s0, $zero, 0xF8C0
    ctx->pc = 0x47f834u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)63680);
    // 0x47f838: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x47f838u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x47f83c: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x47f83cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x47f840: 0x24a580c0  addiu       $a1, $a1, -0x7F40
    ctx->pc = 0x47f840u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934720));
    // 0x47f844: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x47F844u;
    SET_GPR_U32(ctx, 31, 0x47F84Cu);
    ctx->pc = 0x47F848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47F844u;
    // 0x47f848: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x47F844u, 0x47F84Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47F84Cu;
label_47f84c:
    // 0x47f84c: 0x26630001  addiu       $v1, $s3, 0x1
    ctx->pc = 0x47f84cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x47f850: 0x24040013  addiu       $a0, $zero, 0x13
    ctx->pc = 0x47f850u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x47f854: 0xc12035e  jal         func_480D78
    ctx->pc = 0x47F854u;
    SET_GPR_U32(ctx, 31, 0x47F85Cu);
    ctx->pc = 0x47F858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47F854u;
    // 0x47f858: 0x307300ff  andi        $s3, $v1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x480D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x480D78u, 0x47F854u, 0x47F85Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47F85Cu;
label_47f85c:
    // 0x47f85c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x47f85cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x47f860: 0x0  nop
    ctx->pc = 0x47f860u;
    // NOP
    // 0x47f864: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x47f864u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x47f868: 0x0  nop
    ctx->pc = 0x47f868u;
    // NOP
    // 0x47f86c: 0x45010009  bc1t        . + 4 + (0x9 << 2)
    ctx->pc = 0x47F86Cu;
    {
        const bool branch_taken_0x47f86c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x47F870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47F86Cu;
        // 0x47f870: 0x132180  sll         $a0, $s3, 6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 19), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47f86c) {
            ctx->pc = 0x47F894u;
            goto label_47f894;
        }
    }
    ctx->pc = 0x47F874u;
    // 0x47f874: 0x8f828378  lw          $v0, -0x7C88($gp)
    ctx->pc = 0x47f874u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x47f878: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x47f878u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x47f87c: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x47f87cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x47f880: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x47f880u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x47f884: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x47F884u;
    SET_GPR_U32(ctx, 31, 0x47F88Cu);
    ctx->pc = 0x47F888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47F884u;
    // 0x47f888: 0x24a580d8  addiu       $a1, $a1, -0x7F28 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934744));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x47F884u, 0x47F88Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47F88Cu;
label_47f88c:
    // 0x47f88c: 0x100001c6  b           . + 4 + (0x1C6 << 2)
    ctx->pc = 0x47F88Cu;
    {
        const bool branch_taken_0x47f88c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47F890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47F88Cu;
        // 0x47f890: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47f88c) {
            ctx->pc = 0x47FFA8u;
            goto label_47ffa8;
        }
    }
    ctx->pc = 0x47F894u;
label_47f894:
    // 0x47f894: 0x8f828378  lw          $v0, -0x7C88($gp)
    ctx->pc = 0x47f894u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x47f898: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x47f898u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x47f89c: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x47f89cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x47f8a0: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x47f8a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x47f8a4: 0x100001bd  b           . + 4 + (0x1BD << 2)
    ctx->pc = 0x47F8A4u;
    {
        const bool branch_taken_0x47f8a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47F8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47F8A4u;
        // 0x47f8a8: 0x24a580e8  addiu       $a1, $a1, -0x7F18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934760));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47f8a4) {
            ctx->pc = 0x47FF9Cu;
            goto label_47ff9c;
        }
    }
    ctx->pc = 0x47F8ACu;
label_47f8ac:
    // 0x47f8ac: 0x132180  sll         $a0, $s3, 6
    ctx->pc = 0x47f8acu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 19), 6));
    // 0x47f8b0: 0x3412f8c0  ori         $s2, $zero, 0xF8C0
    ctx->pc = 0x47f8b0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)63680);
    // 0x47f8b4: 0x8f828378  lw          $v0, -0x7C88($gp)
    ctx->pc = 0x47f8b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x47f8b8: 0x922021  addu        $a0, $a0, $s2
    ctx->pc = 0x47f8b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    // 0x47f8bc: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x47f8bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x47f8c0: 0x24a58100  addiu       $a1, $a1, -0x7F00
    ctx->pc = 0x47f8c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934784));
    // 0x47f8c4: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x47F8C4u;
    SET_GPR_U32(ctx, 31, 0x47F8CCu);
    ctx->pc = 0x47F8C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47F8C4u;
    // 0x47f8c8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x47F8C4u, 0x47F8CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47F8CCu;
label_47f8cc:
    // 0x47f8cc: 0x26630001  addiu       $v1, $s3, 0x1
    ctx->pc = 0x47f8ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x47f8d0: 0x8f918378  lw          $s1, -0x7C88($gp)
    ctx->pc = 0x47f8d0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x47f8d4: 0x307300ff  andi        $s3, $v1, 0xFF
    ctx->pc = 0x47f8d4u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x47f8d8: 0x3c10008b  lui         $s0, 0x8B
    ctx->pc = 0x47f8d8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)139 << 16));
    // 0x47f8dc: 0x131180  sll         $v0, $s3, 6
    ctx->pc = 0x47f8dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 6));
    // 0x47f8e0: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x47f8e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x47f8e4: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x47f8e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x47f8e8: 0x26108118  addiu       $s0, $s0, -0x7EE8
    ctx->pc = 0x47f8e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294934808));
    // 0x47f8ec: 0xc12035e  jal         func_480D78
    ctx->pc = 0x47F8ECu;
    SET_GPR_U32(ctx, 31, 0x47F8F4u);
    ctx->pc = 0x47F8F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47F8ECu;
    // 0x47f8f0: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x480D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x480D78u, 0x47F8ECu, 0x47F8F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47F8F4u;
label_47f8f4:
    // 0x47f8f4: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x47F8F4u;
    SET_GPR_U32(ctx, 31, 0x47F8FCu);
    ctx->pc = 0x47F8F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47F8F4u;
    // 0x47f8f8: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x47F8F4u, 0x47F8FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47F8FCu;
label_47f8fc:
    // 0x47f8fc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x47f8fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47f900: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x47f900u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47f904: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x47F904u;
    SET_GPR_U32(ctx, 31, 0x47F90Cu);
    ctx->pc = 0x47F908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47F904u;
    // 0x47f908: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x47F904u, 0x47F90Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47F90Cu;
label_47f90c:
    // 0x47f90c: 0x100001f7  b           . + 4 + (0x1F7 << 2)
    ctx->pc = 0x47F90Cu;
    {
        const bool branch_taken_0x47f90c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47F910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47F90Cu;
        // 0x47f910: 0x26630001  addiu       $v1, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47f90c) {
            ctx->pc = 0x4800ECu;
            goto label_4800ec;
        }
    }
    ctx->pc = 0x47F914u;
label_47f914:
    // 0x47f914: 0x8f838378  lw          $v1, -0x7C88($gp)
    ctx->pc = 0x47f914u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x47f918: 0x132180  sll         $a0, $s3, 6
    ctx->pc = 0x47f918u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 19), 6));
    // 0x47f91c: 0x3402f8c0  ori         $v0, $zero, 0xF8C0
    ctx->pc = 0x47f91cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)63680);
    // 0x47f920: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x47f920u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x47f924: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x47f924u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x47f928: 0x100001ed  b           . + 4 + (0x1ED << 2)
    ctx->pc = 0x47F928u;
    {
        const bool branch_taken_0x47f928 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47F92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47F928u;
        // 0x47f92c: 0x24a58128  addiu       $a1, $a1, -0x7ED8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934824));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47f928) {
            ctx->pc = 0x4800E0u;
            goto label_4800e0;
        }
    }
    ctx->pc = 0x47F930u;
label_47f930:
    // 0x47f930: 0x8f838378  lw          $v1, -0x7C88($gp)
    ctx->pc = 0x47f930u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x47f934: 0x132180  sll         $a0, $s3, 6
    ctx->pc = 0x47f934u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 19), 6));
    // 0x47f938: 0x3402f8c0  ori         $v0, $zero, 0xF8C0
    ctx->pc = 0x47f938u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)63680);
    // 0x47f93c: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x47f93cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x47f940: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x47f940u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x47f944: 0x100001e6  b           . + 4 + (0x1E6 << 2)
    ctx->pc = 0x47F944u;
    {
        const bool branch_taken_0x47f944 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47F948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47F944u;
        // 0x47f948: 0x24a58140  addiu       $a1, $a1, -0x7EC0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934848));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47f944) {
            ctx->pc = 0x4800E0u;
            goto label_4800e0;
        }
    }
    ctx->pc = 0x47F94Cu;
label_47f94c:
    // 0x47f94c: 0x132180  sll         $a0, $s3, 6
    ctx->pc = 0x47f94cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 19), 6));
    // 0x47f950: 0x8f828378  lw          $v0, -0x7C88($gp)
    ctx->pc = 0x47f950u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x47f954: 0x3410f8c0  ori         $s0, $zero, 0xF8C0
    ctx->pc = 0x47f954u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)63680);
    // 0x47f958: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x47f958u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x47f95c: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x47f95cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x47f960: 0x24a58158  addiu       $a1, $a1, -0x7EA8
    ctx->pc = 0x47f960u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934872));
    // 0x47f964: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x47F964u;
    SET_GPR_U32(ctx, 31, 0x47F96Cu);
    ctx->pc = 0x47F968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47F964u;
    // 0x47f968: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x47F964u, 0x47F96Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47F96Cu;
label_47f96c:
    // 0x47f96c: 0x26630001  addiu       $v1, $s3, 0x1
    ctx->pc = 0x47f96cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x47f970: 0x24040012  addiu       $a0, $zero, 0x12
    ctx->pc = 0x47f970u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x47f974: 0xc12035e  jal         func_480D78
    ctx->pc = 0x47F974u;
    SET_GPR_U32(ctx, 31, 0x47F97Cu);
    ctx->pc = 0x47F978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47F974u;
    // 0x47f978: 0x307300ff  andi        $s3, $v1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x480D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x480D78u, 0x47F974u, 0x47F97Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47F97Cu;
label_47f97c:
    // 0x47f97c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x47f97cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x47f980: 0x0  nop
    ctx->pc = 0x47f980u;
    // NOP
    // 0x47f984: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x47f984u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x47f988: 0x0  nop
    ctx->pc = 0x47f988u;
    // NOP
    // 0x47f98c: 0x45010009  bc1t        . + 4 + (0x9 << 2)
    ctx->pc = 0x47F98Cu;
    {
        const bool branch_taken_0x47f98c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x47F990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47F98Cu;
        // 0x47f990: 0x132180  sll         $a0, $s3, 6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 19), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47f98c) {
            ctx->pc = 0x47F9B4u;
            goto label_47f9b4;
        }
    }
    ctx->pc = 0x47F994u;
    // 0x47f994: 0x8f828378  lw          $v0, -0x7C88($gp)
    ctx->pc = 0x47f994u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x47f998: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x47f998u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x47f99c: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x47f99cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x47f9a0: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x47f9a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x47f9a4: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x47F9A4u;
    SET_GPR_U32(ctx, 31, 0x47F9ACu);
    ctx->pc = 0x47F9A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47F9A4u;
    // 0x47f9a8: 0x24a58170  addiu       $a1, $a1, -0x7E90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934896));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x47F9A4u, 0x47F9ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47F9ACu;
label_47f9ac:
    // 0x47f9ac: 0x1000017e  b           . + 4 + (0x17E << 2)
    ctx->pc = 0x47F9ACu;
    {
        const bool branch_taken_0x47f9ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47F9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47F9ACu;
        // 0x47f9b0: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47f9ac) {
            ctx->pc = 0x47FFA8u;
            goto label_47ffa8;
        }
    }
    ctx->pc = 0x47F9B4u;
label_47f9b4:
    // 0x47f9b4: 0x8f828378  lw          $v0, -0x7C88($gp)
    ctx->pc = 0x47f9b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x47f9b8: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x47f9b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x47f9bc: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x47f9bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x47f9c0: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x47f9c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x47f9c4: 0x10000175  b           . + 4 + (0x175 << 2)
    ctx->pc = 0x47F9C4u;
    {
        const bool branch_taken_0x47f9c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47F9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47F9C4u;
        // 0x47f9c8: 0x24a58180  addiu       $a1, $a1, -0x7E80 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934912));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47f9c4) {
            ctx->pc = 0x47FF9Cu;
            goto label_47ff9c;
        }
    }
    ctx->pc = 0x47F9CCu;
label_47f9cc:
    // 0x47f9cc: 0x132180  sll         $a0, $s3, 6
    ctx->pc = 0x47f9ccu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 19), 6));
    // 0x47f9d0: 0x3412f8c0  ori         $s2, $zero, 0xF8C0
    ctx->pc = 0x47f9d0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)63680);
    // 0x47f9d4: 0x8f828378  lw          $v0, -0x7C88($gp)
    ctx->pc = 0x47f9d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x47f9d8: 0x922021  addu        $a0, $a0, $s2
    ctx->pc = 0x47f9d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    // 0x47f9dc: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x47f9dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x47f9e0: 0x24a58190  addiu       $a1, $a1, -0x7E70
    ctx->pc = 0x47f9e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934928));
    // 0x47f9e4: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x47F9E4u;
    SET_GPR_U32(ctx, 31, 0x47F9ECu);
    ctx->pc = 0x47F9E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47F9E4u;
    // 0x47f9e8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x47F9E4u, 0x47F9ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47F9ECu;
label_47f9ec:
    // 0x47f9ec: 0x26630001  addiu       $v1, $s3, 0x1
    ctx->pc = 0x47f9ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x47f9f0: 0x8f918378  lw          $s1, -0x7C88($gp)
    ctx->pc = 0x47f9f0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x47f9f4: 0x307300ff  andi        $s3, $v1, 0xFF
    ctx->pc = 0x47f9f4u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x47f9f8: 0x3c10008b  lui         $s0, 0x8B
    ctx->pc = 0x47f9f8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)139 << 16));
    // 0x47f9fc: 0x131180  sll         $v0, $s3, 6
    ctx->pc = 0x47f9fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 6));
    // 0x47fa00: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x47fa00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x47fa04: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x47fa04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x47fa08: 0x261081a8  addiu       $s0, $s0, -0x7E58
    ctx->pc = 0x47fa08u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294934952));
    // 0x47fa0c: 0xc12035e  jal         func_480D78
    ctx->pc = 0x47FA0Cu;
    SET_GPR_U32(ctx, 31, 0x47FA14u);
    ctx->pc = 0x47FA10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47FA0Cu;
    // 0x47fa10: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x480D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x480D78u, 0x47FA0Cu, 0x47FA14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47FA14u;
label_47fa14:
    // 0x47fa14: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x47FA14u;
    SET_GPR_U32(ctx, 31, 0x47FA1Cu);
    ctx->pc = 0x47FA18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47FA14u;
    // 0x47fa18: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x47FA14u, 0x47FA1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47FA1Cu;
label_47fa1c:
    // 0x47fa1c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x47fa1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47fa20: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x47fa20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47fa24: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x47FA24u;
    SET_GPR_U32(ctx, 31, 0x47FA2Cu);
    ctx->pc = 0x47FA28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47FA24u;
    // 0x47fa28: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x47FA24u, 0x47FA2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47FA2Cu;
label_47fa2c:
    // 0x47fa2c: 0x100001af  b           . + 4 + (0x1AF << 2)
    ctx->pc = 0x47FA2Cu;
    {
        const bool branch_taken_0x47fa2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47FA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47FA2Cu;
        // 0x47fa30: 0x26630001  addiu       $v1, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47fa2c) {
            ctx->pc = 0x4800ECu;
            goto label_4800ec;
        }
    }
    ctx->pc = 0x47FA34u;
label_47fa34:
    // 0x47fa34: 0x132180  sll         $a0, $s3, 6
    ctx->pc = 0x47fa34u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 19), 6));
    // 0x47fa38: 0x3412f8c0  ori         $s2, $zero, 0xF8C0
    ctx->pc = 0x47fa38u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)63680);
    // 0x47fa3c: 0x8f828378  lw          $v0, -0x7C88($gp)
    ctx->pc = 0x47fa3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x47fa40: 0x922021  addu        $a0, $a0, $s2
    ctx->pc = 0x47fa40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    // 0x47fa44: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x47fa44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x47fa48: 0x24a581c0  addiu       $a1, $a1, -0x7E40
    ctx->pc = 0x47fa48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934976));
    // 0x47fa4c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x47FA4Cu;
    SET_GPR_U32(ctx, 31, 0x47FA54u);
    ctx->pc = 0x47FA50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47FA4Cu;
    // 0x47fa50: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x47FA4Cu, 0x47FA54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47FA54u;
label_47fa54:
    // 0x47fa54: 0x26630001  addiu       $v1, $s3, 0x1
    ctx->pc = 0x47fa54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x47fa58: 0x8f918378  lw          $s1, -0x7C88($gp)
    ctx->pc = 0x47fa58u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x47fa5c: 0x307300ff  andi        $s3, $v1, 0xFF
    ctx->pc = 0x47fa5cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x47fa60: 0x3c10008b  lui         $s0, 0x8B
    ctx->pc = 0x47fa60u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)139 << 16));
    // 0x47fa64: 0x131180  sll         $v0, $s3, 6
    ctx->pc = 0x47fa64u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 6));
    // 0x47fa68: 0x261081d0  addiu       $s0, $s0, -0x7E30
    ctx->pc = 0x47fa68u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294934992));
    // 0x47fa6c: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x47fa6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x47fa70: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x47fa70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x47fa74: 0xc12035e  jal         func_480D78
    ctx->pc = 0x47FA74u;
    SET_GPR_U32(ctx, 31, 0x47FA7Cu);
    ctx->pc = 0x47FA78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47FA74u;
    // 0x47fa78: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x480D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x480D78u, 0x47FA74u, 0x47FA7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47FA7Cu;
label_47fa7c:
    // 0x47fa7c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x47fa7cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x47fa80: 0x44060800  mfc1        $a2, $f1
    ctx->pc = 0x47fa80u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x47fa84: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x47fa84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47fa88: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x47FA88u;
    SET_GPR_U32(ctx, 31, 0x47FA90u);
    ctx->pc = 0x47FA8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47FA88u;
    // 0x47fa8c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x47FA88u, 0x47FA90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47FA90u;
label_47fa90:
    // 0x47fa90: 0x10000196  b           . + 4 + (0x196 << 2)
    ctx->pc = 0x47FA90u;
    {
        const bool branch_taken_0x47fa90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47FA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47FA90u;
        // 0x47fa94: 0x26630001  addiu       $v1, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47fa90) {
            ctx->pc = 0x4800ECu;
            goto label_4800ec;
        }
    }
    ctx->pc = 0x47FA98u;
label_47fa98:
    // 0x47fa98: 0x132180  sll         $a0, $s3, 6
    ctx->pc = 0x47fa98u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 19), 6));
    // 0x47fa9c: 0x8f828378  lw          $v0, -0x7C88($gp)
    ctx->pc = 0x47fa9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x47faa0: 0x3410f8c0  ori         $s0, $zero, 0xF8C0
    ctx->pc = 0x47faa0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)63680);
    // 0x47faa4: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x47faa4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x47faa8: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x47faa8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x47faac: 0x24a581e0  addiu       $a1, $a1, -0x7E20
    ctx->pc = 0x47faacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935008));
    // 0x47fab0: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x47FAB0u;
    SET_GPR_U32(ctx, 31, 0x47FAB8u);
    ctx->pc = 0x47FAB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47FAB0u;
    // 0x47fab4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x47FAB0u, 0x47FAB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47FAB8u;
label_47fab8:
    // 0x47fab8: 0x26630001  addiu       $v1, $s3, 0x1
    ctx->pc = 0x47fab8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x47fabc: 0x8ea20f58  lw          $v0, 0xF58($s5)
    ctx->pc = 0x47fabcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 3928)));
    // 0x47fac0: 0x10400036  beqz        $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x47FAC0u;
    {
        const bool branch_taken_0x47fac0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x47FAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47FAC0u;
        // 0x47fac4: 0x307300ff  andi        $s3, $v1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x47fac0) {
            ctx->pc = 0x47FB9Cu;
            goto label_47fb9c;
        }
    }
    ctx->pc = 0x47FAC8u;
    // 0x47fac8: 0xc11f144  jal         func_47C510
    ctx->pc = 0x47FAC8u;
    SET_GPR_U32(ctx, 31, 0x47FAD0u);
    ctx->pc = 0x47FACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47FAC8u;
    // 0x47facc: 0x8ee41c54  lw          $a0, 0x1C54($s7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 7252)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47C510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47C510u, 0x47FAC8u, 0x47FAD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47FAD0u;
label_47fad0:
    // 0x47fad0: 0x8ea30f58  lw          $v1, 0xF58($s5)
    ctx->pc = 0x47fad0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 3928)));
    // 0x47fad4: 0x10620032  beq         $v1, $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x47FAD4u;
    {
        const bool branch_taken_0x47fad4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x47FAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47FAD4u;
        // 0x47fad8: 0x8f838378  lw          $v1, -0x7C88($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47fad4) {
            ctx->pc = 0x47FBA0u;
            goto label_47fba0;
        }
    }
    ctx->pc = 0x47FADCu;
    // 0x47fadc: 0xc12035e  jal         func_480D78
    ctx->pc = 0x47FADCu;
    SET_GPR_U32(ctx, 31, 0x47FAE4u);
    ctx->pc = 0x47FAE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47FADCu;
    // 0x47fae0: 0x2404000f  addiu       $a0, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x480D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x480D78u, 0x47FADCu, 0x47FAE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47FAE4u;
label_47fae4:
    // 0x47fae4: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x47fae4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x47fae8: 0x0  nop
    ctx->pc = 0x47fae8u;
    // NOP
    // 0x47faec: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x47faecu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x47faf0: 0x0  nop
    ctx->pc = 0x47faf0u;
    // NOP
    // 0x47faf4: 0x4501000a  bc1t        . + 4 + (0xA << 2)
    ctx->pc = 0x47FAF4u;
    {
        const bool branch_taken_0x47faf4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x47FAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47FAF4u;
        // 0x47faf8: 0x131180  sll         $v0, $s3, 6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47faf4) {
            ctx->pc = 0x47FB20u;
            goto label_47fb20;
        }
    }
    ctx->pc = 0x47FAFCu;
    // 0x47fafc: 0x132180  sll         $a0, $s3, 6
    ctx->pc = 0x47fafcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 19), 6));
    // 0x47fb00: 0x8f828378  lw          $v0, -0x7C88($gp)
    ctx->pc = 0x47fb00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x47fb04: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x47fb04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x47fb08: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x47fb08u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x47fb0c: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x47fb0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x47fb10: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x47FB10u;
    SET_GPR_U32(ctx, 31, 0x47FB18u);
    ctx->pc = 0x47FB14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47FB10u;
    // 0x47fb14: 0x24a58210  addiu       $a1, $a1, -0x7DF0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935056));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x47FB10u, 0x47FB18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47FB18u;
label_47fb18:
    // 0x47fb18: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x47FB18u;
    {
        const bool branch_taken_0x47fb18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47FB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47FB18u;
        // 0x47fb1c: 0x26630001  addiu       $v1, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47fb18) {
            ctx->pc = 0x47FB54u;
            goto label_47fb54;
        }
    }
    ctx->pc = 0x47FB20u;
label_47fb20:
    // 0x47fb20: 0x8f918378  lw          $s1, -0x7C88($gp)
    ctx->pc = 0x47fb20u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x47fb24: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x47fb24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x47fb28: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x47fb28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x47fb2c: 0x3c10008b  lui         $s0, 0x8B
    ctx->pc = 0x47fb2cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)139 << 16));
    // 0x47fb30: 0x2228821  addu        $s1, $s1, $v0
    ctx->pc = 0x47fb30u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x47fb34: 0xc12035e  jal         func_480D78
    ctx->pc = 0x47FB34u;
    SET_GPR_U32(ctx, 31, 0x47FB3Cu);
    ctx->pc = 0x47FB38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47FB34u;
    // 0x47fb38: 0x26108228  addiu       $s0, $s0, -0x7DD8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294935080));
    ctx->in_delay_slot = false;
    ctx->pc = 0x480D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x480D78u, 0x47FB34u, 0x47FB3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47FB3Cu;
label_47fb3c:
    // 0x47fb3c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x47fb3cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x47fb40: 0x44060800  mfc1        $a2, $f1
    ctx->pc = 0x47fb40u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x47fb44: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x47fb44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47fb48: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x47FB48u;
    SET_GPR_U32(ctx, 31, 0x47FB50u);
    ctx->pc = 0x47FB4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47FB48u;
    // 0x47fb4c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x47FB48u, 0x47FB50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47FB50u;
label_47fb50:
    // 0x47fb50: 0x26630001  addiu       $v1, $s3, 0x1
    ctx->pc = 0x47fb50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_47fb54:
    // 0x47fb54: 0x307300ff  andi        $s3, $v1, 0xFF
    ctx->pc = 0x47fb54u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x47fb58: 0x3403f8c0  ori         $v1, $zero, 0xF8C0
    ctx->pc = 0x47fb58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)63680);
    // 0x47fb5c: 0x131180  sll         $v0, $s3, 6
    ctx->pc = 0x47fb5cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 6));
    // 0x47fb60: 0x8f918378  lw          $s1, -0x7C88($gp)
    ctx->pc = 0x47fb60u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x47fb64: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x47fb64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x47fb68: 0x3c10008b  lui         $s0, 0x8B
    ctx->pc = 0x47fb68u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)139 << 16));
    // 0x47fb6c: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x47fb6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x47fb70: 0x2228821  addu        $s1, $s1, $v0
    ctx->pc = 0x47fb70u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x47fb74: 0xc12035e  jal         func_480D78
    ctx->pc = 0x47FB74u;
    SET_GPR_U32(ctx, 31, 0x47FB7Cu);
    ctx->pc = 0x47FB78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47FB74u;
    // 0x47fb78: 0x26108238  addiu       $s0, $s0, -0x7DC8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294935096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x480D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x480D78u, 0x47FB74u, 0x47FB7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47FB7Cu;
label_47fb7c:
    // 0x47fb7c: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x47FB7Cu;
    SET_GPR_U32(ctx, 31, 0x47FB84u);
    ctx->pc = 0x47FB80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47FB7Cu;
    // 0x47fb80: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x47FB7Cu, 0x47FB84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47FB84u;
label_47fb84:
    // 0x47fb84: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x47fb84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47fb88: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x47fb88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47fb8c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x47FB8Cu;
    SET_GPR_U32(ctx, 31, 0x47FB94u);
    ctx->pc = 0x47FB90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47FB8Cu;
    // 0x47fb90: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x47FB8Cu, 0x47FB94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47FB94u;
label_47fb94:
    // 0x47fb94: 0x10000155  b           . + 4 + (0x155 << 2)
    ctx->pc = 0x47FB94u;
    {
        const bool branch_taken_0x47fb94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47FB98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47FB94u;
        // 0x47fb98: 0x26630001  addiu       $v1, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47fb94) {
            ctx->pc = 0x4800ECu;
            goto label_4800ec;
        }
    }
    ctx->pc = 0x47FB9Cu;
label_47fb9c:
    // 0x47fb9c: 0x8f838378  lw          $v1, -0x7C88($gp)
    ctx->pc = 0x47fb9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
label_47fba0:
    // 0x47fba0: 0x132180  sll         $a0, $s3, 6
    ctx->pc = 0x47fba0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 19), 6));
    // 0x47fba4: 0x3402f8c0  ori         $v0, $zero, 0xF8C0
    ctx->pc = 0x47fba4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)63680);
    // 0x47fba8: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x47fba8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x47fbac: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x47fbacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x47fbb0: 0x1000014b  b           . + 4 + (0x14B << 2)
    ctx->pc = 0x47FBB0u;
    {
        const bool branch_taken_0x47fbb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47FBB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47FBB0u;
        // 0x47fbb4: 0x24a58248  addiu       $a1, $a1, -0x7DB8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47fbb0) {
            ctx->pc = 0x4800E0u;
            goto label_4800e0;
        }
    }
    ctx->pc = 0x47FBB8u;
label_47fbb8:
    // 0x47fbb8: 0x132180  sll         $a0, $s3, 6
    ctx->pc = 0x47fbb8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 19), 6));
    // 0x47fbbc: 0x8f828378  lw          $v0, -0x7C88($gp)
    ctx->pc = 0x47fbbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x47fbc0: 0x3410f8c0  ori         $s0, $zero, 0xF8C0
    ctx->pc = 0x47fbc0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)63680);
    // 0x47fbc4: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x47fbc4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x47fbc8: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x47fbc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x47fbcc: 0x24a58268  addiu       $a1, $a1, -0x7D98
    ctx->pc = 0x47fbccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935144));
    // 0x47fbd0: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x47FBD0u;
    SET_GPR_U32(ctx, 31, 0x47FBD8u);
    ctx->pc = 0x47FBD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47FBD0u;
    // 0x47fbd4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x47FBD0u, 0x47FBD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47FBD8u;
label_47fbd8:
    // 0x47fbd8: 0x8f868378  lw          $a2, -0x7C88($gp)
    ctx->pc = 0x47fbd8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x47fbdc: 0x26630001  addiu       $v1, $s3, 0x1
    ctx->pc = 0x47fbdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x47fbe0: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x47fbe0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x47fbe4: 0x307300ff  andi        $s3, $v1, 0xFF
    ctx->pc = 0x47fbe4u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x47fbe8: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x47fbe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x47fbec: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x47fbecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x47fbf0: 0x90437d7e  lbu         $v1, 0x7D7E($v0)
    ctx->pc = 0x47fbf0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 32126)));
    // 0x47fbf4: 0x10640011  beq         $v1, $a0, . + 4 + (0x11 << 2)
    ctx->pc = 0x47FBF4u;
    {
        const bool branch_taken_0x47fbf4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x47FBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47FBF4u;
        // 0x47fbf8: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x47fbf4) {
            ctx->pc = 0x47FC3Cu;
            goto label_47fc3c;
        }
    }
    ctx->pc = 0x47FBFCu;
    // 0x47fbfc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x47FBFCu;
    {
        const bool branch_taken_0x47fbfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x47FC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47FBFCu;
        // 0x47fc00: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47fbfc) {
            ctx->pc = 0x47FC14u;
            goto label_47fc14;
        }
    }
    ctx->pc = 0x47FC04u;
    // 0x47fc04: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x47FC04u;
    {
        const bool branch_taken_0x47fc04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x47FC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47FC04u;
        // 0x47fc08: 0x132180  sll         $a0, $s3, 6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 19), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47fc04) {
            ctx->pc = 0x47FC2Cu;
            goto label_47fc2c;
        }
    }
    ctx->pc = 0x47FC0Cu;
    // 0x47fc0c: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x47FC0Cu;
    {
        const bool branch_taken_0x47fc0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47FC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47FC0Cu;
        // 0x47fc10: 0x8ea20f58  lw          $v0, 0xF58($s5) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 3928)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47fc0c) {
            ctx->pc = 0x47FC84u;
            goto label_47fc84;
        }
    }
    ctx->pc = 0x47FC14u;
label_47fc14:
    // 0x47fc14: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x47FC14u;
    {
        const bool branch_taken_0x47fc14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x47FC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47FC14u;
        // 0x47fc18: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47fc14) {
            ctx->pc = 0x47FC50u;
            goto label_47fc50;
        }
    }
    ctx->pc = 0x47FC1Cu;
    // 0x47fc1c: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x47FC1Cu;
    {
        const bool branch_taken_0x47fc1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x47FC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47FC1Cu;
        // 0x47fc20: 0x132180  sll         $a0, $s3, 6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 19), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47fc1c) {
            ctx->pc = 0x47FC64u;
            goto label_47fc64;
        }
    }
    ctx->pc = 0x47FC24u;
    // 0x47fc24: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x47FC24u;
    {
        const bool branch_taken_0x47fc24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47FC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47FC24u;
        // 0x47fc28: 0x8ea20f58  lw          $v0, 0xF58($s5) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 3928)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47fc24) {
            ctx->pc = 0x47FC84u;
            goto label_47fc84;
        }
    }
    ctx->pc = 0x47FC2Cu;
label_47fc2c:
    // 0x47fc2c: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x47fc2cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x47fc30: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x47fc30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x47fc34: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x47FC34u;
    {
        const bool branch_taken_0x47fc34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47FC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47FC34u;
        // 0x47fc38: 0x24a58298  addiu       $a1, $a1, -0x7D68 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47fc34) {
            ctx->pc = 0x47FC70u;
            goto label_47fc70;
        }
    }
    ctx->pc = 0x47FC3Cu;
label_47fc3c:
    // 0x47fc3c: 0x132180  sll         $a0, $s3, 6
    ctx->pc = 0x47fc3cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 19), 6));
    // 0x47fc40: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x47fc40u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x47fc44: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x47fc44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x47fc48: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x47FC48u;
    {
        const bool branch_taken_0x47fc48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47FC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47FC48u;
        // 0x47fc4c: 0x24a582b0  addiu       $a1, $a1, -0x7D50 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935216));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47fc48) {
            ctx->pc = 0x47FC70u;
            goto label_47fc70;
        }
    }
    ctx->pc = 0x47FC50u;
label_47fc50:
    // 0x47fc50: 0x132180  sll         $a0, $s3, 6
    ctx->pc = 0x47fc50u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 19), 6));
    // 0x47fc54: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x47fc54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x47fc58: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x47fc58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x47fc5c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x47FC5Cu;
    {
        const bool branch_taken_0x47fc5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47FC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47FC5Cu;
        // 0x47fc60: 0x24a582d0  addiu       $a1, $a1, -0x7D30 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935248));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47fc5c) {
            ctx->pc = 0x47FC70u;
            goto label_47fc70;
        }
    }
    ctx->pc = 0x47FC64u;
label_47fc64:
    // 0x47fc64: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x47fc64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x47fc68: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x47fc68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x47fc6c: 0x24a582f0  addiu       $a1, $a1, -0x7D10
    ctx->pc = 0x47fc6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935280));
label_47fc70:
    // 0x47fc70: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x47FC70u;
    SET_GPR_U32(ctx, 31, 0x47FC78u);
    ctx->pc = 0x47FC74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47FC70u;
    // 0x47fc74: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x47FC70u, 0x47FC78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47FC78u;
label_47fc78:
    // 0x47fc78: 0x26630001  addiu       $v1, $s3, 0x1
    ctx->pc = 0x47fc78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x47fc7c: 0x307300ff  andi        $s3, $v1, 0xFF
    ctx->pc = 0x47fc7cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x47fc80: 0x8ea20f58  lw          $v0, 0xF58($s5)
    ctx->pc = 0x47fc80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 3928)));
label_47fc84:
    // 0x47fc84: 0x1040011b  beqz        $v0, . + 4 + (0x11B << 2)
    ctx->pc = 0x47FC84u;
    {
        const bool branch_taken_0x47fc84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x47FC88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47FC84u;
        // 0x47fc88: 0x3414f8c0  ori         $s4, $zero, 0xF8C0 (Delay Slot)
        SET_GPR_U64(ctx, 20, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)63680);
        ctx->in_delay_slot = false;
        if (branch_taken_0x47fc84) {
            ctx->pc = 0x4800F4u;
            goto label_4800f4;
        }
    }
    ctx->pc = 0x47FC8Cu;
    // 0x47fc8c: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x47FC8Cu;
    SET_GPR_U32(ctx, 31, 0x47FC94u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x47FC8Cu, 0x47FC94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47FC94u;
label_47fc94:
    // 0x47fc94: 0xc147638  jal         func_51D8E0
    ctx->pc = 0x47FC94u;
    SET_GPR_U32(ctx, 31, 0x47FC9Cu);
    ctx->pc = 0x47FC98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47FC94u;
    // 0x47fc98: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D8E0u, 0x47FC94u, 0x47FC9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47FC9Cu;
label_47fc9c:
    // 0x47fc9c: 0x8ea30f58  lw          $v1, 0xF58($s5)
    ctx->pc = 0x47fc9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 3928)));
    // 0x47fca0: 0x54620008  bnel        $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x47FCA0u;
    {
        const bool branch_taken_0x47fca0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x47fca0) {
            ctx->pc = 0x47FCA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x47FCA0u;
            // 0x47fca4: 0x8c620014  lw          $v0, 0x14($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x47FCC4u;
            goto label_47fcc4;
        }
    }
    ctx->pc = 0x47FCA8u;
    // 0x47fca8: 0x8f838378  lw          $v1, -0x7C88($gp)
    ctx->pc = 0x47fca8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x47fcac: 0x132180  sll         $a0, $s3, 6
    ctx->pc = 0x47fcacu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 19), 6));
    // 0x47fcb0: 0x3402f8c0  ori         $v0, $zero, 0xF8C0
    ctx->pc = 0x47fcb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)63680);
    // 0x47fcb4: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x47fcb4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x47fcb8: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x47fcb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x47fcbc: 0x10000108  b           . + 4 + (0x108 << 2)
    ctx->pc = 0x47FCBCu;
    {
        const bool branch_taken_0x47fcbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47FCC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47FCBCu;
        // 0x47fcc0: 0x24a58310  addiu       $a1, $a1, -0x7CF0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935312));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47fcbc) {
            ctx->pc = 0x4800E0u;
            goto label_4800e0;
        }
    }
    ctx->pc = 0x47FCC4u;
label_47fcc4:
    // 0x47fcc4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x47fcc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x47fcc8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x47FCC8u;
    {
        const bool branch_taken_0x47fcc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x47FCCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47FCC8u;
        // 0x47fccc: 0x8f838378  lw          $v1, -0x7C88($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47fcc8) {
            ctx->pc = 0x47FCE8u;
            goto label_47fce8;
        }
    }
    ctx->pc = 0x47FCD0u;
    // 0x47fcd0: 0x132180  sll         $a0, $s3, 6
    ctx->pc = 0x47fcd0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 19), 6));
    // 0x47fcd4: 0x3402f8c0  ori         $v0, $zero, 0xF8C0
    ctx->pc = 0x47fcd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)63680);
    // 0x47fcd8: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x47fcd8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x47fcdc: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x47fcdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x47fce0: 0x100000ff  b           . + 4 + (0xFF << 2)
    ctx->pc = 0x47FCE0u;
    {
        const bool branch_taken_0x47fce0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47FCE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47FCE0u;
        // 0x47fce4: 0x24a58320  addiu       $a1, $a1, -0x7CE0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935328));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47fce0) {
            ctx->pc = 0x4800E0u;
            goto label_4800e0;
        }
    }
    ctx->pc = 0x47FCE8u;
label_47fce8:
    // 0x47fce8: 0x132180  sll         $a0, $s3, 6
    ctx->pc = 0x47fce8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 19), 6));
    // 0x47fcec: 0x3402f8c0  ori         $v0, $zero, 0xF8C0
    ctx->pc = 0x47fcecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)63680);
    // 0x47fcf0: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x47fcf0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x47fcf4: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x47fcf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x47fcf8: 0x100000f9  b           . + 4 + (0xF9 << 2)
    ctx->pc = 0x47FCF8u;
    {
        const bool branch_taken_0x47fcf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47FCFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47FCF8u;
        // 0x47fcfc: 0x24a58330  addiu       $a1, $a1, -0x7CD0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935344));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47fcf8) {
            ctx->pc = 0x4800E0u;
            goto label_4800e0;
        }
    }
    ctx->pc = 0x47FD00u;
label_47fd00:
    // 0x47fd00: 0x8f838378  lw          $v1, -0x7C88($gp)
    ctx->pc = 0x47fd00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x47fd04: 0x132180  sll         $a0, $s3, 6
    ctx->pc = 0x47fd04u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 19), 6));
    // 0x47fd08: 0x3402f8c0  ori         $v0, $zero, 0xF8C0
    ctx->pc = 0x47fd08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)63680);
    // 0x47fd0c: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x47fd0cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x47fd10: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x47fd10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x47fd14: 0x24a58350  addiu       $a1, $a1, -0x7CB0
    ctx->pc = 0x47fd14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935376));
    // 0x47fd18: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x47FD18u;
    SET_GPR_U32(ctx, 31, 0x47FD20u);
    ctx->pc = 0x47FD1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47FD18u;
    // 0x47fd1c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x47FD18u, 0x47FD20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47FD20u;
label_47fd20:
    // 0x47fd20: 0x8f838378  lw          $v1, -0x7C88($gp)
    ctx->pc = 0x47fd20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x47fd24: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x47fd24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x47fd28: 0x26640001  addiu       $a0, $s3, 0x1
    ctx->pc = 0x47fd28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x47fd2c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x47fd2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x47fd30: 0x90637d7f  lbu         $v1, 0x7D7F($v1)
    ctx->pc = 0x47fd30u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 32127)));
    // 0x47fd34: 0x2c620008  sltiu       $v0, $v1, 0x8
    ctx->pc = 0x47fd34u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x47fd38: 0x10400043  beqz        $v0, . + 4 + (0x43 << 2)
    ctx->pc = 0x47FD38u;
    {
        const bool branch_taken_0x47fd38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x47FD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47FD38u;
        // 0x47fd3c: 0x309300ff  andi        $s3, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x47fd38) {
            ctx->pc = 0x47FE48u;
            goto label_47fe48;
        }
    }
    ctx->pc = 0x47FD40u;
    // 0x47fd40: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x47fd40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x47fd44: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x47fd44u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x47fd48: 0x24428760  addiu       $v0, $v0, -0x78A0
    ctx->pc = 0x47fd48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936416));
    // 0x47fd4c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x47fd4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x47fd50: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x47fd50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x47fd54: 0x800008  jr          $a0
    ctx->pc = 0x47FD54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x47FD5Cu: goto label_47fd5c;
            case 0x47FD78u: goto label_47fd78;
            case 0x47FD94u: goto label_47fd94;
            case 0x47FDB0u: goto label_47fdb0;
            case 0x47FDCCu: goto label_47fdcc;
            case 0x47FDE8u: goto label_47fde8;
            case 0x47FE04u: goto label_47fe04;
            case 0x47FE20u: goto label_47fe20;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47FD54u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x47FD5Cu;
label_47fd5c:
    // 0x47fd5c: 0x8f838378  lw          $v1, -0x7C88($gp)
    ctx->pc = 0x47fd5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x47fd60: 0x132180  sll         $a0, $s3, 6
    ctx->pc = 0x47fd60u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 19), 6));
    // 0x47fd64: 0x3402f8c0  ori         $v0, $zero, 0xF8C0
    ctx->pc = 0x47fd64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)63680);
    // 0x47fd68: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x47fd68u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x47fd6c: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x47fd6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x47fd70: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x47FD70u;
    {
        const bool branch_taken_0x47fd70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47FD74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47FD70u;
        // 0x47fd74: 0x24a58370  addiu       $a1, $a1, -0x7C90 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935408));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47fd70) {
            ctx->pc = 0x47FE38u;
            goto label_47fe38;
        }
    }
    ctx->pc = 0x47FD78u;
label_47fd78:
    // 0x47fd78: 0x8f838378  lw          $v1, -0x7C88($gp)
    ctx->pc = 0x47fd78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x47fd7c: 0x132180  sll         $a0, $s3, 6
    ctx->pc = 0x47fd7cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 19), 6));
    // 0x47fd80: 0x3402f8c0  ori         $v0, $zero, 0xF8C0
    ctx->pc = 0x47fd80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)63680);
    // 0x47fd84: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x47fd84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x47fd88: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x47fd88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x47fd8c: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x47FD8Cu;
    {
        const bool branch_taken_0x47fd8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47FD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47FD8Cu;
        // 0x47fd90: 0x24a58388  addiu       $a1, $a1, -0x7C78 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47fd8c) {
            ctx->pc = 0x47FE38u;
            goto label_47fe38;
        }
    }
    ctx->pc = 0x47FD94u;
label_47fd94:
    // 0x47fd94: 0x8f838378  lw          $v1, -0x7C88($gp)
    ctx->pc = 0x47fd94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x47fd98: 0x132180  sll         $a0, $s3, 6
    ctx->pc = 0x47fd98u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 19), 6));
    // 0x47fd9c: 0x3402f8c0  ori         $v0, $zero, 0xF8C0
    ctx->pc = 0x47fd9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)63680);
    // 0x47fda0: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x47fda0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x47fda4: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x47fda4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x47fda8: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x47FDA8u;
    {
        const bool branch_taken_0x47fda8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47FDACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47FDA8u;
        // 0x47fdac: 0x24a58398  addiu       $a1, $a1, -0x7C68 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935448));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47fda8) {
            ctx->pc = 0x47FE38u;
            goto label_47fe38;
        }
    }
    ctx->pc = 0x47FDB0u;
label_47fdb0:
    // 0x47fdb0: 0x8f838378  lw          $v1, -0x7C88($gp)
    ctx->pc = 0x47fdb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x47fdb4: 0x132180  sll         $a0, $s3, 6
    ctx->pc = 0x47fdb4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 19), 6));
    // 0x47fdb8: 0x3402f8c0  ori         $v0, $zero, 0xF8C0
    ctx->pc = 0x47fdb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)63680);
    // 0x47fdbc: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x47fdbcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x47fdc0: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x47fdc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x47fdc4: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x47FDC4u;
    {
        const bool branch_taken_0x47fdc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47FDC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47FDC4u;
        // 0x47fdc8: 0x24a583b0  addiu       $a1, $a1, -0x7C50 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935472));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47fdc4) {
            ctx->pc = 0x47FE38u;
            goto label_47fe38;
        }
    }
    ctx->pc = 0x47FDCCu;
label_47fdcc:
    // 0x47fdcc: 0x8f838378  lw          $v1, -0x7C88($gp)
    ctx->pc = 0x47fdccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x47fdd0: 0x132180  sll         $a0, $s3, 6
    ctx->pc = 0x47fdd0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 19), 6));
    // 0x47fdd4: 0x3402f8c0  ori         $v0, $zero, 0xF8C0
    ctx->pc = 0x47fdd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)63680);
    // 0x47fdd8: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x47fdd8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x47fddc: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x47fddcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x47fde0: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x47FDE0u;
    {
        const bool branch_taken_0x47fde0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47FDE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47FDE0u;
        // 0x47fde4: 0x24a583c8  addiu       $a1, $a1, -0x7C38 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935496));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47fde0) {
            ctx->pc = 0x47FE38u;
            goto label_47fe38;
        }
    }
    ctx->pc = 0x47FDE8u;
label_47fde8:
    // 0x47fde8: 0x8f838378  lw          $v1, -0x7C88($gp)
    ctx->pc = 0x47fde8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x47fdec: 0x132180  sll         $a0, $s3, 6
    ctx->pc = 0x47fdecu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 19), 6));
    // 0x47fdf0: 0x3402f8c0  ori         $v0, $zero, 0xF8C0
    ctx->pc = 0x47fdf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)63680);
    // 0x47fdf4: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x47fdf4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x47fdf8: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x47fdf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x47fdfc: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x47FDFCu;
    {
        const bool branch_taken_0x47fdfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47FE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47FDFCu;
        // 0x47fe00: 0x24a583e0  addiu       $a1, $a1, -0x7C20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935520));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47fdfc) {
            ctx->pc = 0x47FE38u;
            goto label_47fe38;
        }
    }
    ctx->pc = 0x47FE04u;
label_47fe04:
    // 0x47fe04: 0x8f838378  lw          $v1, -0x7C88($gp)
    ctx->pc = 0x47fe04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x47fe08: 0x132180  sll         $a0, $s3, 6
    ctx->pc = 0x47fe08u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 19), 6));
    // 0x47fe0c: 0x3402f8c0  ori         $v0, $zero, 0xF8C0
    ctx->pc = 0x47fe0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)63680);
    // 0x47fe10: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x47fe10u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x47fe14: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x47fe14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x47fe18: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x47FE18u;
    {
        const bool branch_taken_0x47fe18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47FE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47FE18u;
        // 0x47fe1c: 0x24a583f8  addiu       $a1, $a1, -0x7C08 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935544));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47fe18) {
            ctx->pc = 0x47FE38u;
            goto label_47fe38;
        }
    }
    ctx->pc = 0x47FE20u;
label_47fe20:
    // 0x47fe20: 0x8f838378  lw          $v1, -0x7C88($gp)
    ctx->pc = 0x47fe20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x47fe24: 0x132180  sll         $a0, $s3, 6
    ctx->pc = 0x47fe24u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 19), 6));
    // 0x47fe28: 0x3402f8c0  ori         $v0, $zero, 0xF8C0
    ctx->pc = 0x47fe28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)63680);
    // 0x47fe2c: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x47fe2cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x47fe30: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x47fe30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x47fe34: 0x24a58410  addiu       $a1, $a1, -0x7BF0
    ctx->pc = 0x47fe34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935568));
label_47fe38:
    // 0x47fe38: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x47FE38u;
    SET_GPR_U32(ctx, 31, 0x47FE40u);
    ctx->pc = 0x47FE3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47FE38u;
    // 0x47fe3c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x47FE38u, 0x47FE40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47FE40u;
label_47fe40:
    // 0x47fe40: 0x26630001  addiu       $v1, $s3, 0x1
    ctx->pc = 0x47fe40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x47fe44: 0x307300ff  andi        $s3, $v1, 0xFF
    ctx->pc = 0x47fe44u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_47fe48:
    // 0x47fe48: 0x8f868378  lw          $a2, -0x7C88($gp)
    ctx->pc = 0x47fe48u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x47fe4c: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x47fe4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x47fe50: 0xc22021  addu        $a0, $a2, $v0
    ctx->pc = 0x47fe50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x47fe54: 0x90837d7f  lbu         $v1, 0x7D7F($a0)
    ctx->pc = 0x47fe54u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 32127)));
    // 0x47fe58: 0x106000a5  beqz        $v1, . + 4 + (0xA5 << 2)
    ctx->pc = 0x47FE58u;
    {
        const bool branch_taken_0x47fe58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x47FE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47FE58u;
        // 0x47fe5c: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47fe58) {
            ctx->pc = 0x4800F0u;
            goto label_4800f0;
        }
    }
    ctx->pc = 0x47FE60u;
    // 0x47fe60: 0x94847d78  lhu         $a0, 0x7D78($a0)
    ctx->pc = 0x47fe60u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 32120)));
    // 0x47fe64: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x47fe64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x47fe68: 0x431804  sllv        $v1, $v1, $v0
    ctx->pc = 0x47fe68u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 2) & 0x1F));
    // 0x47fe6c: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x47fe6cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x47fe70: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x47FE70u;
    {
        const bool branch_taken_0x47fe70 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x47FE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47FE70u;
        // 0x47fe74: 0x3402f8c0  ori         $v0, $zero, 0xF8C0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)63680);
        ctx->in_delay_slot = false;
        if (branch_taken_0x47fe70) {
            ctx->pc = 0x47FE98u;
            goto label_47fe98;
        }
    }
    ctx->pc = 0x47FE78u;
    // 0x47fe78: 0x132180  sll         $a0, $s3, 6
    ctx->pc = 0x47fe78u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 19), 6));
    // 0x47fe7c: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x47fe7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x47fe80: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x47fe80u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x47fe84: 0xc42021  addu        $a0, $a2, $a0
    ctx->pc = 0x47fe84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x47fe88: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x47FE88u;
    SET_GPR_U32(ctx, 31, 0x47FE90u);
    ctx->pc = 0x47FE8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47FE88u;
    // 0x47fe8c: 0x24a58430  addiu       $a1, $a1, -0x7BD0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935600));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x47FE88u, 0x47FE90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47FE90u;
label_47fe90:
    // 0x47fe90: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x47FE90u;
    {
        const bool branch_taken_0x47fe90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47FE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47FE90u;
        // 0x47fe94: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47fe90) {
            ctx->pc = 0x47FFA8u;
            goto label_47ffa8;
        }
    }
    ctx->pc = 0x47FE98u;
label_47fe98:
    // 0x47fe98: 0x132180  sll         $a0, $s3, 6
    ctx->pc = 0x47fe98u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 19), 6));
    // 0x47fe9c: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x47fe9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x47fea0: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x47fea0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x47fea4: 0xc42021  addu        $a0, $a2, $a0
    ctx->pc = 0x47fea4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x47fea8: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x47FEA8u;
    {
        const bool branch_taken_0x47fea8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47FEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47FEA8u;
        // 0x47feac: 0x24a58448  addiu       $a1, $a1, -0x7BB8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935624));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47fea8) {
            ctx->pc = 0x47FF9Cu;
            goto label_47ff9c;
        }
    }
    ctx->pc = 0x47FEB0u;
label_47feb0:
    // 0x47feb0: 0x8f878378  lw          $a3, -0x7C88($gp)
    ctx->pc = 0x47feb0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x47feb4: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x47feb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x47feb8: 0x3403f8c0  ori         $v1, $zero, 0xF8C0
    ctx->pc = 0x47feb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)63680);
    // 0x47febc: 0x132180  sll         $a0, $s3, 6
    ctx->pc = 0x47febcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 19), 6));
    // 0x47fec0: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x47fec0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x47fec4: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x47fec4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x47fec8: 0x94467d7a  lhu         $a2, 0x7D7A($v0)
    ctx->pc = 0x47fec8u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 32122)));
    // 0x47fecc: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x47feccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x47fed0: 0xe42021  addu        $a0, $a3, $a0
    ctx->pc = 0x47fed0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x47fed4: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x47FED4u;
    SET_GPR_U32(ctx, 31, 0x47FEDCu);
    ctx->pc = 0x47FED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47FED4u;
    // 0x47fed8: 0x24a58460  addiu       $a1, $a1, -0x7BA0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935648));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x47FED4u, 0x47FEDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47FEDCu;
label_47fedc:
    // 0x47fedc: 0x10000083  b           . + 4 + (0x83 << 2)
    ctx->pc = 0x47FEDCu;
    {
        const bool branch_taken_0x47fedc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47FEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47FEDCu;
        // 0x47fee0: 0x26630001  addiu       $v1, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47fedc) {
            ctx->pc = 0x4800ECu;
            goto label_4800ec;
        }
    }
    ctx->pc = 0x47FEE4u;
label_47fee4:
    // 0x47fee4: 0x132180  sll         $a0, $s3, 6
    ctx->pc = 0x47fee4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 19), 6));
    // 0x47fee8: 0x8f828378  lw          $v0, -0x7C88($gp)
    ctx->pc = 0x47fee8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x47feec: 0x3410f8c0  ori         $s0, $zero, 0xF8C0
    ctx->pc = 0x47feecu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)63680);
    // 0x47fef0: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x47fef0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x47fef4: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x47fef4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x47fef8: 0x24a58488  addiu       $a1, $a1, -0x7B78
    ctx->pc = 0x47fef8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935688));
    // 0x47fefc: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x47FEFCu;
    SET_GPR_U32(ctx, 31, 0x47FF04u);
    ctx->pc = 0x47FF00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47FEFCu;
    // 0x47ff00: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x47FEFCu, 0x47FF04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47FF04u;
label_47ff04:
    // 0x47ff04: 0x8f868378  lw          $a2, -0x7C88($gp)
    ctx->pc = 0x47ff04u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x47ff08: 0x26630001  addiu       $v1, $s3, 0x1
    ctx->pc = 0x47ff08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x47ff0c: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x47ff0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x47ff10: 0x307300ff  andi        $s3, $v1, 0xFF
    ctx->pc = 0x47ff10u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x47ff14: 0xc22821  addu        $a1, $a2, $v0
    ctx->pc = 0x47ff14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x47ff18: 0x90a37d80  lbu         $v1, 0x7D80($a1)
    ctx->pc = 0x47ff18u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 32128)));
    // 0x47ff1c: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x47FF1Cu;
    {
        const bool branch_taken_0x47ff1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x47FF20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47FF1Cu;
        // 0x47ff20: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47ff1c) {
            ctx->pc = 0x47FF34u;
            goto label_47ff34;
        }
    }
    ctx->pc = 0x47FF24u;
    // 0x47ff24: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x47FF24u;
    {
        const bool branch_taken_0x47ff24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x47FF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47FF24u;
        // 0x47ff28: 0x3414f8c0  ori         $s4, $zero, 0xF8C0 (Delay Slot)
        SET_GPR_U64(ctx, 20, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)63680);
        ctx->in_delay_slot = false;
        if (branch_taken_0x47ff24) {
            ctx->pc = 0x47FF60u;
            goto label_47ff60;
        }
    }
    ctx->pc = 0x47FF2Cu;
    // 0x47ff2c: 0x10000072  b           . + 4 + (0x72 << 2)
    ctx->pc = 0x47FF2Cu;
    {
        const bool branch_taken_0x47ff2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47FF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47FF2Cu;
        // 0x47ff30: 0x131180  sll         $v0, $s3, 6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47ff2c) {
            ctx->pc = 0x4800F8u;
            goto label_4800f8;
        }
    }
    ctx->pc = 0x47FF34u;
label_47ff34:
    // 0x47ff34: 0x90a27d83  lbu         $v0, 0x7D83($a1)
    ctx->pc = 0x47ff34u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 32131)));
    // 0x47ff38: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x47FF38u;
    {
        const bool branch_taken_0x47ff38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x47FF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47FF38u;
        // 0x47ff3c: 0x132180  sll         $a0, $s3, 6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 19), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47ff38) {
            ctx->pc = 0x47FF50u;
            goto label_47ff50;
        }
    }
    ctx->pc = 0x47FF40u;
    // 0x47ff40: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x47ff40u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x47ff44: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x47ff44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x47ff48: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x47FF48u;
    {
        const bool branch_taken_0x47ff48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47FF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47FF48u;
        // 0x47ff4c: 0x24a584a0  addiu       $a1, $a1, -0x7B60 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935712));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47ff48) {
            ctx->pc = 0x47FF78u;
            goto label_47ff78;
        }
    }
    ctx->pc = 0x47FF50u;
label_47ff50:
    // 0x47ff50: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x47ff50u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x47ff54: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x47ff54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x47ff58: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x47FF58u;
    {
        const bool branch_taken_0x47ff58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47FF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47FF58u;
        // 0x47ff5c: 0x24a584c8  addiu       $a1, $a1, -0x7B38 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935752));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47ff58) {
            ctx->pc = 0x47FF98u;
            goto label_47ff98;
        }
    }
    ctx->pc = 0x47FF60u;
label_47ff60:
    // 0x47ff60: 0x90a27d84  lbu         $v0, 0x7D84($a1)
    ctx->pc = 0x47ff60u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 32132)));
    // 0x47ff64: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x47FF64u;
    {
        const bool branch_taken_0x47ff64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x47FF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47FF64u;
        // 0x47ff68: 0x3c05008b  lui         $a1, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47ff64) {
            ctx->pc = 0x47FF88u;
            goto label_47ff88;
        }
    }
    ctx->pc = 0x47FF6Cu;
    // 0x47ff6c: 0x132180  sll         $a0, $s3, 6
    ctx->pc = 0x47ff6cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 19), 6));
    // 0x47ff70: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x47ff70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x47ff74: 0x24a584e0  addiu       $a1, $a1, -0x7B20
    ctx->pc = 0x47ff74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935776));
label_47ff78:
    // 0x47ff78: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x47FF78u;
    SET_GPR_U32(ctx, 31, 0x47FF80u);
    ctx->pc = 0x47FF7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47FF78u;
    // 0x47ff7c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x47FF78u, 0x47FF80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47FF80u;
label_47ff80:
    // 0x47ff80: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x47FF80u;
    {
        const bool branch_taken_0x47ff80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47FF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47FF80u;
        // 0x47ff84: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47ff80) {
            ctx->pc = 0x47FFA8u;
            goto label_47ffa8;
        }
    }
    ctx->pc = 0x47FF88u;
label_47ff88:
    // 0x47ff88: 0x132180  sll         $a0, $s3, 6
    ctx->pc = 0x47ff88u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 19), 6));
    // 0x47ff8c: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x47ff8cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x47ff90: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x47ff90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x47ff94: 0x24a58508  addiu       $a1, $a1, -0x7AF8
    ctx->pc = 0x47ff94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935816));
label_47ff98:
    // 0x47ff98: 0xc42021  addu        $a0, $a2, $a0
    ctx->pc = 0x47ff98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_47ff9c:
    // 0x47ff9c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x47FF9Cu;
    SET_GPR_U32(ctx, 31, 0x47FFA4u);
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x47FF9Cu, 0x47FFA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47FFA4u;
label_47ffa4:
    // 0x47ffa4: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x47ffa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_47ffa8:
    // 0x47ffa8: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x47FFA8u;
    {
        const bool branch_taken_0x47ffa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47FFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47FFA8u;
        // 0x47ffac: 0x305300ff  andi        $s3, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x47ffa8) {
            ctx->pc = 0x4800F0u;
            goto label_4800f0;
        }
    }
    ctx->pc = 0x47FFB0u;
label_47ffb0:
    // 0x47ffb0: 0x132180  sll         $a0, $s3, 6
    ctx->pc = 0x47ffb0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 19), 6));
    // 0x47ffb4: 0x8f828378  lw          $v0, -0x7C88($gp)
    ctx->pc = 0x47ffb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x47ffb8: 0x3410f8c0  ori         $s0, $zero, 0xF8C0
    ctx->pc = 0x47ffb8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)63680);
    // 0x47ffbc: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x47ffbcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x47ffc0: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x47ffc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x47ffc4: 0x24a58530  addiu       $a1, $a1, -0x7AD0
    ctx->pc = 0x47ffc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935856));
    // 0x47ffc8: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x47FFC8u;
    SET_GPR_U32(ctx, 31, 0x47FFD0u);
    ctx->pc = 0x47FFCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47FFC8u;
    // 0x47ffcc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x47FFC8u, 0x47FFD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47FFD0u;
label_47ffd0:
    // 0x47ffd0: 0x8f868378  lw          $a2, -0x7C88($gp)
    ctx->pc = 0x47ffd0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x47ffd4: 0x26630001  addiu       $v1, $s3, 0x1
    ctx->pc = 0x47ffd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x47ffd8: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x47ffd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x47ffdc: 0x307300ff  andi        $s3, $v1, 0xFF
    ctx->pc = 0x47ffdcu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x47ffe0: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x47ffe0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x47ffe4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x47ffe4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x47ffe8: 0x90437d81  lbu         $v1, 0x7D81($v0)
    ctx->pc = 0x47ffe8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 32129)));
    // 0x47ffec: 0x10640010  beq         $v1, $a0, . + 4 + (0x10 << 2)
    ctx->pc = 0x47FFECu;
    {
        const bool branch_taken_0x47ffec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x47FFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47FFECu;
        // 0x47fff0: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x47ffec) {
            ctx->pc = 0x480030u;
            goto label_480030;
        }
    }
    ctx->pc = 0x47FFF4u;
    // 0x47fff4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x47FFF4u;
    {
        const bool branch_taken_0x47fff4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x47FFF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47FFF4u;
        // 0x47fff8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47fff4) {
            ctx->pc = 0x48000Cu;
            goto label_48000c;
        }
    }
    ctx->pc = 0x47FFFCu;
    // 0x47fffc: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x47FFFCu;
    {
        const bool branch_taken_0x47fffc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x480000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47FFFCu;
        // 0x480000: 0x34128000  ori         $s2, $zero, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        if (branch_taken_0x47fffc) {
            ctx->pc = 0x48001Cu;
            goto label_48001c;
        }
    }
    ctx->pc = 0x480004u;
    // 0x480004: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x480004u;
    {
        const bool branch_taken_0x480004 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x480008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x480004u;
        // 0x480008: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x480004) {
            ctx->pc = 0x480070u;
            goto label_480070;
        }
    }
    ctx->pc = 0x48000Cu;
label_48000c:
    // 0x48000c: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x48000Cu;
    {
        const bool branch_taken_0x48000c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x480010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48000Cu;
        // 0x480010: 0x132180  sll         $a0, $s3, 6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 19), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48000c) {
            ctx->pc = 0x480050u;
            goto label_480050;
        }
    }
    ctx->pc = 0x480014u;
    // 0x480014: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x480014u;
    {
        const bool branch_taken_0x480014 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x480018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x480014u;
        // 0x480018: 0x8f868378  lw          $a2, -0x7C88($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x480014) {
            ctx->pc = 0x480068u;
            goto label_480068;
        }
    }
    ctx->pc = 0x48001Cu;
label_48001c:
    // 0x48001c: 0x132180  sll         $a0, $s3, 6
    ctx->pc = 0x48001cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 19), 6));
    // 0x480020: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x480020u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x480024: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x480024u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x480028: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x480028u;
    {
        const bool branch_taken_0x480028 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x48002Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x480028u;
        // 0x48002c: 0x24a58548  addiu       $a1, $a1, -0x7AB8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935880));
        ctx->in_delay_slot = false;
        if (branch_taken_0x480028) {
            ctx->pc = 0x480040u;
            goto label_480040;
        }
    }
    ctx->pc = 0x480030u;
label_480030:
    // 0x480030: 0x132180  sll         $a0, $s3, 6
    ctx->pc = 0x480030u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 19), 6));
    // 0x480034: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x480034u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x480038: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x480038u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x48003c: 0x24a58560  addiu       $a1, $a1, -0x7AA0
    ctx->pc = 0x48003cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935904));
label_480040:
    // 0x480040: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x480040u;
    SET_GPR_U32(ctx, 31, 0x480048u);
    ctx->pc = 0x480044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x480040u;
    // 0x480044: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x480040u, 0x480048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x480048u;
label_480048:
    // 0x480048: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x480048u;
    {
        const bool branch_taken_0x480048 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x48004Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x480048u;
        // 0x48004c: 0x8f868378  lw          $a2, -0x7C88($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x480048) {
            ctx->pc = 0x480068u;
            goto label_480068;
        }
    }
    ctx->pc = 0x480050u;
label_480050:
    // 0x480050: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x480050u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x480054: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x480054u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x480058: 0x24a58578  addiu       $a1, $a1, -0x7A88
    ctx->pc = 0x480058u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935928));
    // 0x48005c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x48005Cu;
    SET_GPR_U32(ctx, 31, 0x480064u);
    ctx->pc = 0x480060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48005Cu;
    // 0x480060: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x48005Cu, 0x480064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x480064u;
label_480064:
    // 0x480064: 0x8f868378  lw          $a2, -0x7C88($gp)
    ctx->pc = 0x480064u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
label_480068:
    // 0x480068: 0x34128000  ori         $s2, $zero, 0x8000
    ctx->pc = 0x480068u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x48006c: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x48006cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_480070:
    // 0x480070: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x480070u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x480074: 0xd22821  addu        $a1, $a2, $s2
    ctx->pc = 0x480074u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 18)));
    // 0x480078: 0x90a37d81  lbu         $v1, 0x7D81($a1)
    ctx->pc = 0x480078u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 32129)));
    // 0x48007c: 0x1464001c  bne         $v1, $a0, . + 4 + (0x1C << 2)
    ctx->pc = 0x48007Cu;
    {
        const bool branch_taken_0x48007c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x480080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48007Cu;
        // 0x480080: 0x305300ff  andi        $s3, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x48007c) {
            ctx->pc = 0x4800F0u;
            goto label_4800f0;
        }
    }
    ctx->pc = 0x480084u;
    // 0x480084: 0x138180  sll         $s0, $s3, 6
    ctx->pc = 0x480084u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 19), 6));
    // 0x480088: 0x3402f8c0  ori         $v0, $zero, 0xF8C0
    ctx->pc = 0x480088u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)63680);
    // 0x48008c: 0xc4ac7d5c  lwc1        $f12, 0x7D5C($a1)
    ctx->pc = 0x48008cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 32092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x480090: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x480090u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x480094: 0x3c11008b  lui         $s1, 0x8B
    ctx->pc = 0x480094u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)139 << 16));
    // 0x480098: 0xd08021  addu        $s0, $a2, $s0
    ctx->pc = 0x480098u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 16)));
    // 0x48009c: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x48009Cu;
    SET_GPR_U32(ctx, 31, 0x4800A4u);
    ctx->pc = 0x4800A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48009Cu;
    // 0x4800a0: 0x26318588  addiu       $s1, $s1, -0x7A78 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294935944));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x48009Cu, 0x4800A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4800A4u;
label_4800a4:
    // 0x4800a4: 0x8f838378  lw          $v1, -0x7C88($gp)
    ctx->pc = 0x4800a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x4800a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4800a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4800ac: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4800acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4800b0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x4800b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4800b4: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x4800b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x4800b8: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x4800B8u;
    SET_GPR_U32(ctx, 31, 0x4800C0u);
    ctx->pc = 0x4800BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4800B8u;
    // 0x4800bc: 0x8c677d60  lw          $a3, 0x7D60($v1) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32096)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x4800B8u, 0x4800C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4800C0u;
label_4800c0:
    // 0x4800c0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x4800C0u;
    {
        const bool branch_taken_0x4800c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4800C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4800C0u;
        // 0x4800c4: 0x26630001  addiu       $v1, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4800c0) {
            ctx->pc = 0x4800ECu;
            goto label_4800ec;
        }
    }
    ctx->pc = 0x4800C8u;
label_4800c8:
    // 0x4800c8: 0x8f838378  lw          $v1, -0x7C88($gp)
    ctx->pc = 0x4800c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x4800cc: 0x132180  sll         $a0, $s3, 6
    ctx->pc = 0x4800ccu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 19), 6));
    // 0x4800d0: 0x3402f8c0  ori         $v0, $zero, 0xF8C0
    ctx->pc = 0x4800d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)63680);
    // 0x4800d4: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x4800d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x4800d8: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x4800d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x4800dc: 0x24a585a0  addiu       $a1, $a1, -0x7A60
    ctx->pc = 0x4800dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935968));
label_4800e0:
    // 0x4800e0: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x4800E0u;
    SET_GPR_U32(ctx, 31, 0x4800E8u);
    ctx->pc = 0x4800E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4800E0u;
    // 0x4800e4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x4800E0u, 0x4800E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4800E8u;
label_4800e8:
    // 0x4800e8: 0x26630001  addiu       $v1, $s3, 0x1
    ctx->pc = 0x4800e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_4800ec:
    // 0x4800ec: 0x307300ff  andi        $s3, $v1, 0xFF
    ctx->pc = 0x4800ecu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_4800f0:
    // 0x4800f0: 0x3414f8c0  ori         $s4, $zero, 0xF8C0
    ctx->pc = 0x4800f0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)63680);
label_4800f4:
    // 0x4800f4: 0x131180  sll         $v0, $s3, 6
    ctx->pc = 0x4800f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 6));
label_4800f8:
    // 0x4800f8: 0x8f918378  lw          $s1, -0x7C88($gp)
    ctx->pc = 0x4800f8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x4800fc: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x4800fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x480100: 0x3c10008b  lui         $s0, 0x8B
    ctx->pc = 0x480100u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)139 << 16));
    // 0x480104: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x480104u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x480108: 0x2228821  addu        $s1, $s1, $v0
    ctx->pc = 0x480108u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x48010c: 0xc12035e  jal         func_480D78
    ctx->pc = 0x48010Cu;
    SET_GPR_U32(ctx, 31, 0x480114u);
    ctx->pc = 0x480110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48010Cu;
    // 0x480110: 0x261085b8  addiu       $s0, $s0, -0x7A48 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294935992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x480D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x480D78u, 0x48010Cu, 0x480114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x480114u;
label_480114:
    // 0x480114: 0x34168000  ori         $s6, $zero, 0x8000
    ctx->pc = 0x480114u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x480118: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x480118u;
    SET_GPR_U32(ctx, 31, 0x480120u);
    ctx->pc = 0x48011Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x480118u;
    // 0x48011c: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x480118u, 0x480120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x480120u;
label_480120:
    // 0x480120: 0x24070010  addiu       $a3, $zero, 0x10
    ctx->pc = 0x480120u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x480124: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x480124u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x480128: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x480128u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48012c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x48012Cu;
    SET_GPR_U32(ctx, 31, 0x480134u);
    ctx->pc = 0x480130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48012Cu;
    // 0x480130: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x48012Cu, 0x480134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x480134u;
label_480134:
    // 0x480134: 0x26630001  addiu       $v1, $s3, 0x1
    ctx->pc = 0x480134u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x480138: 0x8f918378  lw          $s1, -0x7C88($gp)
    ctx->pc = 0x480138u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x48013c: 0x307300ff  andi        $s3, $v1, 0xFF
    ctx->pc = 0x48013cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x480140: 0x3c10008b  lui         $s0, 0x8B
    ctx->pc = 0x480140u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)139 << 16));
    // 0x480144: 0x131180  sll         $v0, $s3, 6
    ctx->pc = 0x480144u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 6));
    // 0x480148: 0x261085d0  addiu       $s0, $s0, -0x7A30
    ctx->pc = 0x480148u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294936016));
    // 0x48014c: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x48014cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x480150: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x480150u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x480154: 0xc12035e  jal         func_480D78
    ctx->pc = 0x480154u;
    SET_GPR_U32(ctx, 31, 0x48015Cu);
    ctx->pc = 0x480158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x480154u;
    // 0x480158: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x480D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x480D78u, 0x480154u, 0x48015Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48015Cu;
label_48015c:
    // 0x48015c: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x48015Cu;
    SET_GPR_U32(ctx, 31, 0x480164u);
    ctx->pc = 0x480160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48015Cu;
    // 0x480160: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x48015Cu, 0x480164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x480164u;
label_480164:
    // 0x480164: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x480164u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x480168: 0x24460001  addiu       $a2, $v0, 0x1
    ctx->pc = 0x480168u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x48016c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x48016Cu;
    SET_GPR_U32(ctx, 31, 0x480174u);
    ctx->pc = 0x480170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48016Cu;
    // 0x480170: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x48016Cu, 0x480174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x480174u;
label_480174:
    // 0x480174: 0x26630001  addiu       $v1, $s3, 0x1
    ctx->pc = 0x480174u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x480178: 0x8f918378  lw          $s1, -0x7C88($gp)
    ctx->pc = 0x480178u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x48017c: 0x307300ff  andi        $s3, $v1, 0xFF
    ctx->pc = 0x48017cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x480180: 0x3c10008b  lui         $s0, 0x8B
    ctx->pc = 0x480180u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)139 << 16));
    // 0x480184: 0x131180  sll         $v0, $s3, 6
    ctx->pc = 0x480184u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 6));
    // 0x480188: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x480188u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x48018c: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x48018cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x480190: 0x261085e8  addiu       $s0, $s0, -0x7A18
    ctx->pc = 0x480190u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294936040));
    // 0x480194: 0xc12035e  jal         func_480D78
    ctx->pc = 0x480194u;
    SET_GPR_U32(ctx, 31, 0x48019Cu);
    ctx->pc = 0x480198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x480194u;
    // 0x480198: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x480D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x480D78u, 0x480194u, 0x48019Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48019Cu;
label_48019c:
    // 0x48019c: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x48019Cu;
    SET_GPR_U32(ctx, 31, 0x4801A4u);
    ctx->pc = 0x4801A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48019Cu;
    // 0x4801a0: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x48019Cu, 0x4801A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4801A4u;
label_4801a4:
    // 0x4801a4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4801a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4801a8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4801a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4801ac: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x4801ACu;
    SET_GPR_U32(ctx, 31, 0x4801B4u);
    ctx->pc = 0x4801B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4801ACu;
    // 0x4801b0: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x4801ACu, 0x4801B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4801B4u;
label_4801b4:
    // 0x4801b4: 0x8f858378  lw          $a1, -0x7C88($gp)
    ctx->pc = 0x4801b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x4801b8: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x4801b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x4801bc: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x4801bcu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4801c0: 0xb62021  addu        $a0, $a1, $s6
    ctx->pc = 0x4801c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 22)));
    // 0x4801c4: 0x84827d74  lh          $v0, 0x7D74($a0)
    ctx->pc = 0x4801c4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 32116)));
    // 0x4801c8: 0x84837d76  lh          $v1, 0x7D76($a0)
    ctx->pc = 0x4801c8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 32118)));
    // 0x4801cc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x4801ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x4801d0: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4801d0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4801d4: 0x10600016  beqz        $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x4801D4u;
    {
        const bool branch_taken_0x4801d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4801D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4801D4u;
        // 0x4801d8: 0x138180  sll         $s0, $s3, 6 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 19), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4801d4) {
            ctx->pc = 0x480230u;
            goto label_480230;
        }
    }
    ctx->pc = 0x4801DCu;
    // 0x4801dc: 0x3c12008b  lui         $s2, 0x8B
    ctx->pc = 0x4801dcu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)139 << 16));
    // 0x4801e0: 0x2148021  addu        $s0, $s0, $s4
    ctx->pc = 0x4801e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
    // 0x4801e4: 0x265285f8  addiu       $s2, $s2, -0x7A08
    ctx->pc = 0x4801e4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294936056));
    // 0x4801e8: 0xb08021  addu        $s0, $a1, $s0
    ctx->pc = 0x4801e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    // 0x4801ec: 0xc12035e  jal         func_480D78
    ctx->pc = 0x4801ECu;
    SET_GPR_U32(ctx, 31, 0x4801F4u);
    ctx->pc = 0x4801F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4801ECu;
    // 0x4801f0: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x480D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x480D78u, 0x4801ECu, 0x4801F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4801F4u;
label_4801f4:
    // 0x4801f4: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x4801f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4801f8: 0xc12035e  jal         func_480D78
    ctx->pc = 0x4801F8u;
    SET_GPR_U32(ctx, 31, 0x480200u);
    ctx->pc = 0x4801FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4801F8u;
    // 0x4801fc: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x480D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x480D78u, 0x4801F8u, 0x480200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x480200u;
label_480200:
    // 0x480200: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x480200u;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x480204: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x480204u;
    SET_GPR_U32(ctx, 31, 0x48020Cu);
    ctx->pc = 0x480208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x480204u;
    // 0x480208: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x480204u, 0x48020Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48020Cu;
label_48020c:
    // 0x48020c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x48020cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x480210: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x480210u;
    SET_GPR_U32(ctx, 31, 0x480218u);
    ctx->pc = 0x480214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x480210u;
    // 0x480214: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x480210u, 0x480218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x480218u;
label_480218:
    // 0x480218: 0x2223023  subu        $a2, $s1, $v0
    ctx->pc = 0x480218u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x48021c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x48021cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x480220: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x480220u;
    SET_GPR_U32(ctx, 31, 0x480228u);
    ctx->pc = 0x480224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x480220u;
    // 0x480224: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x480220u, 0x480228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x480228u;
label_480228:
    // 0x480228: 0x26630001  addiu       $v1, $s3, 0x1
    ctx->pc = 0x480228u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x48022c: 0x307300ff  andi        $s3, $v1, 0xFF
    ctx->pc = 0x48022cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_480230:
    // 0x480230: 0x132180  sll         $a0, $s3, 6
    ctx->pc = 0x480230u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 19), 6));
    // 0x480234: 0x8f828378  lw          $v0, -0x7C88($gp)
    ctx->pc = 0x480234u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x480238: 0x942021  addu        $a0, $a0, $s4
    ctx->pc = 0x480238u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 20)));
    // 0x48023c: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x48023cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x480240: 0x24a58618  addiu       $a1, $a1, -0x79E8
    ctx->pc = 0x480240u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936088));
    // 0x480244: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x480244u;
    SET_GPR_U32(ctx, 31, 0x48024Cu);
    ctx->pc = 0x480248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x480244u;
    // 0x480248: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x480244u, 0x48024Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48024Cu;
label_48024c:
    // 0x48024c: 0x26630001  addiu       $v1, $s3, 0x1
    ctx->pc = 0x48024cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x480250: 0x8f918378  lw          $s1, -0x7C88($gp)
    ctx->pc = 0x480250u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x480254: 0x307300ff  andi        $s3, $v1, 0xFF
    ctx->pc = 0x480254u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x480258: 0x3c10008b  lui         $s0, 0x8B
    ctx->pc = 0x480258u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)139 << 16));
    // 0x48025c: 0x131180  sll         $v0, $s3, 6
    ctx->pc = 0x48025cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 6));
    // 0x480260: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x480260u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x480264: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x480264u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x480268: 0x26108630  addiu       $s0, $s0, -0x79D0
    ctx->pc = 0x480268u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294936112));
    // 0x48026c: 0xc12035e  jal         func_480D78
    ctx->pc = 0x48026Cu;
    SET_GPR_U32(ctx, 31, 0x480274u);
    ctx->pc = 0x480270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48026Cu;
    // 0x480270: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x480D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x480D78u, 0x48026Cu, 0x480274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x480274u;
label_480274:
    // 0x480274: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x480274u;
    SET_GPR_U32(ctx, 31, 0x48027Cu);
    ctx->pc = 0x480278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x480274u;
    // 0x480278: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x480274u, 0x48027Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48027Cu;
label_48027c:
    // 0x48027c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x48027cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x480280: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x480280u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x480284: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x480284u;
    SET_GPR_U32(ctx, 31, 0x48028Cu);
    ctx->pc = 0x480288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x480284u;
    // 0x480288: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x480284u, 0x48028Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48028Cu;
label_48028c:
    // 0x48028c: 0x8f868378  lw          $a2, -0x7C88($gp)
    ctx->pc = 0x48028cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x480290: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x480290u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x480294: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x480294u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x480298: 0xd62021  addu        $a0, $a2, $s6
    ctx->pc = 0x480298u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 22)));
    // 0x48029c: 0x84827d74  lh          $v0, 0x7D74($a0)
    ctx->pc = 0x48029cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 32116)));
    // 0x4802a0: 0x84837d76  lh          $v1, 0x7D76($a0)
    ctx->pc = 0x4802a0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 32118)));
    // 0x4802a4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x4802a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x4802a8: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4802a8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4802ac: 0x106000b6  beqz        $v1, . + 4 + (0xB6 << 2)
    ctx->pc = 0x4802ACu;
    {
        const bool branch_taken_0x4802ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4802B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4802ACu;
        // 0x4802b0: 0x132180  sll         $a0, $s3, 6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 19), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4802ac) {
            ctx->pc = 0x480588u;
            goto label_480588;
        }
    }
    ctx->pc = 0x4802B4u;
    // 0x4802b4: 0x8ea30f80  lw          $v1, 0xF80($s5)
    ctx->pc = 0x4802b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 3968)));
    // 0x4802b8: 0x8fc20f80  lw          $v0, 0xF80($fp)
    ctx->pc = 0x4802b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 3968)));
    // 0x4802bc: 0x942021  addu        $a0, $a0, $s4
    ctx->pc = 0x4802bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 20)));
    // 0x4802c0: 0xc42021  addu        $a0, $a2, $a0
    ctx->pc = 0x4802c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x4802c4: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x4802c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x4802c8: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x4802c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4802cc: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x4802ccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4802d0: 0x0  nop
    ctx->pc = 0x4802d0u;
    // NOP
    // 0x4802d4: 0x4680a520  cvt.s.w     $f20, $f20
    ctx->pc = 0x4802d4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[20], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    // 0x4802d8: 0x4600a024  .word       0x4600A024                   # cvt.w.s     $f0, $f20 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4802d8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[20]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x4802dc: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x4802dcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x4802e0: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x4802E0u;
    SET_GPR_U32(ctx, 31, 0x4802E8u);
    ctx->pc = 0x4802E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4802E0u;
    // 0x4802e4: 0x24a58640  addiu       $a1, $a1, -0x79C0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x4802E0u, 0x4802E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4802E8u;
label_4802e8:
    // 0x4802e8: 0x92a40f85  lbu         $a0, 0xF85($s5)
    ctx->pc = 0x4802e8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 3973)));
    // 0x4802ec: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x4802ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x4802f0: 0x2c830005  sltiu       $v1, $a0, 0x5
    ctx->pc = 0x4802f0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x4802f4: 0x10600038  beqz        $v1, . + 4 + (0x38 << 2)
    ctx->pc = 0x4802F4u;
    {
        const bool branch_taken_0x4802f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4802F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4802F4u;
        // 0x4802f8: 0x305300ff  andi        $s3, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4802f4) {
            ctx->pc = 0x4803D8u;
            goto label_4803d8;
        }
    }
    ctx->pc = 0x4802FCu;
    // 0x4802fc: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x4802fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x480300: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x480300u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x480304: 0x24428780  addiu       $v0, $v0, -0x7880
    ctx->pc = 0x480304u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936448));
    // 0x480308: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x480308u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x48030c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x48030cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x480310: 0x800008  jr          $a0
    ctx->pc = 0x480310u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x480318u: goto label_480318;
            case 0x480340u: goto label_480340;
            case 0x480368u: goto label_480368;
            case 0x480390u: goto label_480390;
            case 0x4803B8u: goto label_4803b8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x480310u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x480318u;
label_480318:
    // 0x480318: 0x132180  sll         $a0, $s3, 6
    ctx->pc = 0x480318u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 19), 6));
    // 0x48031c: 0x3402f8c0  ori         $v0, $zero, 0xF8C0
    ctx->pc = 0x48031cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)63680);
    // 0x480320: 0x8f838378  lw          $v1, -0x7C88($gp)
    ctx->pc = 0x480320u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x480324: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x480324u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x480328: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x480328u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x48032c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x48032cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x480330: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x480330u;
    SET_GPR_U32(ctx, 31, 0x480338u);
    ctx->pc = 0x480334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x480330u;
    // 0x480334: 0x24a58650  addiu       $a1, $a1, -0x79B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x480330u, 0x480338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x480338u;
label_480338:
    // 0x480338: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x480338u;
    {
        const bool branch_taken_0x480338 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x48033Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x480338u;
        // 0x48033c: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x480338) {
            ctx->pc = 0x4803DCu;
            goto label_4803dc;
        }
    }
    ctx->pc = 0x480340u;
label_480340:
    // 0x480340: 0x132180  sll         $a0, $s3, 6
    ctx->pc = 0x480340u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 19), 6));
    // 0x480344: 0x3402f8c0  ori         $v0, $zero, 0xF8C0
    ctx->pc = 0x480344u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)63680);
    // 0x480348: 0x8f838378  lw          $v1, -0x7C88($gp)
    ctx->pc = 0x480348u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x48034c: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x48034cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x480350: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x480350u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x480354: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x480354u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x480358: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x480358u;
    SET_GPR_U32(ctx, 31, 0x480360u);
    ctx->pc = 0x48035Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x480358u;
    // 0x48035c: 0x24a58668  addiu       $a1, $a1, -0x7998 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936168));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x480358u, 0x480360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x480360u;
label_480360:
    // 0x480360: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x480360u;
    {
        const bool branch_taken_0x480360 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x480364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x480360u;
        // 0x480364: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x480360) {
            ctx->pc = 0x4803DCu;
            goto label_4803dc;
        }
    }
    ctx->pc = 0x480368u;
label_480368:
    // 0x480368: 0x132180  sll         $a0, $s3, 6
    ctx->pc = 0x480368u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 19), 6));
    // 0x48036c: 0x3402f8c0  ori         $v0, $zero, 0xF8C0
    ctx->pc = 0x48036cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)63680);
    // 0x480370: 0x8f838378  lw          $v1, -0x7C88($gp)
    ctx->pc = 0x480370u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x480374: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x480374u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x480378: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x480378u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x48037c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x48037cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x480380: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x480380u;
    SET_GPR_U32(ctx, 31, 0x480388u);
    ctx->pc = 0x480384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x480380u;
    // 0x480384: 0x24a58680  addiu       $a1, $a1, -0x7980 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x480380u, 0x480388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x480388u;
label_480388:
    // 0x480388: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x480388u;
    {
        const bool branch_taken_0x480388 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x48038Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x480388u;
        // 0x48038c: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x480388) {
            ctx->pc = 0x4803DCu;
            goto label_4803dc;
        }
    }
    ctx->pc = 0x480390u;
label_480390:
    // 0x480390: 0x132180  sll         $a0, $s3, 6
    ctx->pc = 0x480390u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 19), 6));
    // 0x480394: 0x3402f8c0  ori         $v0, $zero, 0xF8C0
    ctx->pc = 0x480394u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)63680);
    // 0x480398: 0x8f838378  lw          $v1, -0x7C88($gp)
    ctx->pc = 0x480398u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x48039c: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x48039cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x4803a0: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x4803a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x4803a4: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x4803a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x4803a8: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x4803A8u;
    SET_GPR_U32(ctx, 31, 0x4803B0u);
    ctx->pc = 0x4803ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4803A8u;
    // 0x4803ac: 0x24a58698  addiu       $a1, $a1, -0x7968 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x4803A8u, 0x4803B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4803B0u;
label_4803b0:
    // 0x4803b0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x4803B0u;
    {
        const bool branch_taken_0x4803b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4803B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4803B0u;
        // 0x4803b4: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4803b0) {
            ctx->pc = 0x4803DCu;
            goto label_4803dc;
        }
    }
    ctx->pc = 0x4803B8u;
label_4803b8:
    // 0x4803b8: 0x132180  sll         $a0, $s3, 6
    ctx->pc = 0x4803b8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 19), 6));
    // 0x4803bc: 0x3402f8c0  ori         $v0, $zero, 0xF8C0
    ctx->pc = 0x4803bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)63680);
    // 0x4803c0: 0x8f838378  lw          $v1, -0x7C88($gp)
    ctx->pc = 0x4803c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x4803c4: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x4803c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x4803c8: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x4803c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x4803cc: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x4803ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x4803d0: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x4803D0u;
    SET_GPR_U32(ctx, 31, 0x4803D8u);
    ctx->pc = 0x4803D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4803D0u;
    // 0x4803d4: 0x24a586b0  addiu       $a1, $a1, -0x7950 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x4803D0u, 0x4803D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4803D8u;
label_4803d8:
    // 0x4803d8: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x4803d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_4803dc:
    // 0x4803dc: 0x92a40f85  lbu         $a0, 0xF85($s5)
    ctx->pc = 0x4803dcu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 3973)));
    // 0x4803e0: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x4803e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4803e4: 0x1483001f  bne         $a0, $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x4803E4u;
    {
        const bool branch_taken_0x4803e4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x4803E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4803E4u;
        // 0x4803e8: 0x305300ff  andi        $s3, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4803e4) {
            ctx->pc = 0x480464u;
            goto label_480464;
        }
    }
    ctx->pc = 0x4803ECu;
    // 0x4803ec: 0x4600a024  .word       0x4600A024                   # cvt.w.s     $f0, $f20 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4803ecu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[20]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x4803f0: 0x44110000  mfc1        $s1, $f0
    ctx->pc = 0x4803f0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 17, bits); }
    // 0x4803f4: 0x132180  sll         $a0, $s3, 6
    ctx->pc = 0x4803f4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 19), 6));
    // 0x4803f8: 0x3410f8c0  ori         $s0, $zero, 0xF8C0
    ctx->pc = 0x4803f8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)63680);
    // 0x4803fc: 0x8f828378  lw          $v0, -0x7C88($gp)
    ctx->pc = 0x4803fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x480400: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x480400u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x480404: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x480404u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x480408: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x480408u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48040c: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x48040cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x480410: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x480410u;
    SET_GPR_U32(ctx, 31, 0x480418u);
    ctx->pc = 0x480414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x480410u;
    // 0x480414: 0x24a586c0  addiu       $a1, $a1, -0x7940 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x480410u, 0x480418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x480418u;
label_480418:
    // 0x480418: 0x8ea30f80  lw          $v1, 0xF80($s5)
    ctx->pc = 0x480418u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 3968)));
    // 0x48041c: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x48041cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x480420: 0x8ee51c2c  lw          $a1, 0x1C2C($s7)
    ctx->pc = 0x480420u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 7212)));
    // 0x480424: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x480424u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x480428: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x480428u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x48042c: 0x132180  sll         $a0, $s3, 6
    ctx->pc = 0x48042cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 19), 6));
    // 0x480430: 0x658823  subu        $s1, $v1, $a1
    ctx->pc = 0x480430u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x480434: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x480434u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x480438: 0x8f838378  lw          $v1, -0x7C88($gp)
    ctx->pc = 0x480438u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x48043c: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x48043cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x480440: 0x51102a  slt         $v0, $v0, $s1
    ctx->pc = 0x480440u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x480444: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x480444u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x480448: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x480448u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48044c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x48044cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x480450: 0x222300b  movn        $a2, $s1, $v0
    ctx->pc = 0x480450u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 17));
    // 0x480454: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x480454u;
    SET_GPR_U32(ctx, 31, 0x48045Cu);
    ctx->pc = 0x480458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x480454u;
    // 0x480458: 0x24a586d8  addiu       $a1, $a1, -0x7928 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936280));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x480454u, 0x48045Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48045Cu;
label_48045c:
    // 0x48045c: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x48045Cu;
    {
        const bool branch_taken_0x48045c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x480460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48045Cu;
        // 0x480460: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48045c) {
            ctx->pc = 0x48058Cu;
            goto label_48058c;
        }
    }
    ctx->pc = 0x480464u;
label_480464:
    // 0x480464: 0xc6a00f78  lwc1        $f0, 0xF78($s5)
    ctx->pc = 0x480464u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 3960)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x480468: 0x3410f8c0  ori         $s0, $zero, 0xF8C0
    ctx->pc = 0x480468u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)63680);
    // 0x48046c: 0x8f828378  lw          $v0, -0x7C88($gp)
    ctx->pc = 0x48046cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x480470: 0x132180  sll         $a0, $s3, 6
    ctx->pc = 0x480470u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 19), 6));
    // 0x480474: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x480474u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x480478: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x480478u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x48047c: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x48047cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x480480: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x480480u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x480484: 0x24a586c0  addiu       $a1, $a1, -0x7940
    ctx->pc = 0x480484u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936256));
    // 0x480488: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x480488u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x48048c: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x48048cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x480490: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x480490u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x480494: 0x44110800  mfc1        $s1, $f1
    ctx->pc = 0x480494u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 17, bits); }
    // 0x480498: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x480498u;
    SET_GPR_U32(ctx, 31, 0x4804A0u);
    ctx->pc = 0x48049Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x480498u;
    // 0x48049c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x480498u, 0x4804A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4804A0u;
label_4804a0:
    // 0x4804a0: 0x8ea30f80  lw          $v1, 0xF80($s5)
    ctx->pc = 0x4804a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 3968)));
    // 0x4804a4: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x4804a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x4804a8: 0x8ee41c2c  lw          $a0, 0x1C2C($s7)
    ctx->pc = 0x4804a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 7212)));
    // 0x4804ac: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x4804acu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4804b0: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x4804b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x4804b4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x4804b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x4804b8: 0x648823  subu        $s1, $v1, $a0
    ctx->pc = 0x4804b8u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x4804bc: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x4804bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x4804c0: 0x8f838378  lw          $v1, -0x7C88($gp)
    ctx->pc = 0x4804c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x4804c4: 0x132180  sll         $a0, $s3, 6
    ctx->pc = 0x4804c4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 19), 6));
    // 0x4804c8: 0x51102a  slt         $v0, $v0, $s1
    ctx->pc = 0x4804c8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x4804cc: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x4804ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x4804d0: 0x2880a  movz        $s1, $zero, $v0
    ctx->pc = 0x4804d0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
    // 0x4804d4: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x4804d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x4804d8: 0x24a586d8  addiu       $a1, $a1, -0x7928
    ctx->pc = 0x4804d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936280));
    // 0x4804dc: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x4804DCu;
    SET_GPR_U32(ctx, 31, 0x4804E4u);
    ctx->pc = 0x4804E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4804DCu;
    // 0x4804e0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x4804DCu, 0x4804E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4804E4u;
label_4804e4:
    // 0x4804e4: 0xc6a00f78  lwc1        $f0, 0xF78($s5)
    ctx->pc = 0x4804e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 3960)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4804e8: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x4804e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x4804ec: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x4804ecu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4804f0: 0x8f838378  lw          $v1, -0x7C88($gp)
    ctx->pc = 0x4804f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x4804f4: 0x4600a801  sub.s       $f0, $f21, $f0
    ctx->pc = 0x4804f4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[21], ctx->f[0]);
    // 0x4804f8: 0x132180  sll         $a0, $s3, 6
    ctx->pc = 0x4804f8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 19), 6));
    // 0x4804fc: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x4804fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x480500: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x480500u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x480504: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x480504u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x480508: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x480508u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x48050c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x48050cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x480510: 0x44060800  mfc1        $a2, $f1
    ctx->pc = 0x480510u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x480514: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x480514u;
    SET_GPR_U32(ctx, 31, 0x48051Cu);
    ctx->pc = 0x480518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x480514u;
    // 0x480518: 0x24a586f0  addiu       $a1, $a1, -0x7910 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936304));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x480514u, 0x48051Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48051Cu;
label_48051c:
    // 0x48051c: 0x26630001  addiu       $v1, $s3, 0x1
    ctx->pc = 0x48051cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x480520: 0x1620000d  bnez        $s1, . + 4 + (0xD << 2)
    ctx->pc = 0x480520u;
    {
        const bool branch_taken_0x480520 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x480524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x480520u;
        // 0x480524: 0x307300ff  andi        $s3, $v1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x480520) {
            ctx->pc = 0x480558u;
            goto label_480558;
        }
    }
    ctx->pc = 0x480528u;
    // 0x480528: 0x132180  sll         $a0, $s3, 6
    ctx->pc = 0x480528u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 19), 6));
    // 0x48052c: 0x8fc30f80  lw          $v1, 0xF80($fp)
    ctx->pc = 0x48052cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 3968)));
    // 0x480530: 0x8ee61c2c  lw          $a2, 0x1C2C($s7)
    ctx->pc = 0x480530u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 7212)));
    // 0x480534: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x480534u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x480538: 0x8f828378  lw          $v0, -0x7C88($gp)
    ctx->pc = 0x480538u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x48053c: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x48053cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x480540: 0x663023  subu        $a2, $v1, $a2
    ctx->pc = 0x480540u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x480544: 0x24a58708  addiu       $a1, $a1, -0x78F8
    ctx->pc = 0x480544u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936328));
    // 0x480548: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x480548u;
    SET_GPR_U32(ctx, 31, 0x480550u);
    ctx->pc = 0x48054Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x480548u;
    // 0x48054c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x480548u, 0x480550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x480550u;
label_480550:
    // 0x480550: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x480550u;
    {
        const bool branch_taken_0x480550 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x480554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x480550u;
        // 0x480554: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x480550) {
            ctx->pc = 0x48058Cu;
            goto label_48058c;
        }
    }
    ctx->pc = 0x480558u;
label_480558:
    // 0x480558: 0xc6a00f78  lwc1        $f0, 0xF78($s5)
    ctx->pc = 0x480558u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 3960)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x48055c: 0x132180  sll         $a0, $s3, 6
    ctx->pc = 0x48055cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 19), 6));
    // 0x480560: 0x8f828378  lw          $v0, -0x7C88($gp)
    ctx->pc = 0x480560u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x480564: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x480564u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x480568: 0x4600a801  sub.s       $f0, $f21, $f0
    ctx->pc = 0x480568u;
    ctx->f[0] = FPU_SUB_S(ctx->f[21], ctx->f[0]);
    // 0x48056c: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x48056cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x480570: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x480570u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x480574: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x480574u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x480578: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x480578u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x48057c: 0x44060800  mfc1        $a2, $f1
    ctx->pc = 0x48057cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x480580: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x480580u;
    SET_GPR_U32(ctx, 31, 0x480588u);
    ctx->pc = 0x480584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x480580u;
    // 0x480584: 0x24a58708  addiu       $a1, $a1, -0x78F8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936328));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x480580u, 0x480588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x480588u;
label_480588:
    // 0x480588: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x480588u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_48058c:
    // 0x48058c: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x48058cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x480590: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x480590u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x480594: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x480594u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x480598: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x480598u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x48059c: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x48059cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4805a0: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x4805a0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4805a4: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x4805a4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4805a8: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x4805a8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4805ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4805acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4805b0: 0xc7b500a8  lwc1        $f21, 0xA8($sp)
    ctx->pc = 0x4805b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x4805b4: 0xc7b400a0  lwc1        $f20, 0xA0($sp)
    ctx->pc = 0x4805b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4805b8: 0x3e00008  jr          $ra
    ctx->pc = 0x4805B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4805BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4805B8u;
        // 0x4805bc: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4805B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4805C0u;
}
