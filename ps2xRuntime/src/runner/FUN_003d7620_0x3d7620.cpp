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

// Function: FUN_003d7620
// Address: 0x3d7620 - 0x3d7834
void FUN_003d7620_0x3d7620(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003d7620_0x3d7620");
#endif

    switch (ctx->pc) {
        case 0x3d7648u: goto label_3d7648;
        case 0x3d765cu: goto label_3d765c;
        case 0x3d7678u: goto label_3d7678;
        case 0x3d7688u: goto label_3d7688;
        case 0x3d76a4u: goto label_3d76a4;
        case 0x3d76b4u: goto label_3d76b4;
        case 0x3d76d0u: goto label_3d76d0;
        case 0x3d76e0u: goto label_3d76e0;
        case 0x3d76f8u: goto label_3d76f8;
        case 0x3d7748u: goto label_3d7748;
        case 0x3d7790u: goto label_3d7790;
        case 0x3d77d8u: goto label_3d77d8;
        case 0x3d780cu: goto label_3d780c;
        default: break;
    }

    ctx->pc = 0x3d7620u;

    // 0x3d7620: 0x27bdf9b0  addiu       $sp, $sp, -0x650
    ctx->pc = 0x3d7620u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294965680));
    // 0x3d7624: 0x7fb10630  sq          $s1, 0x630($sp)
    ctx->pc = 0x3d7624u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1584), GPR_VEC(ctx, 17));
    // 0x3d7628: 0x7fb30610  sq          $s3, 0x610($sp)
    ctx->pc = 0x3d7628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1552), GPR_VEC(ctx, 19));
    // 0x3d762c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3d762cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7630: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x3d7630u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7634: 0x7fb00640  sq          $s0, 0x640($sp)
    ctx->pc = 0x3d7634u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1600), GPR_VEC(ctx, 16));
    // 0x3d7638: 0x7fb20620  sq          $s2, 0x620($sp)
    ctx->pc = 0x3d7638u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1568), GPR_VEC(ctx, 18));
    // 0x3d763c: 0xffbf0600  sd          $ra, 0x600($sp)
    ctx->pc = 0x3d763cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1536), GPR_U64(ctx, 31));
    // 0x3d7640: 0xc0f634e  jal         func_3D8D38
    ctx->pc = 0x3D7640u;
    SET_GPR_U32(ctx, 31, 0x3D7648u);
    ctx->pc = 0x3D7644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7640u;
    // 0x3d7644: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D8D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D8D38u, 0x3D7640u, 0x3D7648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7648u;
label_3d7648:
    // 0x3d7648: 0x10400073  beqz        $v0, . + 4 + (0x73 << 2)
    ctx->pc = 0x3D7648u;
    {
        const bool branch_taken_0x3d7648 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D764Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D7648u;
        // 0x3d764c: 0x3c050010  lui         $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d7648) {
            ctx->pc = 0x3D7818u;
            goto label_3d7818;
        }
    }
    ctx->pc = 0x3D7650u;
    // 0x3d7650: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3d7650u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7654: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D7654u;
    SET_GPR_U32(ctx, 31, 0x3D765Cu);
    ctx->pc = 0x3D7658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7654u;
    // 0x3d7658: 0x24a50220  addiu       $a1, $a1, 0x220 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 544));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D7654u, 0x3D765Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D765Cu;
label_3d765c:
    // 0x3d765c: 0x3c100010  lui         $s0, 0x10
    ctx->pc = 0x3d765cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)16 << 16));
    // 0x3d7660: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3d7660u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7664: 0x26100228  addiu       $s0, $s0, 0x228
    ctx->pc = 0x3d7664u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 552));
    // 0x3d7668: 0x24060300  addiu       $a2, $zero, 0x300
    ctx->pc = 0x3d7668u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 768));
    // 0x3d766c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x3d766cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7670: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x3D7670u;
    SET_GPR_U32(ctx, 31, 0x3D7678u);
    ctx->pc = 0x3D7674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7670u;
    // 0x3d7674: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x3D7670u, 0x3D7678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7678u;
label_3d7678:
    // 0x3d7678: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d7678u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d767c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3d767cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7680: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D7680u;
    SET_GPR_U32(ctx, 31, 0x3D7688u);
    ctx->pc = 0x3D7684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7680u;
    // 0x3d7684: 0x24a50230  addiu       $a1, $a1, 0x230 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 560));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D7680u, 0x3D7688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7688u;
label_3d7688:
    // 0x3d7688: 0x27a30300  addiu       $v1, $sp, 0x300
    ctx->pc = 0x3d7688u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 768));
    // 0x3d768c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x3d768cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7690: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x3d7690u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7694: 0x24060180  addiu       $a2, $zero, 0x180
    ctx->pc = 0x3d7694u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 384));
    // 0x3d7698: 0x60902d  daddu       $s2, $v1, $zero
    ctx->pc = 0x3d7698u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d769c: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x3D769Cu;
    SET_GPR_U32(ctx, 31, 0x3D76A4u);
    ctx->pc = 0x3D76A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D769Cu;
    // 0x3d76a0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x3D769Cu, 0x3D76A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D76A4u;
label_3d76a4:
    // 0x3d76a4: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d76a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d76a8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3d76a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d76ac: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D76ACu;
    SET_GPR_U32(ctx, 31, 0x3D76B4u);
    ctx->pc = 0x3D76B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D76ACu;
    // 0x3d76b0: 0x24a50238  addiu       $a1, $a1, 0x238 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 568));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D76ACu, 0x3D76B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D76B4u;
label_3d76b4:
    // 0x3d76b4: 0x27a30480  addiu       $v1, $sp, 0x480
    ctx->pc = 0x3d76b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 1152));
    // 0x3d76b8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x3d76b8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d76bc: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x3d76bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d76c0: 0x60882d  daddu       $s1, $v1, $zero
    ctx->pc = 0x3d76c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d76c4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3d76c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d76c8: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x3D76C8u;
    SET_GPR_U32(ctx, 31, 0x3D76D0u);
    ctx->pc = 0x3D76CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D76C8u;
    // 0x3d76cc: 0x24060180  addiu       $a2, $zero, 0x180 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x3D76C8u, 0x3D76D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D76D0u;
label_3d76d0:
    // 0x3d76d0: 0x83a30000  lb          $v1, 0x0($sp)
    ctx->pc = 0x3d76d0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d76d4: 0x10600050  beqz        $v1, . + 4 + (0x50 << 2)
    ctx->pc = 0x3D76D4u;
    {
        const bool branch_taken_0x3d76d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D76D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D76D4u;
        // 0x3d76d8: 0x3a0802d  daddu       $s0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d76d4) {
            ctx->pc = 0x3D7818u;
            goto label_3d7818;
        }
    }
    ctx->pc = 0x3D76DCu;
    // 0x3d76dc: 0x92060000  lbu         $a2, 0x0($s0)
    ctx->pc = 0x3d76dcu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_3d76e0:
    // 0x3d76e0: 0x24c2ffd0  addiu       $v0, $a2, -0x30
    ctx->pc = 0x3d76e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967248));
    // 0x3d76e4: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x3d76e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x3d76e8: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x3D76E8u;
    {
        const bool branch_taken_0x3d76e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D76ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D76E8u;
        // 0x3d76ec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d76e8) {
            ctx->pc = 0x3D7718u;
            goto label_3d7718;
        }
    }
    ctx->pc = 0x3D76F0u;
    // 0x3d76f0: 0x2407000a  addiu       $a3, $zero, 0xA
    ctx->pc = 0x3d76f0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x3d76f4: 0x0  nop
    ctx->pc = 0x3d76f4u;
    // NOP
label_3d76f8:
    // 0x3d76f8: 0x30c4000f  andi        $a0, $a2, 0xF
    ctx->pc = 0x3d76f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)15);
    // 0x3d76fc: 0xa71818  mult        $v1, $a1, $a3
    ctx->pc = 0x3d76fcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x3d7700: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x3d7700u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x3d7704: 0x92060000  lbu         $a2, 0x0($s0)
    ctx->pc = 0x3d7704u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3d7708: 0x24c2ffd0  addiu       $v0, $a2, -0x30
    ctx->pc = 0x3d7708u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967248));
    // 0x3d770c: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x3d770cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x3d7710: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x3D7710u;
    {
        const bool branch_taken_0x3d7710 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3D7714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D7710u;
        // 0x3d7714: 0x642821  addu        $a1, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d7710) {
            ctx->pc = 0x3D76F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3d76f8;
        }
    }
    ctx->pc = 0x3D7718u;
label_3d7718:
    // 0x3d7718: 0x10a0003f  beqz        $a1, . + 4 + (0x3F << 2)
    ctx->pc = 0x3D7718u;
    {
        const bool branch_taken_0x3d7718 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D771Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D7718u;
        // 0x3d771c: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d7718) {
            ctx->pc = 0x3D7818u;
            goto label_3d7818;
        }
    }
    ctx->pc = 0x3D7720u;
    // 0x3d7720: 0x82030000  lb          $v1, 0x0($s0)
    ctx->pc = 0x3d7720u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3d7724: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3d7724u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7728: 0x92490000  lbu         $t1, 0x0($s2)
    ctx->pc = 0x3d7728u;
    SET_GPR_U32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x3d772c: 0x43800b  movn        $s0, $v0, $v1
    ctx->pc = 0x3d772cu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
    // 0x3d7730: 0x92070000  lbu         $a3, 0x0($s0)
    ctx->pc = 0x3d7730u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3d7734: 0x24e2ffd0  addiu       $v0, $a3, -0x30
    ctx->pc = 0x3d7734u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967248));
    // 0x3d7738: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x3d7738u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x3d773c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x3D773Cu;
    {
        const bool branch_taken_0x3d773c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D7740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D773Cu;
        // 0x3d7740: 0x922a0000  lbu         $t2, 0x0($s1) (Delay Slot)
        SET_GPR_U32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d773c) {
            ctx->pc = 0x3D7768u;
            goto label_3d7768;
        }
    }
    ctx->pc = 0x3D7744u;
    // 0x3d7744: 0x2408000a  addiu       $t0, $zero, 0xA
    ctx->pc = 0x3d7744u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_3d7748:
    // 0x3d7748: 0x30e4000f  andi        $a0, $a3, 0xF
    ctx->pc = 0x3d7748u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)15);
    // 0x3d774c: 0xc81818  mult        $v1, $a2, $t0
    ctx->pc = 0x3d774cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x3d7750: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x3d7750u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x3d7754: 0x92070000  lbu         $a3, 0x0($s0)
    ctx->pc = 0x3d7754u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3d7758: 0x24e2ffd0  addiu       $v0, $a3, -0x30
    ctx->pc = 0x3d7758u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967248));
    // 0x3d775c: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x3d775cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x3d7760: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x3D7760u;
    {
        const bool branch_taken_0x3d7760 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3D7764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D7760u;
        // 0x3d7764: 0x643021  addu        $a2, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d7760) {
            ctx->pc = 0x3D7748u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3d7748;
        }
    }
    ctx->pc = 0x3D7768u;
label_3d7768:
    // 0x3d7768: 0x120402d  daddu       $t0, $t1, $zero
    ctx->pc = 0x3d7768u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d776c: 0x82040000  lb          $a0, 0x0($s0)
    ctx->pc = 0x3d776cu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3d7770: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x3d7770u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x3d7774: 0x2502ffd0  addiu       $v0, $t0, -0x30
    ctx->pc = 0x3d7774u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967248));
    // 0x3d7778: 0x64800b  movn        $s0, $v1, $a0
    ctx->pc = 0x3d7778u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    // 0x3d777c: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x3d777cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x3d7780: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x3D7780u;
    {
        const bool branch_taken_0x3d7780 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D7784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D7780u;
        // 0x3d7784: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d7780) {
            ctx->pc = 0x3D77B0u;
            goto label_3d77b0;
        }
    }
    ctx->pc = 0x3D7788u;
    // 0x3d7788: 0x2409000a  addiu       $t1, $zero, 0xA
    ctx->pc = 0x3d7788u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x3d778c: 0x0  nop
    ctx->pc = 0x3d778cu;
    // NOP
label_3d7790:
    // 0x3d7790: 0x3104000f  andi        $a0, $t0, 0xF
    ctx->pc = 0x3d7790u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)15);
    // 0x3d7794: 0xe91818  mult        $v1, $a3, $t1
    ctx->pc = 0x3d7794u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x3d7798: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x3d7798u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x3d779c: 0x92480000  lbu         $t0, 0x0($s2)
    ctx->pc = 0x3d779cu;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x3d77a0: 0x2502ffd0  addiu       $v0, $t0, -0x30
    ctx->pc = 0x3d77a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967248));
    // 0x3d77a4: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x3d77a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x3d77a8: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x3D77A8u;
    {
        const bool branch_taken_0x3d77a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3D77ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D77A8u;
        // 0x3d77ac: 0x643821  addu        $a3, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d77a8) {
            ctx->pc = 0x3D7790u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3d7790;
        }
    }
    ctx->pc = 0x3D77B0u;
label_3d77b0:
    // 0x3d77b0: 0x140482d  daddu       $t1, $t2, $zero
    ctx->pc = 0x3d77b0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d77b4: 0x82440000  lb          $a0, 0x0($s2)
    ctx->pc = 0x3d77b4u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x3d77b8: 0x26430001  addiu       $v1, $s2, 0x1
    ctx->pc = 0x3d77b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x3d77bc: 0x2522ffd0  addiu       $v0, $t1, -0x30
    ctx->pc = 0x3d77bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967248));
    // 0x3d77c0: 0x64900b  movn        $s2, $v1, $a0
    ctx->pc = 0x3d77c0u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 3));
    // 0x3d77c4: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x3d77c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x3d77c8: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x3D77C8u;
    {
        const bool branch_taken_0x3d77c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D77CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D77C8u;
        // 0x3d77cc: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d77c8) {
            ctx->pc = 0x3D77F8u;
            goto label_3d77f8;
        }
    }
    ctx->pc = 0x3D77D0u;
    // 0x3d77d0: 0x240a000a  addiu       $t2, $zero, 0xA
    ctx->pc = 0x3d77d0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x3d77d4: 0x0  nop
    ctx->pc = 0x3d77d4u;
    // NOP
label_3d77d8:
    // 0x3d77d8: 0x3124000f  andi        $a0, $t1, 0xF
    ctx->pc = 0x3d77d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)15);
    // 0x3d77dc: 0x10a1818  mult        $v1, $t0, $t2
    ctx->pc = 0x3d77dcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 10); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x3d77e0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x3d77e0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x3d77e4: 0x92290000  lbu         $t1, 0x0($s1)
    ctx->pc = 0x3d77e4u;
    SET_GPR_U32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x3d77e8: 0x2522ffd0  addiu       $v0, $t1, -0x30
    ctx->pc = 0x3d77e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967248));
    // 0x3d77ec: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x3d77ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x3d77f0: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x3D77F0u;
    {
        const bool branch_taken_0x3d77f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3D77F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D77F0u;
        // 0x3d77f4: 0x644021  addu        $t0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d77f0) {
            ctx->pc = 0x3D77D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3d77d8;
        }
    }
    ctx->pc = 0x3D77F8u;
label_3d77f8:
    // 0x3d77f8: 0x82230000  lb          $v1, 0x0($s1)
    ctx->pc = 0x3d77f8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x3d77fc: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x3d77fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x3d7800: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3d7800u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7804: 0xc0f640c  jal         func_3D9030
    ctx->pc = 0x3D7804u;
    SET_GPR_U32(ctx, 31, 0x3D780Cu);
    ctx->pc = 0x3D7808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7804u;
    // 0x3d7808: 0x43880b  movn        $s1, $v0, $v1 (Delay Slot)
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D9030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D9030u, 0x3D7804u, 0x3D780Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D780Cu;
label_3d780c:
    // 0x3d780c: 0x82020000  lb          $v0, 0x0($s0)
    ctx->pc = 0x3d780cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3d7810: 0x5440ffb3  bnel        $v0, $zero, . + 4 + (-0x4D << 2)
    ctx->pc = 0x3D7810u;
    {
        const bool branch_taken_0x3d7810 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3d7810) {
            ctx->pc = 0x3D7814u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3D7810u;
            // 0x3d7814: 0x92060000  lbu         $a2, 0x0($s0) (Delay Slot)
            SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3D76E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3d76e0;
        }
    }
    ctx->pc = 0x3D7818u;
label_3d7818:
    // 0x3d7818: 0x7bb00640  lq          $s0, 0x640($sp)
    ctx->pc = 0x3d7818u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1600)));
    // 0x3d781c: 0x7bb10630  lq          $s1, 0x630($sp)
    ctx->pc = 0x3d781cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 1584)));
    // 0x3d7820: 0x7bb20620  lq          $s2, 0x620($sp)
    ctx->pc = 0x3d7820u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 1568)));
    // 0x3d7824: 0x7bb30610  lq          $s3, 0x610($sp)
    ctx->pc = 0x3d7824u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 1552)));
    // 0x3d7828: 0xdfbf0600  ld          $ra, 0x600($sp)
    ctx->pc = 0x3d7828u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 1536)));
    // 0x3d782c: 0x3e00008  jr          $ra
    ctx->pc = 0x3D782Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D7830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D782Cu;
        // 0x3d7830: 0x27bd0650  addiu       $sp, $sp, 0x650 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1616));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D782Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D7834u;
}
