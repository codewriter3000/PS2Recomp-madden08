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

// Function: sub_003D3578
// Address: 0x3d3578 - 0x3d38e0
void sub_003D3578_0x3d3578(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003D3578_0x3d3578");
#endif

    switch (ctx->pc) {
        case 0x3d35a0u: goto label_3d35a0;
        case 0x3d35c0u: goto label_3d35c0;
        case 0x3d3698u: goto label_3d3698;
        case 0x3d3790u: goto label_3d3790;
        case 0x3d37b8u: goto label_3d37b8;
        case 0x3d37c8u: goto label_3d37c8;
        case 0x3d37d0u: goto label_3d37d0;
        case 0x3d37fcu: goto label_3d37fc;
        case 0x3d3818u: goto label_3d3818;
        case 0x3d3820u: goto label_3d3820;
        case 0x3d3830u: goto label_3d3830;
        case 0x3d3844u: goto label_3d3844;
        case 0x3d3860u: goto label_3d3860;
        case 0x3d38a0u: goto label_3d38a0;
        case 0x3d38b4u: goto label_3d38b4;
        default: break;
    }

    ctx->pc = 0x3d3578u;

    // 0x3d3578: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x3d3578u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x3d357c: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x3d357cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x3d3580: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x3d3580u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x3d3584: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x3d3584u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x3d3588: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x3d3588u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x3d358c: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x3d358cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x3d3590: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x3d3590u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x3d3594: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x3d3594u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x3d3598: 0xc0f4d2e  jal         func_3D34B8
    ctx->pc = 0x3D3598u;
    SET_GPR_U32(ctx, 31, 0x3D35A0u);
    ctx->pc = 0x3D359Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D3598u;
    // 0x3d359c: 0x2452fb80  addiu       $s2, $v0, -0x480 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D34B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D34B8u, 0x3D3598u, 0x3D35A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D35A0u;
label_3d35a0:
    // 0x3d35a0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3D35A0u;
    {
        const bool branch_taken_0x3d35a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3D35A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D35A0u;
        // 0x3d35a4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d35a0) {
            ctx->pc = 0x3D35B0u;
            goto label_3d35b0;
        }
    }
    ctx->pc = 0x3D35A8u;
    // 0x3d35a8: 0x100000c4  b           . + 4 + (0xC4 << 2)
    ctx->pc = 0x3D35A8u;
    {
        const bool branch_taken_0x3d35a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D35ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D35A8u;
        // 0x3d35ac: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d35a8) {
            ctx->pc = 0x3D38BCu;
            goto label_3d38bc;
        }
    }
    ctx->pc = 0x3D35B0u;
label_3d35b0:
    // 0x3d35b0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3d35b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d35b4: 0x24064e00  addiu       $a2, $zero, 0x4E00
    ctx->pc = 0x3d35b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 19968));
    // 0x3d35b8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3D35B8u;
    SET_GPR_U32(ctx, 31, 0x3D35C0u);
    ctx->pc = 0x3D35BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D35B8u;
    // 0x3d35bc: 0x3c100fff  lui         $s0, 0xFFF (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)4095 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3D35B8u, 0x3D35C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D35C0u;
label_3d35c0:
    // 0x3d35c0: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x3d35c0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x3d35c4: 0x26480800  addiu       $t0, $s2, 0x800
    ctx->pc = 0x3d35c4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 18), 2048));
    // 0x3d35c8: 0x3c092000  lui         $t1, 0x2000
    ctx->pc = 0x3d35c8u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)8192 << 16));
    // 0x3d35cc: 0x1104024  and         $t0, $t0, $s0
    ctx->pc = 0x3d35ccu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & GPR_U64(ctx, 16));
    // 0x3d35d0: 0x2506024  and         $t4, $s2, $s0
    ctx->pc = 0x3d35d0u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 18) & GPR_U64(ctx, 16));
    // 0x3d35d4: 0x26470a00  addiu       $a3, $s2, 0xA00
    ctx->pc = 0x3d35d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 2560));
    // 0x3d35d8: 0x1094025  or          $t0, $t0, $t1
    ctx->pc = 0x3d35d8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 9));
    // 0x3d35dc: 0x1896025  or          $t4, $t4, $t1
    ctx->pc = 0x3d35dcu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | GPR_U64(ctx, 9));
    // 0x3d35e0: 0xf03824  and         $a3, $a3, $s0
    ctx->pc = 0x3d35e0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & GPR_U64(ctx, 16));
    // 0x3d35e4: 0x26460c00  addiu       $a2, $s2, 0xC00
    ctx->pc = 0x3d35e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 3072));
    // 0x3d35e8: 0xe93825  or          $a3, $a3, $t1
    ctx->pc = 0x3d35e8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 9));
    // 0x3d35ec: 0xd03024  and         $a2, $a2, $s0
    ctx->pc = 0x3d35ecu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 16));
    // 0x3d35f0: 0x10c2023  subu        $a0, $t0, $t4
    ctx->pc = 0x3d35f0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 12)));
    // 0x3d35f4: 0xc93025  or          $a2, $a2, $t1
    ctx->pc = 0x3d35f4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 9));
    // 0x3d35f8: 0x42103  sra         $a0, $a0, 4
    ctx->pc = 0x3d35f8u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 4));
    // 0x3d35fc: 0xe81023  subu        $v0, $a3, $t0
    ctx->pc = 0x3d35fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x3d3600: 0x264d4c00  addiu       $t5, $s2, 0x4C00
    ctx->pc = 0x3d3600u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 18), 19456));
    // 0x3d3604: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x3d3604u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x3d3608: 0x21143  sra         $v0, $v0, 5
    ctx->pc = 0x3d3608u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 5));
    // 0x3d360c: 0xc71823  subu        $v1, $a2, $a3
    ctx->pc = 0x3d360cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x3d3610: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x3d3610u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x3d3614: 0x24840040  addiu       $a0, $a0, 0x40
    ctx->pc = 0x3d3614u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
    // 0x3d3618: 0x31943  sra         $v1, $v1, 5
    ctx->pc = 0x3d3618u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 5));
    // 0x3d361c: 0x1b05024  and         $t2, $t5, $s0
    ctx->pc = 0x3d361cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 13) & GPR_U64(ctx, 16));
    // 0x3d3620: 0x264b4c40  addiu       $t3, $s2, 0x4C40
    ctx->pc = 0x3d3620u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 18), 19520));
    // 0x3d3624: 0x1495025  or          $t2, $t2, $t1
    ctx->pc = 0x3d3624u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | GPR_U64(ctx, 9));
    // 0x3d3628: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x3d3628u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x3d362c: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x3d362cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x3d3630: 0x1464823  subu        $t1, $t2, $a2
    ctx->pc = 0x3d3630u;
    SET_GPR_S32(ctx, 9, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 6)));
    // 0x3d3634: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x3d3634u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x3d3638: 0x16d2823  subu        $a1, $t3, $t5
    ctx->pc = 0x3d3638u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 11), GPR_U32(ctx, 13)));
    // 0x3d363c: 0x892021  addu        $a0, $a0, $t1
    ctx->pc = 0x3d363cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 9)));
    // 0x3d3640: 0x52883  sra         $a1, $a1, 2
    ctx->pc = 0x3d3640u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 2));
    // 0x3d3644: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x3d3644u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x3d3648: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x3d3648u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x3d364c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x3d364cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x3d3650: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x3d3650u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x3d3654: 0x26494d00  addiu       $t1, $s2, 0x4D00
    ctx->pc = 0x3d3654u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 18), 19712));
    // 0x3d3658: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x3d3658u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x3d365c: 0xae434d40  sw          $v1, 0x4D40($s2)
    ctx->pc = 0x3d365cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 19776), GPR_U32(ctx, 3));
    // 0x3d3660: 0xae424d44  sw          $v0, 0x4D44($s2)
    ctx->pc = 0x3d3660u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 19780), GPR_U32(ctx, 2));
    // 0x3d3664: 0xae494d8c  sw          $t1, 0x4D8C($s2)
    ctx->pc = 0x3d3664u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 19852), GPR_U32(ctx, 9));
    // 0x3d3668: 0xae4c4d48  sw          $t4, 0x4D48($s2)
    ctx->pc = 0x3d3668u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 19784), GPR_U32(ctx, 12));
    // 0x3d366c: 0xae484d4c  sw          $t0, 0x4D4C($s2)
    ctx->pc = 0x3d366cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 19788), GPR_U32(ctx, 8));
    // 0x3d3670: 0xae484d54  sw          $t0, 0x4D54($s2)
    ctx->pc = 0x3d3670u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 19796), GPR_U32(ctx, 8));
    // 0x3d3674: 0xae474d58  sw          $a3, 0x4D58($s2)
    ctx->pc = 0x3d3674u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 19800), GPR_U32(ctx, 7));
    // 0x3d3678: 0xae474d60  sw          $a3, 0x4D60($s2)
    ctx->pc = 0x3d3678u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 19808), GPR_U32(ctx, 7));
    // 0x3d367c: 0xae464d64  sw          $a2, 0x4D64($s2)
    ctx->pc = 0x3d367cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 19812), GPR_U32(ctx, 6));
    // 0x3d3680: 0xae464d6c  sw          $a2, 0x4D6C($s2)
    ctx->pc = 0x3d3680u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 19820), GPR_U32(ctx, 6));
    // 0x3d3684: 0xae4a4d70  sw          $t2, 0x4D70($s2)
    ctx->pc = 0x3d3684u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 19824), GPR_U32(ctx, 10));
    // 0x3d3688: 0xae4d4d78  sw          $t5, 0x4D78($s2)
    ctx->pc = 0x3d3688u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 19832), GPR_U32(ctx, 13));
    // 0x3d368c: 0xae4b4d7c  sw          $t3, 0x4D7C($s2)
    ctx->pc = 0x3d368cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 19836), GPR_U32(ctx, 11));
    // 0x3d3690: 0xc208f94  jal         func_823E50
    ctx->pc = 0x3D3690u;
    SET_GPR_U32(ctx, 31, 0x3D3698u);
    ctx->pc = 0x3D3694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D3690u;
    // 0x3d3694: 0xae4b4d88  sw          $t3, 0x4D88($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 19848), GPR_U32(ctx, 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x823E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x823E50u, 0x3D3690u, 0x3D3698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D3698u;
label_3d3698:
    // 0x3d3698: 0xae424d80  sw          $v0, 0x4D80($s2)
    ctx->pc = 0x3d3698u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 19840), GPR_U32(ctx, 2));
    // 0x3d369c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3D369Cu;
    {
        const bool branch_taken_0x3d369c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3D36A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D369Cu;
        // 0x3d36a0: 0xae424d84  sw          $v0, 0x4D84($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 19844), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d369c) {
            ctx->pc = 0x3D36ACu;
            goto label_3d36ac;
        }
    }
    ctx->pc = 0x3D36A4u;
    // 0x3d36a4: 0x10000085  b           . + 4 + (0x85 << 2)
    ctx->pc = 0x3D36A4u;
    {
        const bool branch_taken_0x3d36a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D36A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D36A4u;
        // 0x3d36a8: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d36a4) {
            ctx->pc = 0x3D38BCu;
            goto label_3d38bc;
        }
    }
    ctx->pc = 0x3D36ACu;
label_3d36ac:
    // 0x3d36ac: 0x8e4e4d48  lw          $t6, 0x4D48($s2)
    ctx->pc = 0x3d36acu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 19784)));
    // 0x3d36b0: 0x505024  and         $t2, $v0, $s0
    ctx->pc = 0x3d36b0u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 2) & GPR_U64(ctx, 16));
    // 0x3d36b4: 0x8e464d4c  lw          $a2, 0x4D4C($s2)
    ctx->pc = 0x3d36b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 19788)));
    // 0x3d36b8: 0x3c02a000  lui         $v0, 0xA000
    ctx->pc = 0x3d36b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)40960 << 16));
    // 0x3d36bc: 0x8e4d4d54  lw          $t5, 0x4D54($s2)
    ctx->pc = 0x3d36bcu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 19796)));
    // 0x3d36c0: 0x1425025  or          $t2, $t2, $v0
    ctx->pc = 0x3d36c0u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | GPR_U64(ctx, 2));
    // 0x3d36c4: 0x8e454d58  lw          $a1, 0x4D58($s2)
    ctx->pc = 0x3d36c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 19800)));
    // 0x3d36c8: 0xce3023  subu        $a2, $a2, $t6
    ctx->pc = 0x3d36c8u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 14)));
    // 0x3d36cc: 0x8e4c4d60  lw          $t4, 0x4D60($s2)
    ctx->pc = 0x3d36ccu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 19808)));
    // 0x3d36d0: 0x63103  sra         $a2, $a2, 4
    ctx->pc = 0x3d36d0u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 4));
    // 0x3d36d4: 0x8e434d64  lw          $v1, 0x4D64($s2)
    ctx->pc = 0x3d36d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 19812)));
    // 0x3d36d8: 0xad2823  subu        $a1, $a1, $t5
    ctx->pc = 0x3d36d8u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 13)));
    // 0x3d36dc: 0x8e444d78  lw          $a0, 0x4D78($s2)
    ctx->pc = 0x3d36dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 19832)));
    // 0x3d36e0: 0x25490040  addiu       $t1, $t2, 0x40
    ctx->pc = 0x3d36e0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 10), 64));
    // 0x3d36e4: 0x8e424d7c  lw          $v0, 0x4D7C($s2)
    ctx->pc = 0x3d36e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 19836)));
    // 0x3d36e8: 0x6c1823  subu        $v1, $v1, $t4
    ctx->pc = 0x3d36e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 12)));
    // 0x3d36ec: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x3d36ecu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x3d36f0: 0x52943  sra         $a1, $a1, 5
    ctx->pc = 0x3d36f0u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 5));
    // 0x3d36f4: 0x8e4b4d6c  lw          $t3, 0x4D6C($s2)
    ctx->pc = 0x3d36f4u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 19820)));
    // 0x3d36f8: 0x1263021  addu        $a2, $t1, $a2
    ctx->pc = 0x3d36f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 6)));
    // 0x3d36fc: 0x8e474d70  lw          $a3, 0x4D70($s2)
    ctx->pc = 0x3d36fcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 19824)));
    // 0x3d3700: 0x52940  sll         $a1, $a1, 5
    ctx->pc = 0x3d3700u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
    // 0x3d3704: 0x31943  sra         $v1, $v1, 5
    ctx->pc = 0x3d3704u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 5));
    // 0x3d3708: 0xc52821  addu        $a1, $a2, $a1
    ctx->pc = 0x3d3708u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x3d370c: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x3d370cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x3d3710: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x3d3710u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x3d3714: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x3d3714u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x3d3718: 0xeb3823  subu        $a3, $a3, $t3
    ctx->pc = 0x3d3718u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 11)));
    // 0x3d371c: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x3d371cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x3d3720: 0x8e444d40  lw          $a0, 0x4D40($s2)
    ctx->pc = 0x3d3720u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 19776)));
    // 0x3d3724: 0x8e484d44  lw          $t0, 0x4D44($s2)
    ctx->pc = 0x3d3724u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 19780)));
    // 0x3d3728: 0x673821  addu        $a3, $v1, $a3
    ctx->pc = 0x3d3728u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x3d372c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x3d372cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x3d3730: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x3d3730u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x3d3734: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x3d3734u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x3d3738: 0xafa80004  sw          $t0, 0x4($sp)
    ctx->pc = 0x3d3738u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 8));
    // 0x3d373c: 0xafa2003c  sw          $v0, 0x3C($sp)
    ctx->pc = 0x3d373cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 2));
    // 0x3d3740: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x3d3740u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d3744: 0xafae0010  sw          $t6, 0x10($sp)
    ctx->pc = 0x3d3744u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 14));
    // 0x3d3748: 0xafad001c  sw          $t5, 0x1C($sp)
    ctx->pc = 0x3d3748u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 13));
    // 0x3d374c: 0xafac0028  sw          $t4, 0x28($sp)
    ctx->pc = 0x3d374cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 12));
    // 0x3d3750: 0xafab0034  sw          $t3, 0x34($sp)
    ctx->pc = 0x3d3750u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 11));
    // 0x3d3754: 0xae494d50  sw          $t1, 0x4D50($s2)
    ctx->pc = 0x3d3754u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 19792), GPR_U32(ctx, 9));
    // 0x3d3758: 0xae464d5c  sw          $a2, 0x4D5C($s2)
    ctx->pc = 0x3d3758u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 19804), GPR_U32(ctx, 6));
    // 0x3d375c: 0xae454d68  sw          $a1, 0x4D68($s2)
    ctx->pc = 0x3d375cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 19816), GPR_U32(ctx, 5));
    // 0x3d3760: 0xae434d74  sw          $v1, 0x4D74($s2)
    ctx->pc = 0x3d3760u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 19828), GPR_U32(ctx, 3));
    // 0x3d3764: 0xafa50018  sw          $a1, 0x18($sp)
    ctx->pc = 0x3d3764u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 5));
    // 0x3d3768: 0xafa50020  sw          $a1, 0x20($sp)
    ctx->pc = 0x3d3768u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 5));
    // 0x3d376c: 0xafa30024  sw          $v1, 0x24($sp)
    ctx->pc = 0x3d376cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 3));
    // 0x3d3770: 0xafa3002c  sw          $v1, 0x2C($sp)
    ctx->pc = 0x3d3770u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 3));
    // 0x3d3774: 0xafa90008  sw          $t1, 0x8($sp)
    ctx->pc = 0x3d3774u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 9));
    // 0x3d3778: 0xafa6000c  sw          $a2, 0xC($sp)
    ctx->pc = 0x3d3778u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 6));
    // 0x3d377c: 0xafa60014  sw          $a2, 0x14($sp)
    ctx->pc = 0x3d377cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 6));
    // 0x3d3780: 0xafa70030  sw          $a3, 0x30($sp)
    ctx->pc = 0x3d3780u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 7));
    // 0x3d3784: 0xafa70038  sw          $a3, 0x38($sp)
    ctx->pc = 0x3d3784u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 7));
    // 0x3d3788: 0xc207e88  jal         func_81FA20
    ctx->pc = 0x3D3788u;
    SET_GPR_U32(ctx, 31, 0x3D3790u);
    ctx->pc = 0x3D378Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D3788u;
    // 0x3d378c: 0xae4a4d84  sw          $t2, 0x4D84($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 19844), GPR_U32(ctx, 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81FA20u, 0x3D3788u, 0x3D3790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D3790u;
label_3d3790:
    // 0x3d3790: 0x8e434d84  lw          $v1, 0x4D84($s2)
    ctx->pc = 0x3d3790u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 19844)));
    // 0x3d3794: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x3d3794u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x3d3798: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x3d3798u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x3d379c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3d379cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d37a0: 0xafa30044  sw          $v1, 0x44($sp)
    ctx->pc = 0x3d37a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 3));
    // 0x3d37a4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3d37a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3d37a8: 0xafa20048  sw          $v0, 0x48($sp)
    ctx->pc = 0x3d37a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
    // 0x3d37ac: 0xafbd0040  sw          $sp, 0x40($sp)
    ctx->pc = 0x3d37acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 29));
    // 0x3d37b0: 0xc207ed8  jal         func_81FB60
    ctx->pc = 0x3D37B0u;
    SET_GPR_U32(ctx, 31, 0x3D37B8u);
    ctx->pc = 0x3D37B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D37B0u;
    // 0x3d37b4: 0xafa0004c  sw          $zero, 0x4C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81FB60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81FB60u, 0x3D37B0u, 0x3D37B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D37B8u;
label_3d37b8:
    // 0x3d37b8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3d37b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d37bc: 0x1200003f  beqz        $s0, . + 4 + (0x3F << 2)
    ctx->pc = 0x3D37BCu;
    {
        const bool branch_taken_0x3d37bc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D37C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D37BCu;
        // 0x3d37c0: 0x2402fffd  addiu       $v0, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d37bc) {
            ctx->pc = 0x3D38BCu;
            goto label_3d38bc;
        }
    }
    ctx->pc = 0x3D37C4u;
    // 0x3d37c4: 0x0  nop
    ctx->pc = 0x3d37c4u;
    // NOP
label_3d37c8:
    // 0x3d37c8: 0xc207ed0  jal         func_81FB40
    ctx->pc = 0x3D37C8u;
    SET_GPR_U32(ctx, 31, 0x3D37D0u);
    ctx->pc = 0x3D37CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D37C8u;
    // 0x3d37cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81FB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81FB40u, 0x3D37C8u, 0x3D37D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D37D0u;
label_3d37d0:
    // 0x3d37d0: 0x441fffd  bgez        $v0, . + 4 + (-0x3 << 2)
    ctx->pc = 0x3D37D0u;
    {
        const bool branch_taken_0x3d37d0 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x3D37D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D37D0u;
        // 0x3d37d4: 0x24060200  addiu       $a2, $zero, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d37d0) {
            ctx->pc = 0x3D37C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3d37c8;
        }
    }
    ctx->pc = 0x3D37D8u;
    // 0x3d37d8: 0x8e424d54  lw          $v0, 0x4D54($s2)
    ctx->pc = 0x3d37d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 19796)));
    // 0x3d37dc: 0x8e434d5c  lw          $v1, 0x4D5C($s2)
    ctx->pc = 0x3d37dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 19804)));
    // 0x3d37e0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3d37e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d37e4: 0xafa20040  sw          $v0, 0x40($sp)
    ctx->pc = 0x3d37e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
    // 0x3d37e8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3d37e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3d37ec: 0xafa30044  sw          $v1, 0x44($sp)
    ctx->pc = 0x3d37ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 3));
    // 0x3d37f0: 0xafa60048  sw          $a2, 0x48($sp)
    ctx->pc = 0x3d37f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 6));
    // 0x3d37f4: 0xc207ed8  jal         func_81FB60
    ctx->pc = 0x3D37F4u;
    SET_GPR_U32(ctx, 31, 0x3D37FCu);
    ctx->pc = 0x3D37F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D37F4u;
    // 0x3d37f8: 0xafa0004c  sw          $zero, 0x4C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81FB60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81FB60u, 0x3D37F4u, 0x3D37FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D37FCu;
label_3d37fc:
    // 0x3d37fc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3d37fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d3800: 0x16000003  bnez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3D3800u;
    {
        const bool branch_taken_0x3d3800 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x3D3804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3800u;
        // 0x3d3804: 0x3c130089  lui         $s3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d3800) {
            ctx->pc = 0x3D3810u;
            goto label_3d3810;
        }
    }
    ctx->pc = 0x3D3808u;
    // 0x3d3808: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x3D3808u;
    {
        const bool branch_taken_0x3d3808 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D380Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3808u;
        // 0x3d380c: 0x2402fffc  addiu       $v0, $zero, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d3808) {
            ctx->pc = 0x3D38BCu;
            goto label_3d38bc;
        }
    }
    ctx->pc = 0x3D3810u;
label_3d3810:
    // 0x3d3810: 0x27b40050  addiu       $s4, $sp, 0x50
    ctx->pc = 0x3d3810u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x3d3814: 0x0  nop
    ctx->pc = 0x3d3814u;
    // NOP
label_3d3818:
    // 0x3d3818: 0xc207ed0  jal         func_81FB40
    ctx->pc = 0x3D3818u;
    SET_GPR_U32(ctx, 31, 0x3D3820u);
    ctx->pc = 0x3D381Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D3818u;
    // 0x3d381c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81FB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81FB40u, 0x3D3818u, 0x3D3820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D3820u;
label_3d3820:
    // 0x3d3820: 0x441fffd  bgez        $v0, . + 4 + (-0x3 << 2)
    ctx->pc = 0x3D3820u;
    {
        const bool branch_taken_0x3d3820 = (GPR_S32(ctx, 2) >= 0);
        if (branch_taken_0x3d3820) {
            ctx->pc = 0x3D3818u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3d3818;
        }
    }
    ctx->pc = 0x3D3828u;
    // 0x3d3828: 0xc2083b8  jal         func_820EE0
    ctx->pc = 0x3D3828u;
    SET_GPR_U32(ctx, 31, 0x3D3830u);
    ctx->pc = 0x3D382Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D3828u;
    // 0x3d382c: 0x2671dec0  addiu       $s1, $s3, -0x2140 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 4294958784));
    ctx->in_delay_slot = false;
    ctx->pc = 0x820EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x820EE0u, 0x3D3828u, 0x3D3830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D3830u;
label_3d3830:
    // 0x3d3830: 0x8e424d84  lw          $v0, 0x4D84($s2)
    ctx->pc = 0x3d3830u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 19844)));
    // 0x3d3834: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x3d3834u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d3838: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x3d3838u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3d383c: 0xc207e88  jal         func_81FA20
    ctx->pc = 0x3D383Cu;
    SET_GPR_U32(ctx, 31, 0x3D3844u);
    ctx->pc = 0x3D3840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D383Cu;
    // 0x3d3840: 0xae22000c  sw          $v0, 0xC($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81FA20u, 0x3D383Cu, 0x3D3844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D3844u;
label_3d3844:
    // 0x3d3844: 0x9266dec0  lbu         $a2, -0x2140($s3)
    ctx->pc = 0x3d3844u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 4294958784)));
    // 0x3d3848: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3d3848u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d384c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3d384cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d3850: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x3d3850u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d3854: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3d3854u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d3858: 0xc2084ec  jal         func_8213B0
    ctx->pc = 0x3D3858u;
    SET_GPR_U32(ctx, 31, 0x3D3860u);
    ctx->pc = 0x3D385Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D3858u;
    // 0x3d385c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8213B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8213B0u, 0x3D3858u, 0x3D3860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D3860u;
label_3d3860:
    // 0x3d3860: 0x8e484d54  lw          $t0, 0x4D54($s2)
    ctx->pc = 0x3d3860u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 19796)));
    // 0x3d3864: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3d3864u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d3868: 0x8e434d58  lw          $v1, 0x4D58($s2)
    ctx->pc = 0x3d3868u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 19800)));
    // 0x3d386c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3d386cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d3870: 0x8e474d6c  lw          $a3, 0x4D6C($s2)
    ctx->pc = 0x3d3870u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 19820)));
    // 0x3d3874: 0x24060018  addiu       $a2, $zero, 0x18
    ctx->pc = 0x3d3874u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x3d3878: 0x8e424d70  lw          $v0, 0x4D70($s2)
    ctx->pc = 0x3d3878u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 19824)));
    // 0x3d387c: 0x681823  subu        $v1, $v1, $t0
    ctx->pc = 0x3d387cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x3d3880: 0x31943  sra         $v1, $v1, 5
    ctx->pc = 0x3d3880u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 5));
    // 0x3d3884: 0xae504d90  sw          $s0, 0x4D90($s2)
    ctx->pc = 0x3d3884u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 19856), GPR_U32(ctx, 16));
    // 0x3d3888: 0x471023  subu        $v0, $v0, $a3
    ctx->pc = 0x3d3888u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x3d388c: 0xae434d9c  sw          $v1, 0x4D9C($s2)
    ctx->pc = 0x3d388cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 19868), GPR_U32(ctx, 3));
    // 0x3d3890: 0xae424da8  sw          $v0, 0x4DA8($s2)
    ctx->pc = 0x3d3890u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 19880), GPR_U32(ctx, 2));
    // 0x3d3894: 0xae504d98  sw          $s0, 0x4D98($s2)
    ctx->pc = 0x3d3894u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 19864), GPR_U32(ctx, 16));
    // 0x3d3898: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3D3898u;
    SET_GPR_U32(ctx, 31, 0x3D38A0u);
    ctx->pc = 0x3D389Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D3898u;
    // 0x3d389c: 0xae504d94  sw          $s0, 0x4D94($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 19860), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3D3898u, 0x3D38A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D38A0u;
label_3d38a0:
    // 0x3d38a0: 0xafb00054  sw          $s0, 0x54($sp)
    ctx->pc = 0x3d38a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 16));
    // 0x3d38a4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3d38a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d38a8: 0xafb00058  sw          $s0, 0x58($sp)
    ctx->pc = 0x3d38a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 16));
    // 0x3d38ac: 0xc207de8  jal         func_81F7A0
    ctx->pc = 0x3D38ACu;
    SET_GPR_U32(ctx, 31, 0x3D38B4u);
    ctx->pc = 0x3D38B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D38ACu;
    // 0x3d38b0: 0xafa00064  sw          $zero, 0x64($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7A0u, 0x3D38ACu, 0x3D38B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D38B4u;
label_3d38b4:
    // 0x3d38b4: 0xae424dc0  sw          $v0, 0x4DC0($s2)
    ctx->pc = 0x3d38b4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 19904), GPR_U32(ctx, 2));
    // 0x3d38b8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3d38b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3d38bc:
    // 0x3d38bc: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x3d38bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x3d38c0: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x3d38c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x3d38c4: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x3d38c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x3d38c8: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x3d38c8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x3d38cc: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x3d38ccu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x3d38d0: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x3d38d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x3d38d4: 0x3e00008  jr          $ra
    ctx->pc = 0x3D38D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D38D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D38D4u;
        // 0x3d38d8: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D38D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D38DCu;
    // 0x3d38dc: 0x0  nop
    ctx->pc = 0x3d38dcu;
    // NOP
}
