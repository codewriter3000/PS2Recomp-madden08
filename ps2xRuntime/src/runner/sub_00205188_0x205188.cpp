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

// Function: sub_00205188
// Address: 0x205188 - 0x205570
void sub_00205188_0x205188(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00205188_0x205188");
#endif

    switch (ctx->pc) {
        case 0x2051bcu: goto label_2051bc;
        case 0x2051d8u: goto label_2051d8;
        case 0x2051e8u: goto label_2051e8;
        case 0x2051f8u: goto label_2051f8;
        case 0x205208u: goto label_205208;
        case 0x205218u: goto label_205218;
        case 0x205228u: goto label_205228;
        case 0x205258u: goto label_205258;
        case 0x205270u: goto label_205270;
        case 0x205294u: goto label_205294;
        case 0x2052a0u: goto label_2052a0;
        case 0x205380u: goto label_205380;
        case 0x2053a4u: goto label_2053a4;
        case 0x2053c8u: goto label_2053c8;
        case 0x2053ecu: goto label_2053ec;
        case 0x205410u: goto label_205410;
        case 0x205440u: goto label_205440;
        case 0x2054dcu: goto label_2054dc;
        case 0x2054e4u: goto label_2054e4;
        case 0x2054ecu: goto label_2054ec;
        case 0x2054f4u: goto label_2054f4;
        case 0x2054fcu: goto label_2054fc;
        case 0x205510u: goto label_205510;
        default: break;
    }

    ctx->pc = 0x205188u;

    // 0x205188: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x205188u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x20518c: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x20518cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x205190: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x205190u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x205194: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x205194u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x205198: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x205198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x20519c: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x20519cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x2051a0: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x2051a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x2051a4: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x2051a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x2051a8: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x2051a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x2051ac: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x2051acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
    // 0x2051b0: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2051b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2051b4: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x2051B4u;
    SET_GPR_U32(ctx, 31, 0x2051BCu);
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x2051B4u, 0x2051BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2051BCu;
label_2051bc:
    // 0x2051bc: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x2051bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x2051c0: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x2051c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x2051c4: 0x29603  sra         $s2, $v0, 24
    ctx->pc = 0x2051c4u;
    SET_GPR_S32(ctx, 18, SRA32(GPR_S32(ctx, 2), 24));
    // 0x2051c8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2051c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2051cc: 0x2442018  mult        $a0, $s2, $a0
    ctx->pc = 0x2051ccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x2051d0: 0xc1f201a  jal         func_7C8068
    ctx->pc = 0x2051D0u;
    SET_GPR_U32(ctx, 31, 0x2051D8u);
    ctx->pc = 0x2051D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2051D0u;
    // 0x2051d4: 0x1280c0  sll         $s0, $s2, 3 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8068u, 0x2051D0u, 0x2051D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2051D8u;
label_2051d8:
    // 0x2051d8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2051d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2051dc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2051dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2051e0: 0xc1f201a  jal         func_7C8068
    ctx->pc = 0x2051E0u;
    SET_GPR_U32(ctx, 31, 0x2051E8u);
    ctx->pc = 0x2051E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2051E0u;
    // 0x2051e4: 0xaf82d8dc  sw          $v0, -0x2724($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957276), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8068u, 0x2051E0u, 0x2051E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2051E8u;
label_2051e8:
    // 0x2051e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2051e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2051ec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2051ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2051f0: 0xc1f201a  jal         func_7C8068
    ctx->pc = 0x2051F0u;
    SET_GPR_U32(ctx, 31, 0x2051F8u);
    ctx->pc = 0x2051F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2051F0u;
    // 0x2051f4: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8068u, 0x2051F0u, 0x2051F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2051F8u;
label_2051f8:
    // 0x2051f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2051f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2051fc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2051fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x205200: 0xc1f201a  jal         func_7C8068
    ctx->pc = 0x205200u;
    SET_GPR_U32(ctx, 31, 0x205208u);
    ctx->pc = 0x205204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x205200u;
    // 0x205204: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8068u, 0x205200u, 0x205208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x205208u;
label_205208:
    // 0x205208: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x205208u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20520c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x20520cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x205210: 0xc1f201a  jal         func_7C8068
    ctx->pc = 0x205210u;
    SET_GPR_U32(ctx, 31, 0x205218u);
    ctx->pc = 0x205214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x205210u;
    // 0x205214: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8068u, 0x205210u, 0x205218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x205218u;
label_205218:
    // 0x205218: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x205218u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20521c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x20521cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x205220: 0xc1f201a  jal         func_7C8068
    ctx->pc = 0x205220u;
    SET_GPR_U32(ctx, 31, 0x205228u);
    ctx->pc = 0x205224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x205220u;
    // 0x205224: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8068u, 0x205220u, 0x205228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x205228u;
label_205228:
    // 0x205228: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x205228u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20522c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x20522cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x205230: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x205230u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x205234: 0x24a56900  addiu       $a1, $a1, 0x6900
    ctx->pc = 0x205234u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26880));
    // 0x205238: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x205238u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x20523c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x20523cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x205240: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x205240u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x205244: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x205244u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x205248: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x205248u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x20524c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x20524cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x205250: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x205250u;
    SET_GPR_U32(ctx, 31, 0x205258u);
    ctx->pc = 0x205254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x205250u;
    // 0x205254: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x205250u, 0x205258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x205258u;
label_205258:
    // 0x205258: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x205258u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20525c: 0x16200035  bnez        $s1, . + 4 + (0x35 << 2)
    ctx->pc = 0x20525Cu;
    {
        const bool branch_taken_0x20525c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x205260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20525Cu;
        // 0x205260: 0xa7a00004  sh          $zero, 0x4($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20525c) {
            ctx->pc = 0x205334u;
            goto label_205334;
        }
    }
    ctx->pc = 0x205264u;
    // 0x205264: 0x241e0015  addiu       $fp, $zero, 0x15
    ctx->pc = 0x205264u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x205268: 0x24100014  addiu       $s0, $zero, 0x14
    ctx->pc = 0x205268u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x20526c: 0x3c020013  lui         $v0, 0x13
    ctx->pc = 0x20526cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
label_205270:
    // 0x205270: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x205270u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x205274: 0x24456940  addiu       $a1, $v0, 0x6940
    ctx->pc = 0x205274u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 26944));
    // 0x205278: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x205278u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20527c: 0x27a70014  addiu       $a3, $sp, 0x14
    ctx->pc = 0x20527cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x205280: 0x27a80018  addiu       $t0, $sp, 0x18
    ctx->pc = 0x205280u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x205284: 0x27a9001c  addiu       $t1, $sp, 0x1C
    ctx->pc = 0x205284u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x205288: 0x27aa0020  addiu       $t2, $sp, 0x20
    ctx->pc = 0x205288u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x20528c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x20528Cu;
    SET_GPR_U32(ctx, 31, 0x205294u);
    ctx->pc = 0x205290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20528Cu;
    // 0x205290: 0x27ab0010  addiu       $t3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x20528Cu, 0x205294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x205294u;
label_205294:
    // 0x205294: 0x93a40010  lbu         $a0, 0x10($sp)
    ctx->pc = 0x205294u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x205298: 0xc19471a  jal         func_651C68
    ctx->pc = 0x205298u;
    SET_GPR_U32(ctx, 31, 0x2052A0u);
    ctx->pc = 0x20529Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x205298u;
    // 0x20529c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x205298u, 0x2052A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2052A0u;
label_2052a0:
    // 0x2052a0: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x2052a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x2052a4: 0x12200008  beqz        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2052A4u;
    {
        const bool branch_taken_0x2052a4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2052A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2052A4u;
        // 0x2052a8: 0x26603  sra         $t4, $v0, 24 (Delay Slot)
        SET_GPR_S32(ctx, 12, SRA32(GPR_S32(ctx, 2), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2052a4) {
            ctx->pc = 0x2052C8u;
            goto label_2052c8;
        }
    }
    ctx->pc = 0x2052ACu;
    // 0x2052ac: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2052acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2052b0: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2052B0u;
    {
        const bool branch_taken_0x2052b0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x2052b0) {
            ctx->pc = 0x2052C8u;
            goto label_2052c8;
        }
    }
    ctx->pc = 0x2052B8u;
    // 0x2052b8: 0x123e0003  beq         $s1, $fp, . + 4 + (0x3 << 2)
    ctx->pc = 0x2052B8u;
    {
        const bool branch_taken_0x2052b8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 30));
        if (branch_taken_0x2052b8) {
            ctx->pc = 0x2052C8u;
            goto label_2052c8;
        }
    }
    ctx->pc = 0x2052C0u;
    // 0x2052c0: 0x1630001a  bne         $s1, $s0, . + 4 + (0x1A << 2)
    ctx->pc = 0x2052C0u;
    {
        const bool branch_taken_0x2052c0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 16));
        if (branch_taken_0x2052c0) {
            ctx->pc = 0x20532Cu;
            goto label_20532c;
        }
    }
    ctx->pc = 0x2052C8u;
label_2052c8:
    // 0x2052c8: 0x5800018  bltz        $t4, . + 4 + (0x18 << 2)
    ctx->pc = 0x2052C8u;
    {
        const bool branch_taken_0x2052c8 = (GPR_S32(ctx, 12) < 0);
        ctx->pc = 0x2052CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2052C8u;
        // 0x2052cc: 0x192102a  slt         $v0, $t4, $s2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 12) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2052c8) {
            ctx->pc = 0x20532Cu;
            goto label_20532c;
        }
    }
    ctx->pc = 0x2052D0u;
    // 0x2052d0: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x2052D0u;
    {
        const bool branch_taken_0x2052d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2052D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2052D0u;
        // 0x2052d4: 0x8fa80014  lw          $t0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2052d0) {
            ctx->pc = 0x20532Cu;
            goto label_20532c;
        }
    }
    ctx->pc = 0x2052D8u;
    // 0x2052d8: 0xc18c0  sll         $v1, $t4, 3
    ctx->pc = 0x2052d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 12), 3));
    // 0x2052dc: 0x8fa90018  lw          $t1, 0x18($sp)
    ctx->pc = 0x2052dcu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x2052e0: 0x735821  addu        $t3, $v1, $s3
    ctx->pc = 0x2052e0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x2052e4: 0x8faa001c  lw          $t2, 0x1C($sp)
    ctx->pc = 0x2052e4u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x2052e8: 0x772821  addu        $a1, $v1, $s7
    ctx->pc = 0x2052e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 23)));
    // 0x2052ec: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x2052ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2052f0: 0x1091021  addu        $v0, $t0, $t1
    ctx->pc = 0x2052f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x2052f4: 0xa16c0004  sb          $t4, 0x4($t3)
    ctx->pc = 0x2052f4u;
    WRITE8(ADD32(GPR_U32(ctx, 11), 4), (uint8_t)GPR_U32(ctx, 12));
    // 0x2052f8: 0x763021  addu        $a2, $v1, $s6
    ctx->pc = 0x2052f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 22)));
    // 0x2052fc: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x2052fcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x205300: 0x753821  addu        $a3, $v1, $s5
    ctx->pc = 0x205300u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x205304: 0xa0ac0004  sb          $t4, 0x4($a1)
    ctx->pc = 0x205304u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 4), (uint8_t)GPR_U32(ctx, 12));
    // 0x205308: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x205308u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x20530c: 0xacc80000  sw          $t0, 0x0($a2)
    ctx->pc = 0x20530cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 8));
    // 0x205310: 0x1442021  addu        $a0, $t2, $a0
    ctx->pc = 0x205310u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 4)));
    // 0x205314: 0xa0cc0004  sb          $t4, 0x4($a2)
    ctx->pc = 0x205314u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 4), (uint8_t)GPR_U32(ctx, 12));
    // 0x205318: 0xace90000  sw          $t1, 0x0($a3)
    ctx->pc = 0x205318u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 9));
    // 0x20531c: 0xa0ec0004  sb          $t4, 0x4($a3)
    ctx->pc = 0x20531cu;
    WRITE8(ADD32(GPR_U32(ctx, 7), 4), (uint8_t)GPR_U32(ctx, 12));
    // 0x205320: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x205320u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x205324: 0xa06c0004  sb          $t4, 0x4($v1)
    ctx->pc = 0x205324u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 4), (uint8_t)GPR_U32(ctx, 12));
    // 0x205328: 0xad6a0000  sw          $t2, 0x0($t3)
    ctx->pc = 0x205328u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 10));
label_20532c:
    // 0x20532c: 0x1220ffd0  beqz        $s1, . + 4 + (-0x30 << 2)
    ctx->pc = 0x20532Cu;
    {
        const bool branch_taken_0x20532c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x205330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20532Cu;
        // 0x205330: 0x3c020013  lui         $v0, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20532c) {
            ctx->pc = 0x205270u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_205270;
        }
    }
    ctx->pc = 0x205334u;
label_205334:
    // 0x205334: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x205334u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x205338: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x205338u;
    {
        const bool branch_taken_0x205338 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x20533Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205338u;
        // 0x20533c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205338) {
            ctx->pc = 0x205350u;
            goto label_205350;
        }
    }
    ctx->pc = 0x205340u;
    // 0x205340: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x205340u;
    {
        const bool branch_taken_0x205340 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x205344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205340u;
        // 0x205344: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205340) {
            ctx->pc = 0x205350u;
            goto label_205350;
        }
    }
    ctx->pc = 0x205348u;
    // 0x205348: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x205348u;
    {
        const bool branch_taken_0x205348 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x20534Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205348u;
        // 0x20534c: 0x3c100020  lui         $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)32 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205348) {
            ctx->pc = 0x205358u;
            goto label_205358;
        }
    }
    ctx->pc = 0x205350u;
label_205350:
    // 0x205350: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x205350u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x205354: 0x3c100020  lui         $s0, 0x20
    ctx->pc = 0x205354u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)32 << 16));
label_205358:
    // 0x205358: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x205358u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20535c: 0x26105548  addiu       $s0, $s0, 0x5548
    ctx->pc = 0x20535cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 21832));
    // 0x205360: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x205360u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x205364: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x205364u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x205368: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x205368u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x20536c: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x20536cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x205370: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x205370u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x205374: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x205374u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x205378: 0xc1f6ba2  jal         func_7DAE88
    ctx->pc = 0x205378u;
    SET_GPR_U32(ctx, 31, 0x205380u);
    ctx->pc = 0x20537Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x205378u;
    // 0x20537c: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DAE88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DAE88u, 0x205378u, 0x205380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x205380u;
label_205380:
    // 0x205380: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x205380u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x205384: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x205384u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x205388: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x205388u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20538c: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x20538cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x205390: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x205390u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x205394: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x205394u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x205398: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x205398u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20539c: 0xc1f6ba2  jal         func_7DAE88
    ctx->pc = 0x20539Cu;
    SET_GPR_U32(ctx, 31, 0x2053A4u);
    ctx->pc = 0x2053A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20539Cu;
    // 0x2053a0: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DAE88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DAE88u, 0x20539Cu, 0x2053A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2053A4u;
label_2053a4:
    // 0x2053a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2053a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2053a8: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x2053a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2053ac: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2053acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2053b0: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x2053b0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2053b4: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x2053b4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2053b8: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x2053b8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2053bc: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x2053bcu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2053c0: 0xc1f6ba2  jal         func_7DAE88
    ctx->pc = 0x2053C0u;
    SET_GPR_U32(ctx, 31, 0x2053C8u);
    ctx->pc = 0x2053C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2053C0u;
    // 0x2053c4: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DAE88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DAE88u, 0x2053C0u, 0x2053C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2053C8u;
label_2053c8:
    // 0x2053c8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2053c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2053cc: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x2053ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2053d0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2053d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2053d4: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x2053d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2053d8: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x2053d8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2053dc: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x2053dcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2053e0: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x2053e0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2053e4: 0xc1f6ba2  jal         func_7DAE88
    ctx->pc = 0x2053E4u;
    SET_GPR_U32(ctx, 31, 0x2053ECu);
    ctx->pc = 0x2053E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2053E4u;
    // 0x2053e8: 0x240b0001  addiu       $t3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DAE88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DAE88u, 0x2053E4u, 0x2053ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2053ECu;
label_2053ec:
    // 0x2053ec: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x2053ecu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2053f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2053f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2053f4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2053f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2053f8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2053f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2053fc: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x2053fcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x205400: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x205400u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x205404: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x205404u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x205408: 0xc1f6ba2  jal         func_7DAE88
    ctx->pc = 0x205408u;
    SET_GPR_U32(ctx, 31, 0x205410u);
    ctx->pc = 0x20540Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x205408u;
    // 0x20540c: 0x240b0001  addiu       $t3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DAE88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DAE88u, 0x205408u, 0x205410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x205410u;
label_205410:
    // 0x205410: 0x1a400030  blez        $s2, . + 4 + (0x30 << 2)
    ctx->pc = 0x205410u;
    {
        const bool branch_taken_0x205410 = (GPR_S32(ctx, 18) <= 0);
        ctx->pc = 0x205414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205410u;
        // 0x205414: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205410) {
            ctx->pc = 0x2054D4u;
            goto label_2054d4;
        }
    }
    ctx->pc = 0x205418u;
    // 0x205418: 0x1620002e  bnez        $s1, . + 4 + (0x2E << 2)
    ctx->pc = 0x205418u;
    {
        const bool branch_taken_0x205418 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x20541Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205418u;
        // 0x20541c: 0x24070014  addiu       $a3, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205418) {
            ctx->pc = 0x2054D4u;
            goto label_2054d4;
        }
    }
    ctx->pc = 0x205420u;
    // 0x205420: 0x3c0e0100  lui         $t6, 0x100
    ctx->pc = 0x205420u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)256 << 16));
    // 0x205424: 0x266d0004  addiu       $t5, $s3, 0x4
    ctx->pc = 0x205424u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x205428: 0x268b0004  addiu       $t3, $s4, 0x4
    ctx->pc = 0x205428u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
    // 0x20542c: 0x26aa0004  addiu       $t2, $s5, 0x4
    ctx->pc = 0x20542cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 21), 4));
    // 0x205430: 0x26c90004  addiu       $t1, $s6, 0x4
    ctx->pc = 0x205430u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 22), 4));
    // 0x205434: 0x26e80004  addiu       $t0, $s7, 0x4
    ctx->pc = 0x205434u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 23), 4));
    // 0x205438: 0x3c0f0100  lui         $t7, 0x100
    ctx->pc = 0x205438u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)256 << 16));
    // 0x20543c: 0x91030000  lbu         $v1, 0x0($t0)
    ctx->pc = 0x20543cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
label_205440:
    // 0x205440: 0x25850001  addiu       $a1, $t4, 0x1
    ctx->pc = 0x205440u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x205444: 0x8f84d8dc  lw          $a0, -0x2724($gp)
    ctx->pc = 0x205444u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957276)));
    // 0x205448: 0x1c0102d  daddu       $v0, $t6, $zero
    ctx->pc = 0x205448u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20544c: 0x671818  mult        $v1, $v1, $a3
    ctx->pc = 0x20544cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x205450: 0x26603  sra         $t4, $v0, 24
    ctx->pc = 0x205450u;
    SET_GPR_S32(ctx, 12, SRA32(GPR_S32(ctx, 2), 24));
    // 0x205454: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x205454u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x205458: 0x25080008  addiu       $t0, $t0, 0x8
    ctx->pc = 0x205458u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
    // 0x20545c: 0x192302a  slt         $a2, $t4, $s2
    ctx->pc = 0x20545cu;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 12) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x205460: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x205460u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x205464: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x205464u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
    // 0x205468: 0x91220000  lbu         $v0, 0x0($t1)
    ctx->pc = 0x205468u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x20546c: 0x8f83d8dc  lw          $v1, -0x2724($gp)
    ctx->pc = 0x20546cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957276)));
    // 0x205470: 0x25290008  addiu       $t1, $t1, 0x8
    ctx->pc = 0x205470u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 8));
    // 0x205474: 0x471018  mult        $v0, $v0, $a3
    ctx->pc = 0x205474u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x205478: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x205478u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x20547c: 0xac450004  sw          $a1, 0x4($v0)
    ctx->pc = 0x20547cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 5));
    // 0x205480: 0x91430000  lbu         $v1, 0x0($t2)
    ctx->pc = 0x205480u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x205484: 0x8f82d8dc  lw          $v0, -0x2724($gp)
    ctx->pc = 0x205484u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957276)));
    // 0x205488: 0x254a0008  addiu       $t2, $t2, 0x8
    ctx->pc = 0x205488u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 8));
    // 0x20548c: 0x671818  mult        $v1, $v1, $a3
    ctx->pc = 0x20548cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x205490: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x205490u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x205494: 0xac650008  sw          $a1, 0x8($v1)
    ctx->pc = 0x205494u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 5));
    // 0x205498: 0x91620000  lbu         $v0, 0x0($t3)
    ctx->pc = 0x205498u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x20549c: 0x8f83d8dc  lw          $v1, -0x2724($gp)
    ctx->pc = 0x20549cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957276)));
    // 0x2054a0: 0x256b0008  addiu       $t3, $t3, 0x8
    ctx->pc = 0x2054a0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 8));
    // 0x2054a4: 0x471018  mult        $v0, $v0, $a3
    ctx->pc = 0x2054a4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2054a8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2054a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2054ac: 0xac45000c  sw          $a1, 0xC($v0)
    ctx->pc = 0x2054acu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 5));
    // 0x2054b0: 0x91a30000  lbu         $v1, 0x0($t5)
    ctx->pc = 0x2054b0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x2054b4: 0x8f82d8dc  lw          $v0, -0x2724($gp)
    ctx->pc = 0x2054b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957276)));
    // 0x2054b8: 0x25ad0008  addiu       $t5, $t5, 0x8
    ctx->pc = 0x2054b8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 8));
    // 0x2054bc: 0x671818  mult        $v1, $v1, $a3
    ctx->pc = 0x2054bcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2054c0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2054c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2054c4: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x2054C4u;
    {
        const bool branch_taken_0x2054c4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x2054C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2054C4u;
        // 0x2054c8: 0xac650010  sw          $a1, 0x10($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2054c4) {
            ctx->pc = 0x2054D4u;
            goto label_2054d4;
        }
    }
    ctx->pc = 0x2054CCu;
    // 0x2054cc: 0x5220ffdc  beql        $s1, $zero, . + 4 + (-0x24 << 2)
    ctx->pc = 0x2054CCu;
    {
        const bool branch_taken_0x2054cc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x2054cc) {
            ctx->pc = 0x2054D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2054CCu;
            // 0x2054d0: 0x91030000  lbu         $v1, 0x0($t0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x205440u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_205440;
        }
    }
    ctx->pc = 0x2054D4u;
label_2054d4:
    // 0x2054d4: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x2054D4u;
    SET_GPR_U32(ctx, 31, 0x2054DCu);
    ctx->pc = 0x2054D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2054D4u;
    // 0x2054d8: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x2054D4u, 0x2054DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2054DCu;
label_2054dc:
    // 0x2054dc: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x2054DCu;
    SET_GPR_U32(ctx, 31, 0x2054E4u);
    ctx->pc = 0x2054E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2054DCu;
    // 0x2054e0: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x2054DCu, 0x2054E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2054E4u;
label_2054e4:
    // 0x2054e4: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x2054E4u;
    SET_GPR_U32(ctx, 31, 0x2054ECu);
    ctx->pc = 0x2054E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2054E4u;
    // 0x2054e8: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x2054E4u, 0x2054ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2054ECu;
label_2054ec:
    // 0x2054ec: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x2054ECu;
    SET_GPR_U32(ctx, 31, 0x2054F4u);
    ctx->pc = 0x2054F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2054ECu;
    // 0x2054f0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x2054ECu, 0x2054F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2054F4u;
label_2054f4:
    // 0x2054f4: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x2054F4u;
    SET_GPR_U32(ctx, 31, 0x2054FCu);
    ctx->pc = 0x2054F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2054F4u;
    // 0x2054f8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x2054F4u, 0x2054FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2054FCu;
label_2054fc:
    // 0x2054fc: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2054fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x205500: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x205500u;
    {
        const bool branch_taken_0x205500 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x205504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205500u;
        // 0x205504: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205500) {
            ctx->pc = 0x205514u;
            goto label_205514;
        }
    }
    ctx->pc = 0x205508u;
    // 0x205508: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x205508u;
    SET_GPR_U32(ctx, 31, 0x205510u);
    ctx->pc = 0x20550Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x205508u;
    // 0x20550c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x205508u, 0x205510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x205510u;
label_205510:
    // 0x205510: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x205510u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_205514:
    // 0x205514: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x205514u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x205518: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x205518u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x20551c: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x20551cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x205520: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x205520u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x205524: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x205524u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x205528: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x205528u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x20552c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x20552cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x205530: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x205530u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x205534: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x205534u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x205538: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x205538u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20553c: 0x3e00008  jr          $ra
    ctx->pc = 0x20553Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x205540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20553Cu;
        // 0x205540: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20553Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x205544u;
    // 0x205544: 0x0  nop
    ctx->pc = 0x205544u;
    // NOP
    // 0x205548: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x205548u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x20554c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x20554cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x205550: 0x64102b  sltu        $v0, $v1, $a0
    ctx->pc = 0x205550u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x205554: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x205554u;
    {
        const bool branch_taken_0x205554 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x205558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205554u;
        // 0x205558: 0x83182b  sltu        $v1, $a0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x205554) {
            ctx->pc = 0x205568u;
            goto label_205568;
        }
    }
    ctx->pc = 0x20555Cu;
    // 0x20555c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x20555cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x205560: 0x3e00008  jr          $ra
    ctx->pc = 0x205560u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x205564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205560u;
        // 0x205564: 0x3100a  movz        $v0, $zero, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x205560u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x205568u;
label_205568:
    // 0x205568: 0x3e00008  jr          $ra
    ctx->pc = 0x205568u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20556Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205568u;
        // 0x20556c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x205568u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x205570u;
}
