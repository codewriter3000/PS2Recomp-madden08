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

// Function: sub_0041C140
// Address: 0x41c140 - 0x41cd78
void sub_0041C140_0x41c140(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0041C140_0x41c140");
#endif

    switch (ctx->pc) {
        case 0x41c160u: goto label_41c160;
        case 0x41c198u: goto label_41c198;
        case 0x41c1a0u: goto label_41c1a0;
        case 0x41c1bcu: goto label_41c1bc;
        case 0x41c1c4u: goto label_41c1c4;
        case 0x41c1d8u: goto label_41c1d8;
        case 0x41c1f0u: goto label_41c1f0;
        case 0x41c1fcu: goto label_41c1fc;
        case 0x41c258u: goto label_41c258;
        case 0x41c2b8u: goto label_41c2b8;
        case 0x41c2c0u: goto label_41c2c0;
        case 0x41c2ccu: goto label_41c2cc;
        case 0x41c2dcu: goto label_41c2dc;
        case 0x41c328u: goto label_41c328;
        case 0x41c340u: goto label_41c340;
        case 0x41c348u: goto label_41c348;
        case 0x41c350u: goto label_41c350;
        case 0x41c358u: goto label_41c358;
        case 0x41c360u: goto label_41c360;
        case 0x41c368u: goto label_41c368;
        case 0x41c374u: goto label_41c374;
        case 0x41c37cu: goto label_41c37c;
        case 0x41c384u: goto label_41c384;
        case 0x41c39cu: goto label_41c39c;
        case 0x41c3a4u: goto label_41c3a4;
        case 0x41c3b4u: goto label_41c3b4;
        case 0x41c3c4u: goto label_41c3c4;
        case 0x41c3d0u: goto label_41c3d0;
        case 0x41c3f0u: goto label_41c3f0;
        case 0x41c3f8u: goto label_41c3f8;
        case 0x41c400u: goto label_41c400;
        case 0x41c418u: goto label_41c418;
        case 0x41c428u: goto label_41c428;
        case 0x41c430u: goto label_41c430;
        case 0x41c460u: goto label_41c460;
        case 0x41c4b8u: goto label_41c4b8;
        case 0x41c4e8u: goto label_41c4e8;
        case 0x41c4f0u: goto label_41c4f0;
        case 0x41c4f8u: goto label_41c4f8;
        case 0x41c500u: goto label_41c500;
        case 0x41c508u: goto label_41c508;
        case 0x41c510u: goto label_41c510;
        case 0x41c518u: goto label_41c518;
        case 0x41c530u: goto label_41c530;
        case 0x41c54cu: goto label_41c54c;
        case 0x41c588u: goto label_41c588;
        case 0x41c5acu: goto label_41c5ac;
        case 0x41c5e4u: goto label_41c5e4;
        case 0x41c5ecu: goto label_41c5ec;
        case 0x41c66cu: goto label_41c66c;
        case 0x41c678u: goto label_41c678;
        case 0x41c684u: goto label_41c684;
        case 0x41c690u: goto label_41c690;
        case 0x41c6a0u: goto label_41c6a0;
        case 0x41c70cu: goto label_41c70c;
        case 0x41c714u: goto label_41c714;
        case 0x41c724u: goto label_41c724;
        case 0x41c750u: goto label_41c750;
        case 0x41c758u: goto label_41c758;
        case 0x41c7e0u: goto label_41c7e0;
        case 0x41c7e8u: goto label_41c7e8;
        case 0x41c7f0u: goto label_41c7f0;
        case 0x41c804u: goto label_41c804;
        case 0x41c80cu: goto label_41c80c;
        case 0x41c824u: goto label_41c824;
        case 0x41c82cu: goto label_41c82c;
        case 0x41c834u: goto label_41c834;
        case 0x41c840u: goto label_41c840;
        case 0x41c89cu: goto label_41c89c;
        case 0x41c8a4u: goto label_41c8a4;
        case 0x41c8acu: goto label_41c8ac;
        case 0x41c8c0u: goto label_41c8c0;
        case 0x41c8e0u: goto label_41c8e0;
        case 0x41c8f0u: goto label_41c8f0;
        case 0x41c90cu: goto label_41c90c;
        case 0x41c95cu: goto label_41c95c;
        case 0x41c978u: goto label_41c978;
        case 0x41c980u: goto label_41c980;
        case 0x41c9c8u: goto label_41c9c8;
        case 0x41c9d0u: goto label_41c9d0;
        case 0x41c9d8u: goto label_41c9d8;
        case 0x41c9e0u: goto label_41c9e0;
        case 0x41c9e8u: goto label_41c9e8;
        case 0x41c9f0u: goto label_41c9f0;
        case 0x41ca00u: goto label_41ca00;
        case 0x41ca10u: goto label_41ca10;
        case 0x41ca2cu: goto label_41ca2c;
        case 0x41ca34u: goto label_41ca34;
        case 0x41ca8cu: goto label_41ca8c;
        case 0x41caa0u: goto label_41caa0;
        case 0x41caa8u: goto label_41caa8;
        case 0x41cab8u: goto label_41cab8;
        case 0x41cac0u: goto label_41cac0;
        case 0x41cac8u: goto label_41cac8;
        case 0x41cadcu: goto label_41cadc;
        case 0x41caf8u: goto label_41caf8;
        case 0x41cb18u: goto label_41cb18;
        case 0x41cb48u: goto label_41cb48;
        case 0x41cb50u: goto label_41cb50;
        case 0x41cb7cu: goto label_41cb7c;
        case 0x41cb8cu: goto label_41cb8c;
        case 0x41cb94u: goto label_41cb94;
        case 0x41cbc0u: goto label_41cbc0;
        case 0x41cbc8u: goto label_41cbc8;
        case 0x41cbd0u: goto label_41cbd0;
        case 0x41cbe0u: goto label_41cbe0;
        case 0x41cbf0u: goto label_41cbf0;
        case 0x41cc18u: goto label_41cc18;
        case 0x41cc28u: goto label_41cc28;
        case 0x41cc74u: goto label_41cc74;
        case 0x41cc90u: goto label_41cc90;
        case 0x41ccacu: goto label_41ccac;
        case 0x41ccc8u: goto label_41ccc8;
        case 0x41ccd0u: goto label_41ccd0;
        case 0x41cce4u: goto label_41cce4;
        case 0x41ccecu: goto label_41ccec;
        case 0x41ccfcu: goto label_41ccfc;
        case 0x41cd04u: goto label_41cd04;
        case 0x41cd0cu: goto label_41cd0c;
        case 0x41cd18u: goto label_41cd18;
        case 0x41cd68u: goto label_41cd68;
        default: break;
    }

    ctx->pc = 0x41c140u;

label_41c140:
    // 0x41c140: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x41c140u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x41c144: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x41c144u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x41c148: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x41c148u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x41c14c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x41c14cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x41c150: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x41c150u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x41c154: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x41c154u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x41c158: 0xc1059ca  jal         func_416728
    ctx->pc = 0x41C158u;
    SET_GPR_U32(ctx, 31, 0x41C160u);
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x41C158u, 0x41C160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C160u;
label_41c160:
    // 0x41c160: 0x2405001c  addiu       $a1, $zero, 0x1C
    ctx->pc = 0x41c160u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x41c164: 0x3c040011  lui         $a0, 0x11
    ctx->pc = 0x41c164u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17 << 16));
    // 0x41c168: 0x451018  mult        $v0, $v0, $a1
    ctx->pc = 0x41c168u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x41c16c: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x41c16cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x41c170: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x41c170u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41c174: 0x60982d  daddu       $s3, $v1, $zero
    ctx->pc = 0x41c174u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41c178: 0x24703868  addiu       $s0, $v1, 0x3868
    ctx->pc = 0x41c178u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 14440));
    // 0x41c17c: 0x24848a20  addiu       $a0, $a0, -0x75E0
    ctx->pc = 0x41c17cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294937120));
    // 0x41c180: 0x9203007b  lbu         $v1, 0x7B($s0)
    ctx->pc = 0x41c180u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x9438E3u));
    // 0x41c184: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x41c184u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x41c188: 0x14600011  bnez        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x41C188u;
    {
        const bool branch_taken_0x41c188 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x41C18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41C188u;
        // 0x41c18c: 0x8c920004  lw          $s2, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41c188) {
            ctx->pc = 0x41C1D0u;
            goto label_41c1d0;
        }
    }
    ctx->pc = 0x41C190u;
    // 0x41c190: 0xc1050ec  jal         func_4143B0
    ctx->pc = 0x41C190u;
    SET_GPR_U32(ctx, 31, 0x41C198u);
    ctx->pc = 0x4143B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143B0u, 0x41C190u, 0x41C198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C198u;
label_41c198:
    // 0x41c198: 0xc151454  jal         func_545150
    ctx->pc = 0x41C198u;
    SET_GPR_U32(ctx, 31, 0x41C1A0u);
    ctx->pc = 0x41C19Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C198u;
    // 0x41c19c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545150u, 0x41C198u, 0x41C1A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C1A0u;
label_41c1a0:
    // 0x41c1a0: 0x8c43031c  lw          $v1, 0x31C($v0)
    ctx->pc = 0x41c1a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 796)));
    // 0x41c1a4: 0x24040058  addiu       $a0, $zero, 0x58
    ctx->pc = 0x41c1a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x41c1a8: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x41c1a8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x41c1ac: 0x14440008  bne         $v0, $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x41C1ACu;
    {
        const bool branch_taken_0x41c1ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x41c1ac) {
            ctx->pc = 0x41C1D0u;
            goto label_41c1d0;
        }
    }
    ctx->pc = 0x41C1B4u;
    // 0x41c1b4: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x41C1B4u;
    SET_GPR_U32(ctx, 31, 0x41C1BCu);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x41C1B4u, 0x41C1BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C1BCu;
label_41c1bc:
    // 0x41c1bc: 0xc1481a0  jal         func_520680
    ctx->pc = 0x41C1BCu;
    SET_GPR_U32(ctx, 31, 0x41C1C4u);
    ctx->pc = 0x41C1C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C1BCu;
    // 0x41c1c0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x520680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x520680u, 0x41C1BCu, 0x41C1C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C1C4u;
label_41c1c4:
    // 0x41c1c4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x41C1C4u;
    {
        const bool branch_taken_0x41c1c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x41C1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41C1C4u;
        // 0x41c1c8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41c1c4) {
            ctx->pc = 0x41C1D0u;
            goto label_41c1d0;
        }
    }
    ctx->pc = 0x41C1CCu;
    // 0x41c1cc: 0xa202007b  sb          $v0, 0x7B($s0)
    ctx->pc = 0x41c1ccu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 123), (uint8_t)GPR_U32(ctx, 2));
label_41c1d0:
    // 0x41c1d0: 0xc1059ca  jal         func_416728
    ctx->pc = 0x41C1D0u;
    SET_GPR_U32(ctx, 31, 0x41C1D8u);
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x41C1D0u, 0x41C1D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C1D8u;
label_41c1d8:
    // 0x41c1d8: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x41c1d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x41c1dc: 0x26238a20  addiu       $v1, $s1, -0x75E0
    ctx->pc = 0x41c1dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294937120));
    // 0x41c1e0: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x41c1e0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x41c1e4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x41c1e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x41c1e8: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x41C1E8u;
    SET_GPR_U32(ctx, 31, 0x41C1F0u);
    ctx->pc = 0x41C1ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C1E8u;
    // 0x41c1ec: 0x8c700008  lw          $s0, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x41C1E8u, 0x41C1F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C1F0u;
label_41c1f0:
    // 0x41c1f0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x41c1f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41c1f4: 0xc14750a  jal         func_51D428
    ctx->pc = 0x41C1F4u;
    SET_GPR_U32(ctx, 31, 0x41C1FCu);
    ctx->pc = 0x41C1F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C1F4u;
    // 0x41c1f8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x41C1F4u, 0x41C1FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C1FCu;
label_41c1fc:
    // 0x41c1fc: 0x26633868  addiu       $v1, $s3, 0x3868
    ctx->pc = 0x41c1fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 14440));
    // 0x41c200: 0x9062007c  lbu         $v0, 0x7C($v1)
    ctx->pc = 0x41c200u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 124)));
    // 0x41c204: 0x5440003c  bnel        $v0, $zero, . + 4 + (0x3C << 2)
    ctx->pc = 0x41C204u;
    {
        const bool branch_taken_0x41c204 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x41c204) {
            ctx->pc = 0x41C208u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x41C204u;
            // 0x41c208: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x41C2F8u;
            goto label_41c2f8;
        }
    }
    ctx->pc = 0x41C20Cu;
    // 0x41c20c: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x41c20cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x41c210: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x41c210u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x41c214: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x41c214u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x41c218: 0x0  nop
    ctx->pc = 0x41c218u;
    // NOP
    // 0x41c21c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x41c21cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x41c220: 0x0  nop
    ctx->pc = 0x41c220u;
    // NOP
    // 0x41c224: 0x45000033  bc1f        . + 4 + (0x33 << 2)
    ctx->pc = 0x41C224u;
    {
        const bool branch_taken_0x41c224 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x41C228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41C224u;
        // 0x41c228: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x41c224) {
            ctx->pc = 0x41C2F4u;
            goto label_41c2f4;
        }
    }
    ctx->pc = 0x41C22Cu;
    // 0x41c22c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x41c22cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x41c230: 0xc7a10008  lwc1        $f1, 0x8($sp)
    ctx->pc = 0x41c230u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x41c234: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x41c234u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41c238: 0xa062007c  sb          $v0, 0x7C($v1)
    ctx->pc = 0x41c238u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 124), (uint8_t)GPR_U32(ctx, 2));
    // 0x41c23c: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x41c23cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x41c240: 0x1a00002c  blez        $s0, . + 4 + (0x2C << 2)
    ctx->pc = 0x41C240u;
    {
        const bool branch_taken_0x41c240 = (GPR_S32(ctx, 16) <= 0);
        ctx->pc = 0x41C244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41C240u;
        // 0x41c244: 0xe7a10014  swc1        $f1, 0x14($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x41c240) {
            ctx->pc = 0x41C2F4u;
            goto label_41c2f4;
        }
    }
    ctx->pc = 0x41C248u;
    // 0x41c248: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x41c248u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41c24c: 0x60882d  daddu       $s1, $v1, $zero
    ctx->pc = 0x41c24cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41c250: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x41c250u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x41c254: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x41c254u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_41c258:
    // 0x41c258: 0xc7a10010  lwc1        $f1, 0x10($sp)
    ctx->pc = 0x41c258u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x41c25c: 0xc4800004  lwc1        $f0, 0x4($a0)
    ctx->pc = 0x41c25cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x41c260: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x41c260u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x41c264: 0x0  nop
    ctx->pc = 0x41c264u;
    // NOP
    // 0x41c268: 0x4502001f  bc1fl       . + 4 + (0x1F << 2)
    ctx->pc = 0x41C268u;
    {
        const bool branch_taken_0x41c268 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x41c268) {
            ctx->pc = 0x41C26Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x41C268u;
            // 0x41c26c: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x41C2E8u;
            goto label_41c2e8;
        }
    }
    ctx->pc = 0x41C270u;
    // 0x41c270: 0xc480000c  lwc1        $f0, 0xC($a0)
    ctx->pc = 0x41c270u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x41c274: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x41c274u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x41c278: 0x0  nop
    ctx->pc = 0x41c278u;
    // NOP
    // 0x41c27c: 0x45000019  bc1f        . + 4 + (0x19 << 2)
    ctx->pc = 0x41C27Cu;
    {
        const bool branch_taken_0x41c27c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x41C280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41C27Cu;
        // 0x41c280: 0xc7a10014  lwc1        $f1, 0x14($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x41c27c) {
            ctx->pc = 0x41C2E4u;
            goto label_41c2e4;
        }
    }
    ctx->pc = 0x41C284u;
    // 0x41c284: 0xc4800010  lwc1        $f0, 0x10($a0)
    ctx->pc = 0x41c284u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x41c288: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x41c288u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x41c28c: 0x0  nop
    ctx->pc = 0x41c28cu;
    // NOP
    // 0x41c290: 0x45000015  bc1f        . + 4 + (0x15 << 2)
    ctx->pc = 0x41C290u;
    {
        const bool branch_taken_0x41c290 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x41C294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41C290u;
        // 0x41c294: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41c290) {
            ctx->pc = 0x41C2E8u;
            goto label_41c2e8;
        }
    }
    ctx->pc = 0x41C298u;
    // 0x41c298: 0xc4800008  lwc1        $f0, 0x8($a0)
    ctx->pc = 0x41c298u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x41c29c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x41c29cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x41c2a0: 0x0  nop
    ctx->pc = 0x41c2a0u;
    // NOP
    // 0x41c2a4: 0x45000011  bc1f        . + 4 + (0x11 << 2)
    ctx->pc = 0x41C2A4u;
    {
        const bool branch_taken_0x41c2a4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x41C2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41C2A4u;
        // 0x41c2a8: 0xd0102a  slt         $v0, $a2, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x41c2a4) {
            ctx->pc = 0x41C2ECu;
            goto label_41c2ec;
        }
    }
    ctx->pc = 0x41C2ACu;
    // 0x41c2ac: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x41c2acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x41c2b0: 0xc10f640  jal         func_43D900
    ctx->pc = 0x41C2B0u;
    SET_GPR_U32(ctx, 31, 0x41C2B8u);
    ctx->pc = 0x41C2B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C2B0u;
    // 0x41c2b4: 0x24a5e1f8  addiu       $a1, $a1, -0x1E08 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959608));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D900u, 0x41C2B0u, 0x41C2B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C2B8u;
label_41c2b8:
    // 0x41c2b8: 0xc10d86a  jal         func_4361A8
    ctx->pc = 0x41C2B8u;
    SET_GPR_U32(ctx, 31, 0x41C2C0u);
    ctx->pc = 0x41C2BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C2B8u;
    // 0x41c2bc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4361A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4361A8u, 0x41C2B8u, 0x41C2C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C2C0u;
label_41c2c0:
    // 0x41c2c0: 0x24040079  addiu       $a0, $zero, 0x79
    ctx->pc = 0x41c2c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 121));
    // 0x41c2c4: 0xc1c46a0  jal         func_711A80
    ctx->pc = 0x41C2C4u;
    SET_GPR_U32(ctx, 31, 0x41C2CCu);
    ctx->pc = 0x41C2C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C2C4u;
    // 0x41c2c8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711A80u, 0x41C2C4u, 0x41C2CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C2CCu;
label_41c2cc:
    // 0x41c2cc: 0xa232007d  sb          $s2, 0x7D($s1)
    ctx->pc = 0x41c2ccu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 125), (uint8_t)GPR_U32(ctx, 18));
    // 0x41c2d0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x41c2d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41c2d4: 0xc106fae  jal         func_41BEB8
    ctx->pc = 0x41C2D4u;
    SET_GPR_U32(ctx, 31, 0x41C2DCu);
    ctx->pc = 0x41C2D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C2D4u;
    // 0x41c2d8: 0xae200004  sw          $zero, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x41BEB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x41BEB8u, 0x41C2D4u, 0x41C2DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C2DCu;
label_41c2dc:
    // 0x41c2dc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x41C2DCu;
    {
        const bool branch_taken_0x41c2dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x41C2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41C2DCu;
        // 0x41c2e0: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41c2dc) {
            ctx->pc = 0x41C2F8u;
            goto label_41c2f8;
        }
    }
    ctx->pc = 0x41C2E4u;
label_41c2e4:
    // 0x41c2e4: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x41c2e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_41c2e8:
    // 0x41c2e8: 0xd0102a  slt         $v0, $a2, $s0
    ctx->pc = 0x41c2e8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_41c2ec:
    // 0x41c2ec: 0x1440ffda  bnez        $v0, . + 4 + (-0x26 << 2)
    ctx->pc = 0x41C2ECu;
    {
        const bool branch_taken_0x41c2ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x41C2F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41C2ECu;
        // 0x41c2f0: 0x24840014  addiu       $a0, $a0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41c2ec) {
            ctx->pc = 0x41C258u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_41c258;
        }
    }
    ctx->pc = 0x41C2F4u;
label_41c2f4:
    // 0x41c2f4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x41c2f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_41c2f8:
    // 0x41c2f8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x41c2f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x41c2fc: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x41c2fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x41c300: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x41c300u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x41c304: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x41c304u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x41c308: 0x3e00008  jr          $ra
    ctx->pc = 0x41C308u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41C30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41C308u;
        // 0x41c30c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41C308u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41C310u;
    // 0x41c310: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x41c310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x41c314: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x41c314u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x41c318: 0x3c100011  lui         $s0, 0x11
    ctx->pc = 0x41c318u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17 << 16));
    // 0x41c31c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x41c31cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x41c320: 0xc1059ca  jal         func_416728
    ctx->pc = 0x41C320u;
    SET_GPR_U32(ctx, 31, 0x41C328u);
    ctx->pc = 0x41C324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C320u;
    // 0x41c324: 0x26108a20  addiu       $s0, $s0, -0x75E0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294937120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x41C320u, 0x41C328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C328u;
label_41c328:
    // 0x41c328: 0x2403001c  addiu       $v1, $zero, 0x1C
    ctx->pc = 0x41c328u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x41c32c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x41c32cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x41c330: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x41c330u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x41c334: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x41c334u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x41c338: 0xc1bd132  jal         func_6F44C8
    ctx->pc = 0x41C338u;
    SET_GPR_U32(ctx, 31, 0x41C340u);
    ctx->pc = 0x41C33Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C338u;
    // 0x41c33c: 0x8e050014  lw          $a1, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F44C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F44C8u, 0x41C338u, 0x41C340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C340u;
label_41c340:
    // 0x41c340: 0xc186720  jal         func_619C80
    ctx->pc = 0x41C340u;
    SET_GPR_U32(ctx, 31, 0x41C348u);
    ctx->pc = 0x619C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619C80u, 0x41C340u, 0x41C348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C348u;
label_41c348:
    // 0x41c348: 0xc10d874  jal         func_4361D0
    ctx->pc = 0x41C348u;
    SET_GPR_U32(ctx, 31, 0x41C350u);
    ctx->pc = 0x41C34Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C348u;
    // 0x41c34c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4361D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4361D0u, 0x41C348u, 0x41C350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C350u;
label_41c350:
    // 0x41c350: 0xc10d76c  jal         func_435DB0
    ctx->pc = 0x41C350u;
    SET_GPR_U32(ctx, 31, 0x41C358u);
    ctx->pc = 0x41C354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C350u;
    // 0x41c354: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x435DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x435DB0u, 0x41C350u, 0x41C358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C358u;
label_41c358:
    // 0x41c358: 0xc106f50  jal         func_41BD40
    ctx->pc = 0x41C358u;
    SET_GPR_U32(ctx, 31, 0x41C360u);
    ctx->pc = 0x41C35Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C358u;
    // 0x41c35c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x41BD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x41BD40u, 0x41C358u, 0x41C360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C360u;
label_41c360:
    // 0x41c360: 0xc10522c  jal         func_4148B0
    ctx->pc = 0x41C360u;
    SET_GPR_U32(ctx, 31, 0x41C368u);
    ctx->pc = 0x41C364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C360u;
    // 0x41c364: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4148B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4148B0u, 0x41C360u, 0x41C368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C368u;
label_41c368:
    // 0x41c368: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x41c368u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x41c36c: 0xc17573c  jal         func_5D5CF0
    ctx->pc = 0x41C36Cu;
    SET_GPR_U32(ctx, 31, 0x41C374u);
    ctx->pc = 0x41C370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C36Cu;
    // 0x41c370: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CF0u, 0x41C36Cu, 0x41C374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C374u;
label_41c374:
    // 0x41c374: 0xc1c0e72  jal         func_7039C8
    ctx->pc = 0x41C374u;
    SET_GPR_U32(ctx, 31, 0x41C37Cu);
    ctx->pc = 0x7039C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7039C8u, 0x41C374u, 0x41C37Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C37Cu;
label_41c37c:
    // 0x41c37c: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x41C37Cu;
    SET_GPR_U32(ctx, 31, 0x41C384u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x41C37Cu, 0x41C384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C384u;
label_41c384:
    // 0x41c384: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x41c384u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41c388: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x41c388u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41c38c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x41c38cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41c390: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x41c390u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x41c394: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x41C394u;
    SET_GPR_U32(ctx, 31, 0x41C39Cu);
    ctx->pc = 0x41C398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C394u;
    // 0x41c398: 0x24060007  addiu       $a2, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x41C394u, 0x41C39Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C39Cu;
label_41c39c:
    // 0x41c39c: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x41C39Cu;
    SET_GPR_U32(ctx, 31, 0x41C3A4u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x41C39Cu, 0x41C3A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C3A4u;
label_41c3a4:
    // 0x41c3a4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x41c3a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41c3a8: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x41c3a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x41c3ac: 0xc1f93bc  jal         func_7E4EF0
    ctx->pc = 0x41C3ACu;
    SET_GPR_U32(ctx, 31, 0x41C3B4u);
    ctx->pc = 0x41C3B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C3ACu;
    // 0x41c3b0: 0x24060007  addiu       $a2, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4EF0u, 0x41C3ACu, 0x41C3B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C3B4u;
label_41c3b4:
    // 0x41c3b4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x41c3b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x41c3b8: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x41c3b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x41c3bc: 0xc10f59c  jal         func_43D670
    ctx->pc = 0x41C3BCu;
    SET_GPR_U32(ctx, 31, 0x41C3C4u);
    ctx->pc = 0x41C3C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C3BCu;
    // 0x41c3c0: 0x24a5e2a8  addiu       $a1, $a1, -0x1D58 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959784));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D670u, 0x41C3BCu, 0x41C3C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C3C4u;
label_41c3c4:
    // 0x41c3c4: 0x3c040010  lui         $a0, 0x10
    ctx->pc = 0x41c3c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16 << 16));
    // 0x41c3c8: 0xc10f5a6  jal         func_43D698
    ctx->pc = 0x41C3C8u;
    SET_GPR_U32(ctx, 31, 0x41C3D0u);
    ctx->pc = 0x41C3CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C3C8u;
    // 0x41c3cc: 0x24847c20  addiu       $a0, $a0, 0x7C20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31776));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D698u, 0x41C3C8u, 0x41C3D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C3D0u;
label_41c3d0:
    // 0x41c3d0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x41c3d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x41c3d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41c3d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x41c3d8: 0x3e00008  jr          $ra
    ctx->pc = 0x41C3D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41C3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41C3D8u;
        // 0x41c3dc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41C3D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41C3E0u;
    // 0x41c3e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x41c3e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x41c3e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x41c3e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x41c3e8: 0xc106fcc  jal         func_41BF30
    ctx->pc = 0x41C3E8u;
    SET_GPR_U32(ctx, 31, 0x41C3F0u);
    ctx->pc = 0x41BF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x41BF30u, 0x41C3E8u, 0x41C3F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C3F0u;
label_41c3f0:
    // 0x41c3f0: 0xc106ffa  jal         func_41BFE8
    ctx->pc = 0x41C3F0u;
    SET_GPR_U32(ctx, 31, 0x41C3F8u);
    ctx->pc = 0x41BFE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x41BFE8u, 0x41C3F0u, 0x41C3F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C3F8u;
label_41c3f8:
    // 0x41c3f8: 0xc10d874  jal         func_4361D0
    ctx->pc = 0x41C3F8u;
    SET_GPR_U32(ctx, 31, 0x41C400u);
    ctx->pc = 0x41C3FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C3F8u;
    // 0x41c3fc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4361D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4361D0u, 0x41C3F8u, 0x41C400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C400u;
label_41c400:
    // 0x41c400: 0x3c014234  lui         $at, 0x4234
    ctx->pc = 0x41c400u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16948 << 16));
    // 0x41c404: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x41c404u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x41c408: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x41c408u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x41c40c: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x41c40cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x41c410: 0xc10f5e8  jal         func_43D7A0
    ctx->pc = 0x41C410u;
    SET_GPR_U32(ctx, 31, 0x41C418u);
    ctx->pc = 0x43D7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D7A0u, 0x41C410u, 0x41C418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C418u;
label_41c418:
    // 0x41c418: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x41c418u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x41c41c: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x41c41cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x41c420: 0xc10f5f8  jal         func_43D7E0
    ctx->pc = 0x41C420u;
    SET_GPR_U32(ctx, 31, 0x41C428u);
    ctx->pc = 0x41C424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C420u;
    // 0x41c424: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D7E0u, 0x41C420u, 0x41C428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C428u;
label_41c428:
    // 0x41c428: 0xc10f630  jal         func_43D8C0
    ctx->pc = 0x41C428u;
    SET_GPR_U32(ctx, 31, 0x41C430u);
    ctx->pc = 0x41C42Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C428u;
    // 0x41c42c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D8C0u, 0x41C428u, 0x41C430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C430u;
label_41c430:
    // 0x41c430: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x41c430u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x41c434: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41c434u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x41c438: 0x24423868  addiu       $v0, $v0, 0x3868
    ctx->pc = 0x41c438u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14440));
    // 0x41c43c: 0xa040007a  sb          $zero, 0x7A($v0)
    ctx->pc = 0x41c43cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x9438E2u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x9438E2u, _value); } while (0);
    // 0x41c440: 0xa0400078  sb          $zero, 0x78($v0)
    ctx->pc = 0x41c440u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x9438E0u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x9438E0u, _value); } while (0);
    // 0x41c444: 0xa0400079  sb          $zero, 0x79($v0)
    ctx->pc = 0x41c444u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x9438E1u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x9438E1u, _value); } while (0);
    // 0x41c448: 0x3e00008  jr          $ra
    ctx->pc = 0x41C448u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41C44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41C448u;
        // 0x41c44c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41C448u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41C450u;
    // 0x41c450: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x41c450u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x41c454: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x41c454u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x41c458: 0xc105f8a  jal         func_417E28
    ctx->pc = 0x41C458u;
    SET_GPR_U32(ctx, 31, 0x41C460u);
    ctx->pc = 0x417E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417E28u, 0x41C458u, 0x41C460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C460u;
label_41c460:
    // 0x41c460: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41c460u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x41c464: 0x3e00008  jr          $ra
    ctx->pc = 0x41C464u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41C468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41C464u;
        // 0x41c468: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41C464u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41C46Cu;
    // 0x41c46c: 0x0  nop
    ctx->pc = 0x41c46cu;
    // NOP
    // 0x41c470: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x41c470u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x41c474: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x41c474u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x41c478: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x41c478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x41c47c: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x41c47cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x41c480: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x41c480u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41c484: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x41c484u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x41c488: 0x24423868  addiu       $v0, $v0, 0x3868
    ctx->pc = 0x41c488u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14440));
    // 0x41c48c: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x41c48cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x41c490: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x41c490u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x41c494: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x41c494u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x41c498: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x41c498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x41c49c: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x41c49cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x41c4a0: 0xe7b400c0  swc1        $f20, 0xC0($sp)
    ctx->pc = 0x41c4a0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x41c4a4: 0x9043007a  lbu         $v1, 0x7A($v0)
    ctx->pc = 0x41c4a4u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x9438E2u));
    // 0x41c4a8: 0x146000e6  bnez        $v1, . + 4 + (0xE6 << 2)
    ctx->pc = 0x41C4A8u;
    {
        const bool branch_taken_0x41c4a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x41C4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41C4A8u;
        // 0x41c4ac: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41c4a8) {
            ctx->pc = 0x41C844u;
            goto label_41c844;
        }
    }
    ctx->pc = 0x41C4B0u;
    // 0x41c4b0: 0xc1059ca  jal         func_416728
    ctx->pc = 0x41C4B0u;
    SET_GPR_U32(ctx, 31, 0x41C4B8u);
    ctx->pc = 0x41C4B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C4B0u;
    // 0x41c4b4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x41C4B0u, 0x41C4B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C4B8u;
label_41c4b8:
    // 0x41c4b8: 0x2403001c  addiu       $v1, $zero, 0x1C
    ctx->pc = 0x41c4b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x41c4bc: 0x3c070011  lui         $a3, 0x11
    ctx->pc = 0x41c4bcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)17 << 16));
    // 0x41c4c0: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x41c4c0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x41c4c4: 0x24e78a20  addiu       $a3, $a3, -0x75E0
    ctx->pc = 0x41c4c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294937120));
    // 0x41c4c8: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x41c4c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x41c4cc: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x41c4ccu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x41c4d0: 0x24a57c10  addiu       $a1, $a1, 0x7C10
    ctx->pc = 0x41c4d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31760));
    // 0x41c4d4: 0x24c67c30  addiu       $a2, $a2, 0x7C30
    ctx->pc = 0x41c4d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 31792));
    // 0x41c4d8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x41c4d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41c4dc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x41c4dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41c4e0: 0xc105c9e  jal         func_417278
    ctx->pc = 0x41C4E0u;
    SET_GPR_U32(ctx, 31, 0x41C4E8u);
    ctx->pc = 0x41C4E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C4E0u;
    // 0x41c4e4: 0x47a021  addu        $s4, $v0, $a3 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417278u, 0x41C4E0u, 0x41C4E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C4E8u;
label_41c4e8:
    // 0x41c4e8: 0xc14fdfe  jal         func_53F7F8
    ctx->pc = 0x41C4E8u;
    SET_GPR_U32(ctx, 31, 0x41C4F0u);
    ctx->pc = 0x41C4ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C4E8u;
    // 0x41c4ec: 0x3c130011  lui         $s3, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)17 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F7F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F7F8u, 0x41C4E8u, 0x41C4F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C4F0u;
label_41c4f0:
    // 0x41c4f0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x41C4F0u;
    SET_GPR_U32(ctx, 31, 0x41C4F8u);
    ctx->pc = 0x41C4F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C4F0u;
    // 0x41c4f4: 0x3c150011  lui         $s5, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)17 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x41C4F0u, 0x41C4F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C4F8u;
label_41c4f8:
    // 0x41c4f8: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x41C4F8u;
    SET_GPR_U32(ctx, 31, 0x41C500u);
    ctx->pc = 0x41C4FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C4F8u;
    // 0x41c4fc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x41C4F8u, 0x41C500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C500u;
label_41c500:
    // 0x41c500: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x41C500u;
    SET_GPR_U32(ctx, 31, 0x41C508u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x41C500u, 0x41C508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C508u;
label_41c508:
    // 0x41c508: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x41C508u;
    SET_GPR_U32(ctx, 31, 0x41C510u);
    ctx->pc = 0x41C50Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C508u;
    // 0x41c50c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x41C508u, 0x41C510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C510u;
label_41c510:
    // 0x41c510: 0x27b20020  addiu       $s2, $sp, 0x20
    ctx->pc = 0x41c510u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x41c514: 0x0  nop
    ctx->pc = 0x41c514u;
    // NOP
label_41c518:
    // 0x41c518: 0x2a02000b  slti        $v0, $s0, 0xB
    ctx->pc = 0x41c518u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x41c51c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x41C51Cu;
    {
        const bool branch_taken_0x41c51c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x41c51c) {
            ctx->pc = 0x41C544u;
            goto label_41c544;
        }
    }
    ctx->pc = 0x41C524u;
    // 0x41c524: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x41c524u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41c528: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x41C528u;
    SET_GPR_U32(ctx, 31, 0x41C530u);
    ctx->pc = 0x41C52Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C528u;
    // 0x41c52c: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x41C528u, 0x41C530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C530u;
label_41c530:
    // 0x41c530: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x41c530u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41c534: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x41c534u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x41c538: 0x92220b30  lbu         $v0, 0xB30($s1)
    ctx->pc = 0x41c538u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
    // 0x41c53c: 0x5443fff6  bnel        $v0, $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x41C53Cu;
    {
        const bool branch_taken_0x41c53c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x41c53c) {
            ctx->pc = 0x41C540u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x41C53Cu;
            // 0x41c540: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x41C518u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_41c518;
        }
    }
    ctx->pc = 0x41C544u;
label_41c544:
    // 0x41c544: 0xc105bd0  jal         func_416F40
    ctx->pc = 0x41C544u;
    SET_GPR_U32(ctx, 31, 0x41C54Cu);
    ctx->pc = 0x41C548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C544u;
    // 0x41c548: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416F40u, 0x41C544u, 0x41C54Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C54Cu;
label_41c54c:
    // 0x41c54c: 0x8ec43868  lw          $a0, 0x3868($s6)
    ctx->pc = 0x41c54cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 14440)));
    // 0x41c550: 0x26c33868  addiu       $v1, $s6, 0x3868
    ctx->pc = 0x41c550u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 14440));
    // 0x41c554: 0x26658a90  addiu       $a1, $s3, -0x7570
    ctx->pc = 0x41c554u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294937232));
    // 0x41c558: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x41c558u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x41c55c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x41c55cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x41c560: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x41c560u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x41c564: 0x84620018  lh          $v0, 0x18($v1)
    ctx->pc = 0x41c564u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x41c568: 0xaec43868  sw          $a0, 0x3868($s6)
    ctx->pc = 0x41c568u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 14440), GPR_U32(ctx, 4));
    // 0x41c56c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x41c56cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x41c570: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x41c570u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x41c574: 0x68430007  ldl         $v1, 0x7($v0)
    ctx->pc = 0x41c574u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x41c578: 0x6c430000  ldr         $v1, 0x0($v0)
    ctx->pc = 0x41c578u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x41c57c: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x41c57cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x41c580: 0xc1059ca  jal         func_416728
    ctx->pc = 0x41C580u;
    SET_GPR_U32(ctx, 31, 0x41C588u);
    ctx->pc = 0x41C584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C580u;
    // 0x41c584: 0xb7a30000  sdr         $v1, 0x0($sp) (Delay Slot)
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x41C580u, 0x41C588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C588u;
label_41c588:
    // 0x41c588: 0x26a38b08  addiu       $v1, $s5, -0x74F8
    ctx->pc = 0x41c588u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 4294937352));
    // 0x41c58c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x41c58cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x41c590: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x41c590u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x41c594: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x41c594u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x41c598: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x41c598u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x41c59c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x41c59cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41c5a0: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x41c5a0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x41c5a4: 0xc107026  jal         func_41C098
    ctx->pc = 0x41C5A4u;
    SET_GPR_U32(ctx, 31, 0x41C5ACu);
    ctx->pc = 0x41C5A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C5A4u;
    // 0x41c5a8: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x41C098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x41C098u, 0x41C5A4u, 0x41C5ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C5ACu;
label_41c5ac:
    // 0x41c5ac: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x41c5acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x41c5b0: 0x3c0140f0  lui         $at, 0x40F0
    ctx->pc = 0x41c5b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16624 << 16));
    // 0x41c5b4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x41c5b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x41c5b8: 0xc7a20000  lwc1        $f2, 0x0($sp)
    ctx->pc = 0x41c5b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x41c5bc: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x41c5bcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x41c5c0: 0xe7a20010  swc1        $f2, 0x10($sp)
    ctx->pc = 0x41c5c0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x41c5c4: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x41c5c4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x41c5c8: 0x6ba80017  ldl         $t0, 0x17($sp)
    ctx->pc = 0x41c5c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x41c5cc: 0x6fa80010  ldr         $t0, 0x10($sp)
    ctx->pc = 0x41c5ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x41c5d0: 0xb3a80037  sdl         $t0, 0x37($sp)
    ctx->pc = 0x41c5d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x41c5d4: 0xb7a80030  sdr         $t0, 0x30($sp)
    ctx->pc = 0x41c5d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x41c5d8: 0xdfa40030  ld          $a0, 0x30($sp)
    ctx->pc = 0x41c5d8u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x41c5dc: 0xc1781ec  jal         func_5E07B0
    ctx->pc = 0x41C5DCu;
    SET_GPR_U32(ctx, 31, 0x41C5E4u);
    ctx->pc = 0x5E07B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E07B0u, 0x41C5DCu, 0x41C5E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C5E4u;
label_41c5e4:
    // 0x41c5e4: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x41C5E4u;
    SET_GPR_U32(ctx, 31, 0x41C5ECu);
    ctx->pc = 0x41C5E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C5E4u;
    // 0x41c5e8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x41C5E4u, 0x41C5ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C5ECu;
label_41c5ec:
    // 0x41c5ec: 0x9043156b  lbu         $v1, 0x156B($v0)
    ctx->pc = 0x41c5ecu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5483)));
    // 0x41c5f0: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x41C5F0u;
    {
        const bool branch_taken_0x41c5f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x41C5F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41C5F0u;
        // 0x41c5f4: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x41c5f0) {
            ctx->pc = 0x41C618u;
            goto label_41c618;
        }
    }
    ctx->pc = 0x41C5F8u;
    // 0x41c5f8: 0x3c013fda  lui         $at, 0x3FDA
    ctx->pc = 0x41c5f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16346 << 16));
    // 0x41c5fc: 0x34219fbe  ori         $at, $at, 0x9FBE
    ctx->pc = 0x41c5fcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)40894);
    // 0x41c600: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x41c600u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x41c604: 0x3c0142f0  lui         $at, 0x42F0
    ctx->pc = 0x41c604u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17136 << 16));
    // 0x41c608: 0x34215b23  ori         $at, $at, 0x5B23
    ctx->pc = 0x41c608u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)23331);
    // 0x41c60c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x41c60cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x41c610: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x41C610u;
    {
        const bool branch_taken_0x41c610 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x41C614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41C610u;
        // 0x41c614: 0x46010000  add.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x41c610) {
            ctx->pc = 0x41C634u;
            goto label_41c634;
        }
    }
    ctx->pc = 0x41C618u;
label_41c618:
    // 0x41c618: 0x3c013fda  lui         $at, 0x3FDA
    ctx->pc = 0x41c618u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16346 << 16));
    // 0x41c61c: 0x34219fbe  ori         $at, $at, 0x9FBE
    ctx->pc = 0x41c61cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)40894);
    // 0x41c620: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x41c620u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x41c624: 0x3c01426f  lui         $at, 0x426F
    ctx->pc = 0x41c624u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17007 << 16));
    // 0x41c628: 0x342149ba  ori         $at, $at, 0x49BA
    ctx->pc = 0x41c628u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)18874);
    // 0x41c62c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x41c62cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x41c630: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x41c630u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
label_41c634:
    // 0x41c634: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x41c634u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x41c638: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x41c638u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x41c63c: 0x321000ff  andi        $s0, $s0, 0xFF
    ctx->pc = 0x41c63cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x41c640: 0x3c01c03b  lui         $at, 0xC03B
    ctx->pc = 0x41c640u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49211 << 16));
    // 0x41c644: 0x3421f7cf  ori         $at, $at, 0xF7CF
    ctx->pc = 0x41c644u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)63439);
    // 0x41c648: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x41c648u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x41c64c: 0x4600a386  mov.s       $f14, $f20
    ctx->pc = 0x41c64cu;
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    // 0x41c650: 0xc7ac0010  lwc1        $f12, 0x10($sp)
    ctx->pc = 0x41c650u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x41c654: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x41c654u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41c658: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x41c658u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x41c65c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x41c65cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41c660: 0x46000346  mov.s       $f13, $f0
    ctx->pc = 0x41c660u;
    ctx->f[13] = FPU_MOV_S(ctx->f[0]);
    // 0x41c664: 0xc105b96  jal         func_416E58
    ctx->pc = 0x41C664u;
    SET_GPR_U32(ctx, 31, 0x41C66Cu);
    ctx->pc = 0x41C668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C664u;
    // 0x41c668: 0xe7a00014  swc1        $f0, 0x14($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x416E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416E58u, 0x41C664u, 0x41C66Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C66Cu;
label_41c66c:
    // 0x41c66c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x41c66cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41c670: 0xc105d38  jal         func_4174E0
    ctx->pc = 0x41C670u;
    SET_GPR_U32(ctx, 31, 0x41C678u);
    ctx->pc = 0x41C674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C670u;
    // 0x41c674: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4174E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4174E0u, 0x41C670u, 0x41C678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C678u;
label_41c678:
    // 0x41c678: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x41c678u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x41c67c: 0xc12e0a6  jal         func_4B8298
    ctx->pc = 0x41C67Cu;
    SET_GPR_U32(ctx, 31, 0x41C684u);
    ctx->pc = 0x41C680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C67Cu;
    // 0x41c680: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8298u, 0x41C67Cu, 0x41C684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C684u;
label_41c684:
    // 0x41c684: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x41c684u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41c688: 0xc15003c  jal         func_5400F0
    ctx->pc = 0x41C688u;
    SET_GPR_U32(ctx, 31, 0x41C690u);
    ctx->pc = 0x41C68Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C688u;
    // 0x41c68c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5400F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5400F0u, 0x41C688u, 0x41C690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C690u;
label_41c690:
    // 0x41c690: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x41c690u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41c694: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x41c694u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41c698: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x41C698u;
    SET_GPR_U32(ctx, 31, 0x41C6A0u);
    ctx->pc = 0x41C69Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C698u;
    // 0x41c69c: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x41C698u, 0x41C6A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C6A0u;
label_41c6a0:
    // 0x41c6a0: 0x3c014736  lui         $at, 0x4736
    ctx->pc = 0x41c6a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18230 << 16));
    // 0x41c6a4: 0x34210b61  ori         $at, $at, 0xB61
    ctx->pc = 0x41c6a4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)2913);
    // 0x41c6a8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x41c6a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x41c6ac: 0x2402003f  addiu       $v0, $zero, 0x3F
    ctx->pc = 0x41c6acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x41c6b0: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x41c6b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x41c6b4: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x41c6b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41c6b8: 0x4601a042  mul.s       $f1, $f20, $f1
    ctx->pc = 0x41c6b8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[20], ctx->f[1]);
    // 0x41c6bc: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x41c6bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x41c6c0: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x41c6c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x41c6c4: 0xc7a20010  lwc1        $f2, 0x10($sp)
    ctx->pc = 0x41c6c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x41c6c8: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x41c6c8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x41c6cc: 0xa3a20020  sb          $v0, 0x20($sp)
    ctx->pc = 0x41c6ccu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 2));
    // 0x41c6d0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x41c6d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41c6d4: 0x46031082  mul.s       $f2, $f2, $f3
    ctx->pc = 0x41c6d4u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
    // 0x41c6d8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x41c6d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41c6dc: 0x460008e4  .word       0x460008E4                   # cvt.w.s     $f3, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x41c6dcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[3], &tmp, sizeof(tmp)); }
    // 0x41c6e0: 0x44021800  mfc1        $v0, $f3
    ctx->pc = 0x41c6e0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[3], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x41c6e4: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x41c6e4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x41c6e8: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x41c6e8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x41c6ec: 0x46001024  .word       0x46001024                   # cvt.w.s     $f0, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x41c6ecu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x41c6f0: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x41c6f0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x41c6f4: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x41c6f4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x41c6f8: 0xa3a30022  sb          $v1, 0x22($sp)
    ctx->pc = 0x41c6f8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 34), (uint8_t)GPR_U32(ctx, 3));
    // 0x41c6fc: 0xa3a50021  sb          $a1, 0x21($sp)
    ctx->pc = 0x41c6fcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 33), (uint8_t)GPR_U32(ctx, 5));
    // 0x41c700: 0xa3a20023  sb          $v0, 0x23($sp)
    ctx->pc = 0x41c700u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 35), (uint8_t)GPR_U32(ctx, 2));
    // 0x41c704: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x41C704u;
    SET_GPR_U32(ctx, 31, 0x41C70Cu);
    ctx->pc = 0x41C708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C704u;
    // 0x41c708: 0x8e25031c  lw          $a1, 0x31C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x41C704u, 0x41C70Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C70Cu;
label_41c70c:
    // 0x41c70c: 0xc13a462  jal         func_4E9188
    ctx->pc = 0x41C70Cu;
    SET_GPR_U32(ctx, 31, 0x41C714u);
    ctx->pc = 0x41C710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C70Cu;
    // 0x41c710: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E9188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E9188u, 0x41C70Cu, 0x41C714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C714u;
label_41c714:
    // 0x41c714: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x41c714u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41c718: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x41c718u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41c71c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x41C71Cu;
    SET_GPR_U32(ctx, 31, 0x41C724u);
    ctx->pc = 0x41C720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C71Cu;
    // 0x41c720: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x41C71Cu, 0x41C724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C724u;
label_41c724:
    // 0x41c724: 0x2403002c  addiu       $v1, $zero, 0x2C
    ctx->pc = 0x41c724u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x41c728: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x41c728u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x41c72c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x41c72cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x41c730: 0xa3a30020  sb          $v1, 0x20($sp)
    ctx->pc = 0x41c730u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 3));
    // 0x41c734: 0xa3a40022  sb          $a0, 0x22($sp)
    ctx->pc = 0x41c734u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 34), (uint8_t)GPR_U32(ctx, 4));
    // 0x41c738: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x41c738u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41c73c: 0xa3a20021  sb          $v0, 0x21($sp)
    ctx->pc = 0x41c73cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 33), (uint8_t)GPR_U32(ctx, 2));
    // 0x41c740: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x41c740u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41c744: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x41c744u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41c748: 0xc12e276  jal         func_4B89D8
    ctx->pc = 0x41C748u;
    SET_GPR_U32(ctx, 31, 0x41C750u);
    ctx->pc = 0x41C74Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C748u;
    // 0x41c74c: 0x8e25031c  lw          $a1, 0x31C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B89D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B89D8u, 0x41C748u, 0x41C750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C750u;
label_41c750:
    // 0x41c750: 0xc105778  jal         func_415DE0
    ctx->pc = 0x41C750u;
    SET_GPR_U32(ctx, 31, 0x41C758u);
    ctx->pc = 0x415DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415DE0u, 0x41C750u, 0x41C758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C758u;
label_41c758:
    // 0x41c758: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x41c758u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x41c75c: 0x1443001e  bne         $v0, $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x41C75Cu;
    {
        const bool branch_taken_0x41c75c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x41C760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41C75Cu;
        // 0x41c760: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41c75c) {
            ctx->pc = 0x41C7D8u;
            goto label_41c7d8;
        }
    }
    ctx->pc = 0x41C764u;
    // 0x41c764: 0x92820018  lbu         $v0, 0x18($s4)
    ctx->pc = 0x41c764u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 24)));
    // 0x41c768: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x41c768u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x41c76c: 0x5043000d  beql        $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x41C76Cu;
    {
        const bool branch_taken_0x41c76c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x41c76c) {
            ctx->pc = 0x41C770u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x41C76Cu;
            // 0x41c770: 0x92820019  lbu         $v0, 0x19($s4) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 25)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x41C7A4u;
            goto label_41c7a4;
        }
    }
    ctx->pc = 0x41C774u;
    // 0x41c774: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x41c774u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x41c778: 0x0  nop
    ctx->pc = 0x41c778u;
    // NOP
    // 0x41c77c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x41c77cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x41c780: 0x3c014023  lui         $at, 0x4023
    ctx->pc = 0x41c780u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16419 << 16));
    // 0x41c784: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x41c784u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x41c788: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x41c788u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x41c78c: 0x0  nop
    ctx->pc = 0x41c78cu;
    // NOP
    // 0x41c790: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x41c790u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x41c794: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x41c794u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x41c798: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x41c798u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x41c79c: 0xa6220baa  sh          $v0, 0xBAA($s1)
    ctx->pc = 0x41c79cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 2986), (uint16_t)GPR_U32(ctx, 2));
    // 0x41c7a0: 0x92820019  lbu         $v0, 0x19($s4)
    ctx->pc = 0x41c7a0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 25)));
label_41c7a4:
    // 0x41c7a4: 0x1043000c  beq         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x41C7A4u;
    {
        const bool branch_taken_0x41c7a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x41C7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41C7A4u;
        // 0x41c7a8: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41c7a4) {
            ctx->pc = 0x41C7D8u;
            goto label_41c7d8;
        }
    }
    ctx->pc = 0x41C7ACu;
    // 0x41c7ac: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x41c7acu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x41c7b0: 0x0  nop
    ctx->pc = 0x41c7b0u;
    // NOP
    // 0x41c7b4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x41c7b4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x41c7b8: 0x3c014023  lui         $at, 0x4023
    ctx->pc = 0x41c7b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16419 << 16));
    // 0x41c7bc: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x41c7bcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x41c7c0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x41c7c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x41c7c4: 0x0  nop
    ctx->pc = 0x41c7c4u;
    // NOP
    // 0x41c7c8: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x41c7c8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x41c7cc: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x41c7ccu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x41c7d0: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x41c7d0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x41c7d4: 0xa6220bac  sh          $v0, 0xBAC($s1)
    ctx->pc = 0x41c7d4u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 2988), (uint16_t)GPR_U32(ctx, 2));
label_41c7d8:
    // 0x41c7d8: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x41C7D8u;
    SET_GPR_U32(ctx, 31, 0x41C7E0u);
    ctx->pc = 0x41C7DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C7D8u;
    // 0x41c7dc: 0x26d03868  addiu       $s0, $s6, 0x3868 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 14440));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x41C7D8u, 0x41C7E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C7E0u;
label_41c7e0:
    // 0x41c7e0: 0xc14af3a  jal         func_52BCE8
    ctx->pc = 0x41C7E0u;
    SET_GPR_U32(ctx, 31, 0x41C7E8u);
    ctx->pc = 0x41C7E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C7E0u;
    // 0x41c7e4: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BCE8u, 0x41C7E0u, 0x41C7E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C7E8u;
label_41c7e8:
    // 0x41c7e8: 0xc148bf4  jal         func_522FD0
    ctx->pc = 0x41C7E8u;
    SET_GPR_U32(ctx, 31, 0x41C7F0u);
    ctx->pc = 0x41C7ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C7E8u;
    // 0x41c7ec: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522FD0u, 0x41C7E8u, 0x41C7F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C7F0u;
label_41c7f0:
    // 0x41c7f0: 0x92020078  lbu         $v0, 0x78($s0)
    ctx->pc = 0x41c7f0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 120)));
    // 0x41c7f4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x41C7F4u;
    {
        const bool branch_taken_0x41c7f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x41C7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41C7F4u;
        // 0x41c7f8: 0x8ec33868  lw          $v1, 0x3868($s6) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 14440)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41c7f4) {
            ctx->pc = 0x41C810u;
            goto label_41c810;
        }
    }
    ctx->pc = 0x41C7FCu;
    // 0x41c7fc: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x41C7FCu;
    SET_GPR_U32(ctx, 31, 0x41C804u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x41C7FCu, 0x41C804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C804u;
label_41c804:
    // 0x41c804: 0xc1a037e  jal         func_680DF8
    ctx->pc = 0x41C804u;
    SET_GPR_U32(ctx, 31, 0x41C80Cu);
    ctx->pc = 0x41C808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C804u;
    // 0x41c808: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x680DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x680DF8u, 0x41C804u, 0x41C80Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C80Cu;
label_41c80c:
    // 0x41c80c: 0x8ec33868  lw          $v1, 0x3868($s6)
    ctx->pc = 0x41c80cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 14440)));
label_41c810:
    // 0x41c810: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x41c810u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x41c814: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x41C814u;
    {
        const bool branch_taken_0x41c814 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x41c814) {
            ctx->pc = 0x41C838u;
            goto label_41c838;
        }
    }
    ctx->pc = 0x41C81Cu;
    // 0x41c81c: 0xc1050ec  jal         func_4143B0
    ctx->pc = 0x41C81Cu;
    SET_GPR_U32(ctx, 31, 0x41C824u);
    ctx->pc = 0x4143B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143B0u, 0x41C81Cu, 0x41C824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C824u;
label_41c824:
    // 0x41c824: 0xc151454  jal         func_545150
    ctx->pc = 0x41C824u;
    SET_GPR_U32(ctx, 31, 0x41C82Cu);
    ctx->pc = 0x41C828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C824u;
    // 0x41c828: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545150u, 0x41C824u, 0x41C82Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C82Cu;
label_41c82c:
    // 0x41c82c: 0xc105db8  jal         func_4176E0
    ctx->pc = 0x41C82Cu;
    SET_GPR_U32(ctx, 31, 0x41C834u);
    ctx->pc = 0x41C830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C82Cu;
    // 0x41c830: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4176E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4176E0u, 0x41C82Cu, 0x41C834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C834u;
label_41c834:
    // 0x41c834: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x41c834u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_41c838:
    // 0x41c838: 0xc184cd0  jal         func_613340
    ctx->pc = 0x41C838u;
    SET_GPR_U32(ctx, 31, 0x41C840u);
    ctx->pc = 0x41C83Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C838u;
    // 0x41c83c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x613340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x613340u, 0x41C838u, 0x41C840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C840u;
label_41c840:
    // 0x41c840: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x41c840u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_41c844:
    // 0x41c844: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x41c844u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x41c848: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x41c848u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x41c84c: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x41c84cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x41c850: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x41c850u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x41c854: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x41c854u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x41c858: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x41c858u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x41c85c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x41c85cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x41c860: 0xc7b400c0  lwc1        $f20, 0xC0($sp)
    ctx->pc = 0x41c860u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x41c864: 0x3e00008  jr          $ra
    ctx->pc = 0x41C864u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41C868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41C864u;
        // 0x41c868: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41C864u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41C86Cu;
    // 0x41c86c: 0x0  nop
    ctx->pc = 0x41c86cu;
    // NOP
    // 0x41c870: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x41c870u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x41c874: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x41c874u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x41c878: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x41c878u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x41c87c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x41c87cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x41c880: 0x24513868  addiu       $s1, $v0, 0x3868
    ctx->pc = 0x41c880u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 14440));
    // 0x41c884: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x41c884u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x41c888: 0x92230079  lbu         $v1, 0x79($s1)
    ctx->pc = 0x41c888u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x9438E1u));
    // 0x41c88c: 0x14600023  bnez        $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x41C88Cu;
    {
        const bool branch_taken_0x41c88c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x41C890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41C88Cu;
        // 0x41c890: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41c88c) {
            ctx->pc = 0x41C91Cu;
            goto label_41c91c;
        }
    }
    ctx->pc = 0x41C894u;
    // 0x41c894: 0xc1a03b8  jal         func_680EE0
    ctx->pc = 0x41C894u;
    SET_GPR_U32(ctx, 31, 0x41C89Cu);
    ctx->pc = 0x41C898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C894u;
    // 0x41c898: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x680EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x680EE0u, 0x41C894u, 0x41C89Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C89Cu;
label_41c89c:
    // 0x41c89c: 0xc1050ec  jal         func_4143B0
    ctx->pc = 0x41C89Cu;
    SET_GPR_U32(ctx, 31, 0x41C8A4u);
    ctx->pc = 0x4143B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143B0u, 0x41C89Cu, 0x41C8A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C8A4u;
label_41c8a4:
    // 0x41c8a4: 0xc151454  jal         func_545150
    ctx->pc = 0x41C8A4u;
    SET_GPR_U32(ctx, 31, 0x41C8ACu);
    ctx->pc = 0x41C8A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C8A4u;
    // 0x41c8a8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545150u, 0x41C8A4u, 0x41C8ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C8ACu;
label_41c8ac:
    // 0x41c8ac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x41c8acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41c8b0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x41c8b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41c8b4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x41c8b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41c8b8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x41C8B8u;
    SET_GPR_U32(ctx, 31, 0x41C8C0u);
    ctx->pc = 0x41C8BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C8B8u;
    // 0x41c8bc: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x41C8B8u, 0x41C8C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C8C0u;
label_41c8c0:
    // 0x41c8c0: 0x24030036  addiu       $v1, $zero, 0x36
    ctx->pc = 0x41c8c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
    // 0x41c8c4: 0xa3a00001  sb          $zero, 0x1($sp)
    ctx->pc = 0x41c8c4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x41c8c8: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x41c8c8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x41c8cc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x41c8ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41c8d0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x41c8d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41c8d4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x41c8d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41c8d8: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x41C8D8u;
    SET_GPR_U32(ctx, 31, 0x41C8E0u);
    ctx->pc = 0x41C8DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C8D8u;
    // 0x41c8dc: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x41C8D8u, 0x41C8E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C8E0u;
label_41c8e0:
    // 0x41c8e0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x41c8e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41c8e4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x41c8e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41c8e8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x41C8E8u;
    SET_GPR_U32(ctx, 31, 0x41C8F0u);
    ctx->pc = 0x41C8ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C8E8u;
    // 0x41c8ec: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x41C8E8u, 0x41C8F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C8F0u;
label_41c8f0:
    // 0x41c8f0: 0x24030058  addiu       $v1, $zero, 0x58
    ctx->pc = 0x41c8f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x41c8f4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x41c8f4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41c8f8: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x41c8f8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x41c8fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x41c8fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41c900: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x41c900u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41c904: 0xc12e276  jal         func_4B89D8
    ctx->pc = 0x41C904u;
    SET_GPR_U32(ctx, 31, 0x41C90Cu);
    ctx->pc = 0x41C908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C904u;
    // 0x41c908: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B89D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B89D8u, 0x41C904u, 0x41C90Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C90Cu;
label_41c90c:
    // 0x41c90c: 0xa220007d  sb          $zero, 0x7D($s1)
    ctx->pc = 0x41c90cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 125), (uint8_t)GPR_U32(ctx, 0));
    // 0x41c910: 0xa220007b  sb          $zero, 0x7B($s1)
    ctx->pc = 0x41c910u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 123), (uint8_t)GPR_U32(ctx, 0));
    // 0x41c914: 0xa220007c  sb          $zero, 0x7C($s1)
    ctx->pc = 0x41c914u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 124), (uint8_t)GPR_U32(ctx, 0));
    // 0x41c918: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x41c918u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_41c91c:
    // 0x41c91c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x41c91cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x41c920: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x41c920u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x41c924: 0x3e00008  jr          $ra
    ctx->pc = 0x41C924u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41C928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41C924u;
        // 0x41c928: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41C924u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41C92Cu;
    // 0x41c92c: 0x0  nop
    ctx->pc = 0x41c92cu;
    // NOP
    // 0x41c930: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x41c930u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x41c934: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x41c934u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x41c938: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x41c938u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x41c93c: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x41c93cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x41c940: 0x24703868  addiu       $s0, $v1, 0x3868
    ctx->pc = 0x41c940u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 14440));
    // 0x41c944: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x41c944u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x41c948: 0x9202007a  lbu         $v0, 0x7A($s0)
    ctx->pc = 0x41c948u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x9438E2u));
    // 0x41c94c: 0x14400033  bnez        $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x41C94Cu;
    {
        const bool branch_taken_0x41c94c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x41C950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41C94Cu;
        // 0x41c950: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x41c94c) {
            ctx->pc = 0x41CA1Cu;
            goto label_41ca1c;
        }
    }
    ctx->pc = 0x41C954u;
    // 0x41c954: 0xc10f692  jal         func_43DA48
    ctx->pc = 0x41C954u;
    SET_GPR_U32(ctx, 31, 0x41C95Cu);
    ctx->pc = 0x43DA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DA48u, 0x41C954u, 0x41C95Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C95Cu;
label_41c95c:
    // 0x41c95c: 0x1840002a  blez        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x41C95Cu;
    {
        const bool branch_taken_0x41c95c = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x41c95c) {
            ctx->pc = 0x41CA08u;
            goto label_41ca08;
        }
    }
    ctx->pc = 0x41C964u;
    // 0x41c964: 0x92020078  lbu         $v0, 0x78($s0)
    ctx->pc = 0x41c964u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 120)));
    // 0x41c968: 0x1440001d  bnez        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x41C968u;
    {
        const bool branch_taken_0x41c968 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x41c968) {
            ctx->pc = 0x41C9E0u;
            goto label_41c9e0;
        }
    }
    ctx->pc = 0x41C970u;
    // 0x41c970: 0xc1050ec  jal         func_4143B0
    ctx->pc = 0x41C970u;
    SET_GPR_U32(ctx, 31, 0x41C978u);
    ctx->pc = 0x4143B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143B0u, 0x41C970u, 0x41C978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C978u;
label_41c978:
    // 0x41c978: 0xc151454  jal         func_545150
    ctx->pc = 0x41C978u;
    SET_GPR_U32(ctx, 31, 0x41C980u);
    ctx->pc = 0x41C97Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C978u;
    // 0x41c97c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545150u, 0x41C978u, 0x41C980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C980u;
label_41c980:
    // 0x41c980: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x41c980u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x41c984: 0x3c020004  lui         $v0, 0x4
    ctx->pc = 0x41c984u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
    // 0x41c988: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x41c988u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x41c98c: 0x14620014  bne         $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x41C98Cu;
    {
        const bool branch_taken_0x41c98c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x41c98c) {
            ctx->pc = 0x41C9E0u;
            goto label_41c9e0;
        }
    }
    ctx->pc = 0x41C994u;
    // 0x41c994: 0xc6010008  lwc1        $f1, 0x8($s0)
    ctx->pc = 0x41c994u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x41c998: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x41c998u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x41c99c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x41c99cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x41c9a0: 0x0  nop
    ctx->pc = 0x41c9a0u;
    // NOP
    // 0x41c9a4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x41c9a4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x41c9a8: 0x0  nop
    ctx->pc = 0x41c9a8u;
    // NOP
    // 0x41c9ac: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x41C9ACu;
    {
        const bool branch_taken_0x41c9ac = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x41C9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41C9ACu;
        // 0x41c9b0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41c9ac) {
            ctx->pc = 0x41C9C0u;
            goto label_41c9c0;
        }
    }
    ctx->pc = 0x41C9B4u;
    // 0x41c9b4: 0x46140800  add.s       $f0, $f1, $f20
    ctx->pc = 0x41c9b4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[20]);
    // 0x41c9b8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x41C9B8u;
    {
        const bool branch_taken_0x41c9b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x41C9BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41C9B8u;
        // 0x41c9bc: 0xe6000008  swc1        $f0, 0x8($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x41c9b8) {
            ctx->pc = 0x41C9E0u;
            goto label_41c9e0;
        }
    }
    ctx->pc = 0x41C9C0u;
label_41c9c0:
    // 0x41c9c0: 0xc10f4c8  jal         func_43D320
    ctx->pc = 0x41C9C0u;
    SET_GPR_U32(ctx, 31, 0x41C9C8u);
    ctx->pc = 0x41C9C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C9C0u;
    // 0x41c9c4: 0xa2020078  sb          $v0, 0x78($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 120), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D320u, 0x41C9C0u, 0x41C9C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C9C8u;
label_41c9c8:
    // 0x41c9c8: 0xc105ae4  jal         func_416B90
    ctx->pc = 0x41C9C8u;
    SET_GPR_U32(ctx, 31, 0x41C9D0u);
    ctx->pc = 0x416B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416B90u, 0x41C9C8u, 0x41C9D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C9D0u;
label_41c9d0:
    // 0x41c9d0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x41C9D0u;
    SET_GPR_U32(ctx, 31, 0x41C9D8u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x41C9D0u, 0x41C9D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C9D8u;
label_41c9d8:
    // 0x41c9d8: 0xc1a037e  jal         func_680DF8
    ctx->pc = 0x41C9D8u;
    SET_GPR_U32(ctx, 31, 0x41C9E0u);
    ctx->pc = 0x41C9DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C9D8u;
    // 0x41c9dc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x680DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x680DF8u, 0x41C9D8u, 0x41C9E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C9E0u;
label_41c9e0:
    // 0x41c9e0: 0xc1a0756  jal         func_681D58
    ctx->pc = 0x41C9E0u;
    SET_GPR_U32(ctx, 31, 0x41C9E8u);
    ctx->pc = 0x41C9E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C9E0u;
    // 0x41c9e4: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x681D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x681D58u, 0x41C9E0u, 0x41C9E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C9E8u;
label_41c9e8:
    // 0x41c9e8: 0xc1a0530  jal         func_6814C0
    ctx->pc = 0x41C9E8u;
    SET_GPR_U32(ctx, 31, 0x41C9F0u);
    ctx->pc = 0x6814C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6814C0u, 0x41C9E8u, 0x41C9F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C9F0u;
label_41c9f0:
    // 0x41c9f0: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x41C9F0u;
    {
        const bool branch_taken_0x41c9f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x41C9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41C9F0u;
        // 0x41c9f4: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41c9f0) {
            ctx->pc = 0x41CA38u;
            goto label_41ca38;
        }
    }
    ctx->pc = 0x41C9F8u;
    // 0x41c9f8: 0xc1060fa  jal         func_4183E8
    ctx->pc = 0x41C9F8u;
    SET_GPR_U32(ctx, 31, 0x41CA00u);
    ctx->pc = 0x4183E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4183E8u, 0x41C9F8u, 0x41CA00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41CA00u;
label_41ca00:
    // 0x41ca00: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x41CA00u;
    {
        const bool branch_taken_0x41ca00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x41CA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41CA00u;
        // 0x41ca04: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41ca00) {
            ctx->pc = 0x41CA38u;
            goto label_41ca38;
        }
    }
    ctx->pc = 0x41CA08u;
label_41ca08:
    // 0x41ca08: 0xc105ae4  jal         func_416B90
    ctx->pc = 0x41CA08u;
    SET_GPR_U32(ctx, 31, 0x41CA10u);
    ctx->pc = 0x416B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416B90u, 0x41CA08u, 0x41CA10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41CA10u;
label_41ca10:
    // 0x41ca10: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x41ca10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x41ca14: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x41CA14u;
    {
        const bool branch_taken_0x41ca14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x41CA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41CA14u;
        // 0x41ca18: 0xa202007a  sb          $v0, 0x7A($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 122), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41ca14) {
            ctx->pc = 0x41CA34u;
            goto label_41ca34;
        }
    }
    ctx->pc = 0x41CA1Cu;
label_41ca1c:
    // 0x41ca1c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x41ca1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x41ca20: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x41ca20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41ca24: 0xc1a03b8  jal         func_680EE0
    ctx->pc = 0x41CA24u;
    SET_GPR_U32(ctx, 31, 0x41CA2Cu);
    ctx->pc = 0x41CA28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41CA24u;
    // 0x41ca28: 0xa2020079  sb          $v0, 0x79($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 121), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x680EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x680EE0u, 0x41CA24u, 0x41CA2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41CA2Cu;
label_41ca2c:
    // 0x41ca2c: 0xc1060fa  jal         func_4183E8
    ctx->pc = 0x41CA2Cu;
    SET_GPR_U32(ctx, 31, 0x41CA34u);
    ctx->pc = 0x4183E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4183E8u, 0x41CA2Cu, 0x41CA34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41CA34u;
label_41ca34:
    // 0x41ca34: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x41ca34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_41ca38:
    // 0x41ca38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41ca38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x41ca3c: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x41ca3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x41ca40: 0x3e00008  jr          $ra
    ctx->pc = 0x41CA40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41CA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41CA40u;
        // 0x41ca44: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41CA40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41CA48u;
    // 0x41ca48: 0x3e00008  jr          $ra
    ctx->pc = 0x41CA48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41CA48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41CA50u;
    // 0x41ca50: 0x3e00008  jr          $ra
    ctx->pc = 0x41CA50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41CA50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41CA58u;
    // 0x41ca58: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x41ca58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x41ca5c: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x41ca5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x41ca60: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x41ca60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x41ca64: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x41ca64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x41ca68: 0x24703868  addiu       $s0, $v1, 0x3868
    ctx->pc = 0x41ca68u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 14440));
    // 0x41ca6c: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x41ca6cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x41ca70: 0x60882d  daddu       $s1, $v1, $zero
    ctx->pc = 0x41ca70u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41ca74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x41ca74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x41ca78: 0x92020079  lbu         $v0, 0x79($s0)
    ctx->pc = 0x41ca78u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x9438E1u));
    // 0x41ca7c: 0x14400041  bnez        $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x41CA7Cu;
    {
        const bool branch_taken_0x41ca7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x41CA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41CA7Cu;
        // 0x41ca80: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x41ca7c) {
            ctx->pc = 0x41CB84u;
            goto label_41cb84;
        }
    }
    ctx->pc = 0x41CA84u;
    // 0x41ca84: 0xc107050  jal         func_41C140
    ctx->pc = 0x41CA84u;
    SET_GPR_U32(ctx, 31, 0x41CA8Cu);
    ctx->pc = 0x41C140u;
    goto label_41c140;
    ctx->pc = 0x41CA8Cu;
label_41ca8c:
    // 0x41ca8c: 0x9202007b  lbu         $v0, 0x7B($s0)
    ctx->pc = 0x41ca8cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 123)));
    // 0x41ca90: 0x1040003e  beqz        $v0, . + 4 + (0x3E << 2)
    ctx->pc = 0x41CA90u;
    {
        const bool branch_taken_0x41ca90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x41ca90) {
            ctx->pc = 0x41CB8Cu;
            goto label_41cb8c;
        }
    }
    ctx->pc = 0x41CA98u;
    // 0x41ca98: 0xc1050ec  jal         func_4143B0
    ctx->pc = 0x41CA98u;
    SET_GPR_U32(ctx, 31, 0x41CAA0u);
    ctx->pc = 0x4143B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143B0u, 0x41CA98u, 0x41CAA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41CAA0u;
label_41caa0:
    // 0x41caa0: 0xc151454  jal         func_545150
    ctx->pc = 0x41CAA0u;
    SET_GPR_U32(ctx, 31, 0x41CAA8u);
    ctx->pc = 0x41CAA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41CAA0u;
    // 0x41caa4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545150u, 0x41CAA0u, 0x41CAA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41CAA8u;
label_41caa8:
    // 0x41caa8: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x41CAA8u;
    {
        const bool branch_taken_0x41caa8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x41caa8) {
            ctx->pc = 0x41CAACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x41CAA8u;
            // 0x41caac: 0x9202007b  lbu         $v0, 0x7B($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 123)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x41CACCu;
            goto label_41cacc;
        }
    }
    ctx->pc = 0x41CAB0u;
    // 0x41cab0: 0xc1050ec  jal         func_4143B0
    ctx->pc = 0x41CAB0u;
    SET_GPR_U32(ctx, 31, 0x41CAB8u);
    ctx->pc = 0x4143B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143B0u, 0x41CAB0u, 0x41CAB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41CAB8u;
label_41cab8:
    // 0x41cab8: 0xc151454  jal         func_545150
    ctx->pc = 0x41CAB8u;
    SET_GPR_U32(ctx, 31, 0x41CAC0u);
    ctx->pc = 0x41CABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41CAB8u;
    // 0x41cabc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545150u, 0x41CAB8u, 0x41CAC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41CAC0u;
label_41cac0:
    // 0x41cac0: 0xc15147e  jal         func_5451F8
    ctx->pc = 0x41CAC0u;
    SET_GPR_U32(ctx, 31, 0x41CAC8u);
    ctx->pc = 0x41CAC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41CAC0u;
    // 0x41cac4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451F8u, 0x41CAC0u, 0x41CAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41CAC8u;
label_41cac8:
    // 0x41cac8: 0x9202007b  lbu         $v0, 0x7B($s0)
    ctx->pc = 0x41cac8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 123)));
label_41cacc:
    // 0x41cacc: 0x1040002f  beqz        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x41CACCu;
    {
        const bool branch_taken_0x41cacc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x41cacc) {
            ctx->pc = 0x41CB8Cu;
            goto label_41cb8c;
        }
    }
    ctx->pc = 0x41CAD4u;
    // 0x41cad4: 0xc10f692  jal         func_43DA48
    ctx->pc = 0x41CAD4u;
    SET_GPR_U32(ctx, 31, 0x41CADCu);
    ctx->pc = 0x43DA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DA48u, 0x41CAD4u, 0x41CADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41CADCu;
label_41cadc:
    // 0x41cadc: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x41CADCu;
    {
        const bool branch_taken_0x41cadc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x41cadc) {
            ctx->pc = 0x41CAE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x41CADCu;
            // 0x41cae0: 0x26303868  addiu       $s0, $s1, 0x3868 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 14440));
            ctx->in_delay_slot = false;
            ctx->pc = 0x41CB04u;
            goto label_41cb04;
        }
    }
    ctx->pc = 0x41CAE4u;
    // 0x41cae4: 0x9202007a  lbu         $v0, 0x7A($s0)
    ctx->pc = 0x41cae4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 122)));
    // 0x41cae8: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x41CAE8u;
    {
        const bool branch_taken_0x41cae8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x41cae8) {
            ctx->pc = 0x41CAECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x41CAE8u;
            // 0x41caec: 0x26303868  addiu       $s0, $s1, 0x3868 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 14440));
            ctx->in_delay_slot = false;
            ctx->pc = 0x41CB04u;
            goto label_41cb04;
        }
    }
    ctx->pc = 0x41CAF0u;
    // 0x41caf0: 0xc105ae4  jal         func_416B90
    ctx->pc = 0x41CAF0u;
    SET_GPR_U32(ctx, 31, 0x41CAF8u);
    ctx->pc = 0x416B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416B90u, 0x41CAF0u, 0x41CAF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41CAF8u;
label_41caf8:
    // 0x41caf8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x41caf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x41cafc: 0xa202007a  sb          $v0, 0x7A($s0)
    ctx->pc = 0x41cafcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 122), (uint8_t)GPR_U32(ctx, 2));
    // 0x41cb00: 0x26303868  addiu       $s0, $s1, 0x3868
    ctx->pc = 0x41cb00u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 14440));
label_41cb04:
    // 0x41cb04: 0x9202007d  lbu         $v0, 0x7D($s0)
    ctx->pc = 0x41cb04u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 125)));
    // 0x41cb08: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x41CB08u;
    {
        const bool branch_taken_0x41cb08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x41cb08) {
            ctx->pc = 0x41CB40u;
            goto label_41cb40;
        }
    }
    ctx->pc = 0x41CB10u;
    // 0x41cb10: 0xc106f8a  jal         func_41BE28
    ctx->pc = 0x41CB10u;
    SET_GPR_U32(ctx, 31, 0x41CB18u);
    ctx->pc = 0x41BE28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x41BE28u, 0x41CB10u, 0x41CB18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41CB18u;
label_41cb18:
    // 0x41cb18: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x41cb18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x41cb1c: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x41cb1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x41cb20: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x41cb20u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x41cb24: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x41cb24u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x41cb28: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x41cb28u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x41cb2c: 0x0  nop
    ctx->pc = 0x41cb2cu;
    // NOP
    // 0x41cb30: 0x45000016  bc1f        . + 4 + (0x16 << 2)
    ctx->pc = 0x41CB30u;
    {
        const bool branch_taken_0x41cb30 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x41CB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41CB30u;
        // 0x41cb34: 0xe6000004  swc1        $f0, 0x4($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x41cb30) {
            ctx->pc = 0x41CB8Cu;
            goto label_41cb8c;
        }
    }
    ctx->pc = 0x41CB38u;
    // 0x41cb38: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x41CB38u;
    {
        const bool branch_taken_0x41cb38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x41cb38) {
            ctx->pc = 0x41CB70u;
            goto label_41cb70;
        }
    }
    ctx->pc = 0x41CB40u;
label_41cb40:
    // 0x41cb40: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x41CB40u;
    SET_GPR_U32(ctx, 31, 0x41CB48u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x41CB40u, 0x41CB48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41CB48u;
label_41cb48:
    // 0x41cb48: 0xc1481a0  jal         func_520680
    ctx->pc = 0x41CB48u;
    SET_GPR_U32(ctx, 31, 0x41CB50u);
    ctx->pc = 0x41CB4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41CB48u;
    // 0x41cb4c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x520680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x520680u, 0x41CB48u, 0x41CB50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41CB50u;
label_41cb50:
    // 0x41cb50: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x41CB50u;
    {
        const bool branch_taken_0x41cb50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x41cb50) {
            ctx->pc = 0x41CB70u;
            goto label_41cb70;
        }
    }
    ctx->pc = 0x41CB58u;
    // 0x41cb58: 0x9202007c  lbu         $v0, 0x7C($s0)
    ctx->pc = 0x41cb58u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 124)));
    // 0x41cb5c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x41CB5Cu;
    {
        const bool branch_taken_0x41cb5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x41cb5c) {
            ctx->pc = 0x41CB8Cu;
            goto label_41cb8c;
        }
    }
    ctx->pc = 0x41CB64u;
    // 0x41cb64: 0x9202007d  lbu         $v0, 0x7D($s0)
    ctx->pc = 0x41cb64u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 125)));
    // 0x41cb68: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x41CB68u;
    {
        const bool branch_taken_0x41cb68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x41cb68) {
            ctx->pc = 0x41CB8Cu;
            goto label_41cb8c;
        }
    }
    ctx->pc = 0x41CB70u;
label_41cb70:
    // 0x41cb70: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x41cb70u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x41cb74: 0xc157072  jal         func_55C1C8
    ctx->pc = 0x41CB74u;
    SET_GPR_U32(ctx, 31, 0x41CB7Cu);
    ctx->pc = 0x41CB78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41CB74u;
    // 0x41cb78: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C1C8u, 0x41CB74u, 0x41CB7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41CB7Cu;
label_41cb7c:
    // 0x41cb7c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x41CB7Cu;
    {
        const bool branch_taken_0x41cb7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x41cb7c) {
            ctx->pc = 0x41CB8Cu;
            goto label_41cb8c;
        }
    }
    ctx->pc = 0x41CB84u;
label_41cb84:
    // 0x41cb84: 0xc1061f8  jal         func_4187E0
    ctx->pc = 0x41CB84u;
    SET_GPR_U32(ctx, 31, 0x41CB8Cu);
    ctx->pc = 0x4187E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4187E0u, 0x41CB84u, 0x41CB8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41CB8Cu;
label_41cb8c:
    // 0x41cb8c: 0xc123caa  jal         func_48F2A8
    ctx->pc = 0x41CB8Cu;
    SET_GPR_U32(ctx, 31, 0x41CB94u);
    ctx->pc = 0x48F2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2A8u, 0x41CB8Cu, 0x41CB94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41CB94u;
label_41cb94:
    // 0x41cb94: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x41cb94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x41cb98: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x41cb98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x41cb9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41cb9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x41cba0: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x41cba0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x41cba4: 0x3e00008  jr          $ra
    ctx->pc = 0x41CBA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41CBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41CBA4u;
        // 0x41cba8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41CBA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41CBACu;
    // 0x41cbac: 0x0  nop
    ctx->pc = 0x41cbacu;
    // NOP
    // 0x41cbb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x41cbb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x41cbb4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x41cbb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x41cbb8: 0xc106f50  jal         func_41BD40
    ctx->pc = 0x41CBB8u;
    SET_GPR_U32(ctx, 31, 0x41CBC0u);
    ctx->pc = 0x41CBBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41CBB8u;
    // 0x41cbbc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x41BD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x41BD40u, 0x41CBB8u, 0x41CBC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41CBC0u;
label_41cbc0:
    // 0x41cbc0: 0xc10f4ce  jal         func_43D338
    ctx->pc = 0x41CBC0u;
    SET_GPR_U32(ctx, 31, 0x41CBC8u);
    ctx->pc = 0x43D338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D338u, 0x41CBC0u, 0x41CBC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41CBC8u;
label_41cbc8:
    // 0x41cbc8: 0xc10f6b2  jal         func_43DAC8
    ctx->pc = 0x41CBC8u;
    SET_GPR_U32(ctx, 31, 0x41CBD0u);
    ctx->pc = 0x43DAC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DAC8u, 0x41CBC8u, 0x41CBD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41CBD0u;
label_41cbd0:
    // 0x41cbd0: 0x18400005  blez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x41CBD0u;
    {
        const bool branch_taken_0x41cbd0 = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x41cbd0) {
            ctx->pc = 0x41CBE8u;
            goto label_41cbe8;
        }
    }
    ctx->pc = 0x41CBD8u;
    // 0x41cbd8: 0xc105dd2  jal         func_417748
    ctx->pc = 0x41CBD8u;
    SET_GPR_U32(ctx, 31, 0x41CBE0u);
    ctx->pc = 0x41CBDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41CBD8u;
    // 0x41cbdc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417748u, 0x41CBD8u, 0x41CBE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41CBE0u;
label_41cbe0:
    // 0x41cbe0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x41CBE0u;
    {
        const bool branch_taken_0x41cbe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x41CBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41CBE0u;
        // 0x41cbe4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41cbe0) {
            ctx->pc = 0x41CBF4u;
            goto label_41cbf4;
        }
    }
    ctx->pc = 0x41CBE8u;
label_41cbe8:
    // 0x41cbe8: 0xc105dd2  jal         func_417748
    ctx->pc = 0x41CBE8u;
    SET_GPR_U32(ctx, 31, 0x41CBF0u);
    ctx->pc = 0x41CBECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41CBE8u;
    // 0x41cbec: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417748u, 0x41CBE8u, 0x41CBF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41CBF0u;
label_41cbf0:
    // 0x41cbf0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41cbf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_41cbf4:
    // 0x41cbf4: 0x3e00008  jr          $ra
    ctx->pc = 0x41CBF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41CBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41CBF4u;
        // 0x41cbf8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41CBF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41CBFCu;
    // 0x41cbfc: 0x0  nop
    ctx->pc = 0x41cbfcu;
    // NOP
    // 0x41cc00: 0x3e00008  jr          $ra
    ctx->pc = 0x41CC00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41CC00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41CC08u;
    // 0x41cc08: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x41cc08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x41cc0c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x41cc0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x41cc10: 0xc105e3e  jal         func_4178F8
    ctx->pc = 0x41CC10u;
    SET_GPR_U32(ctx, 31, 0x41CC18u);
    ctx->pc = 0x4178F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4178F8u, 0x41CC10u, 0x41CC18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41CC18u;
label_41cc18:
    // 0x41cc18: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x41CC18u;
    {
        const bool branch_taken_0x41cc18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x41CC1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41CC18u;
        // 0x41cc1c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41cc18) {
            ctx->pc = 0x41CC2Cu;
            goto label_41cc2c;
        }
    }
    ctx->pc = 0x41CC20u;
    // 0x41cc20: 0xc105eb8  jal         func_417AE0
    ctx->pc = 0x41CC20u;
    SET_GPR_U32(ctx, 31, 0x41CC28u);
    ctx->pc = 0x417AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417AE0u, 0x41CC20u, 0x41CC28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41CC28u;
label_41cc28:
    // 0x41cc28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41cc28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_41cc2c:
    // 0x41cc2c: 0x3e00008  jr          $ra
    ctx->pc = 0x41CC2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41CC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41CC2Cu;
        // 0x41cc30: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41CC2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41CC34u;
    // 0x41cc34: 0x0  nop
    ctx->pc = 0x41cc34u;
    // NOP
    // 0x41cc38: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x41cc38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x41cc3c: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x41cc3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x41cc40: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x41cc40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x41cc44: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x41cc44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x41cc48: 0x828018  mult        $s0, $a0, $v0
    ctx->pc = 0x41cc48u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x41cc4c: 0x24638a20  addiu       $v1, $v1, -0x75E0
    ctx->pc = 0x41cc4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294937120));
    // 0x41cc50: 0x3c040042  lui         $a0, 0x42
    ctx->pc = 0x41cc50u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)66 << 16));
    // 0x41cc54: 0x3c050042  lui         $a1, 0x42
    ctx->pc = 0x41cc54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)66 << 16));
    // 0x41cc58: 0x3c060042  lui         $a2, 0x42
    ctx->pc = 0x41cc58u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)66 << 16));
    // 0x41cc5c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x41cc5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x41cc60: 0x2484c310  addiu       $a0, $a0, -0x3CF0
    ctx->pc = 0x41cc60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951696));
    // 0x41cc64: 0x24a5c3e0  addiu       $a1, $a1, -0x3C20
    ctx->pc = 0x41cc64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951904));
    // 0x41cc68: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x41cc68u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x41cc6c: 0xc105f72  jal         func_417DC8
    ctx->pc = 0x41CC6Cu;
    SET_GPR_U32(ctx, 31, 0x41CC74u);
    ctx->pc = 0x41CC70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41CC6Cu;
    // 0x41cc70: 0x24c6c450  addiu       $a2, $a2, -0x3BB0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294952016));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417DC8u, 0x41CC6Cu, 0x41CC74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41CC74u;
label_41cc74:
    // 0x41cc74: 0x3c040042  lui         $a0, 0x42
    ctx->pc = 0x41cc74u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)66 << 16));
    // 0x41cc78: 0x3c050042  lui         $a1, 0x42
    ctx->pc = 0x41cc78u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)66 << 16));
    // 0x41cc7c: 0x3c060042  lui         $a2, 0x42
    ctx->pc = 0x41cc7cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)66 << 16));
    // 0x41cc80: 0x2484c470  addiu       $a0, $a0, -0x3B90
    ctx->pc = 0x41cc80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294952048));
    // 0x41cc84: 0x24a5c870  addiu       $a1, $a1, -0x3790
    ctx->pc = 0x41cc84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953072));
    // 0x41cc88: 0xc1060e2  jal         func_418388
    ctx->pc = 0x41CC88u;
    SET_GPR_U32(ctx, 31, 0x41CC90u);
    ctx->pc = 0x41CC8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41CC88u;
    // 0x41cc8c: 0x24c6c930  addiu       $a2, $a2, -0x36D0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294953264));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418388u, 0x41CC88u, 0x41CC90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41CC90u;
label_41cc90:
    // 0x41cc90: 0x3c040042  lui         $a0, 0x42
    ctx->pc = 0x41cc90u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)66 << 16));
    // 0x41cc94: 0x3c050042  lui         $a1, 0x42
    ctx->pc = 0x41cc94u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)66 << 16));
    // 0x41cc98: 0x3c060042  lui         $a2, 0x42
    ctx->pc = 0x41cc98u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)66 << 16));
    // 0x41cc9c: 0x2484ca48  addiu       $a0, $a0, -0x35B8
    ctx->pc = 0x41cc9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953544));
    // 0x41cca0: 0x24a5ca50  addiu       $a1, $a1, -0x35B0
    ctx->pc = 0x41cca0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953552));
    // 0x41cca4: 0xc1061e0  jal         func_418780
    ctx->pc = 0x41CCA4u;
    SET_GPR_U32(ctx, 31, 0x41CCACu);
    ctx->pc = 0x41CCA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41CCA4u;
    // 0x41cca8: 0x24c6ca58  addiu       $a2, $a2, -0x35A8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294953560));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418780u, 0x41CCA4u, 0x41CCACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41CCACu;
label_41ccac:
    // 0x41ccac: 0x3c040042  lui         $a0, 0x42
    ctx->pc = 0x41ccacu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)66 << 16));
    // 0x41ccb0: 0x3c050042  lui         $a1, 0x42
    ctx->pc = 0x41ccb0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)66 << 16));
    // 0x41ccb4: 0x3c060042  lui         $a2, 0x42
    ctx->pc = 0x41ccb4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)66 << 16));
    // 0x41ccb8: 0x2484cbb0  addiu       $a0, $a0, -0x3450
    ctx->pc = 0x41ccb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953904));
    // 0x41ccbc: 0x24a5cc00  addiu       $a1, $a1, -0x3400
    ctx->pc = 0x41ccbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953984));
    // 0x41ccc0: 0xc1062b6  jal         func_418AD8
    ctx->pc = 0x41CCC0u;
    SET_GPR_U32(ctx, 31, 0x41CCC8u);
    ctx->pc = 0x41CCC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41CCC0u;
    // 0x41ccc4: 0x24c6cc08  addiu       $a2, $a2, -0x33F8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294953992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418AD8u, 0x41CCC0u, 0x41CCC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41CCC8u;
label_41ccc8:
    // 0x41ccc8: 0xc1057fe  jal         func_415FF8
    ctx->pc = 0x41CCC8u;
    SET_GPR_U32(ctx, 31, 0x41CCD0u);
    ctx->pc = 0x415FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415FF8u, 0x41CCC8u, 0x41CCD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41CCD0u;
label_41ccd0:
    // 0x41ccd0: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x41ccd0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x41ccd4: 0x240603ff  addiu       $a2, $zero, 0x3FF
    ctx->pc = 0x41ccd4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x41ccd8: 0x240403ff  addiu       $a0, $zero, 0x3FF
    ctx->pc = 0x41ccd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x41ccdc: 0xc105802  jal         func_416008
    ctx->pc = 0x41CCDCu;
    SET_GPR_U32(ctx, 31, 0x41CCE4u);
    ctx->pc = 0x41CCE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41CCDCu;
    // 0x41cce0: 0xa0382d  daddu       $a3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416008u, 0x41CCDCu, 0x41CCE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41CCE4u;
label_41cce4:
    // 0x41cce4: 0xc105884  jal         func_416210
    ctx->pc = 0x41CCE4u;
    SET_GPR_U32(ctx, 31, 0x41CCECu);
    ctx->pc = 0x41CCE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41CCE4u;
    // 0x41cce8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416210u, 0x41CCE4u, 0x41CCECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41CCECu;
label_41ccec:
    // 0x41ccec: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x41ccecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x41ccf0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x41ccf0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x41ccf4: 0xc105898  jal         func_416260
    ctx->pc = 0x41CCF4u;
    SET_GPR_U32(ctx, 31, 0x41CCFCu);
    ctx->pc = 0x416260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416260u, 0x41CCF4u, 0x41CCFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41CCFCu;
label_41ccfc:
    // 0x41ccfc: 0xc10589c  jal         func_416270
    ctx->pc = 0x41CCFCu;
    SET_GPR_U32(ctx, 31, 0x41CD04u);
    ctx->pc = 0x41CD00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41CCFCu;
    // 0x41cd00: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416270u, 0x41CCFCu, 0x41CD04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41CD04u;
label_41cd04:
    // 0x41cd04: 0xc10589c  jal         func_416270
    ctx->pc = 0x41CD04u;
    SET_GPR_U32(ctx, 31, 0x41CD0Cu);
    ctx->pc = 0x41CD08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41CD04u;
    // 0x41cd08: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416270u, 0x41CD04u, 0x41CD0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41CD0Cu;
label_41cd0c:
    // 0x41cd0c: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x41cd0cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x41cd10: 0xc1058ac  jal         func_4162B0
    ctx->pc = 0x41CD10u;
    SET_GPR_U32(ctx, 31, 0x41CD18u);
    ctx->pc = 0x41CD14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41CD10u;
    // 0x41cd14: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4162B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4162B0u, 0x41CD10u, 0x41CD18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41CD18u;
label_41cd18:
    // 0x41cd18: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x41cd18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x41cd1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41cd1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x41cd20: 0x3e00008  jr          $ra
    ctx->pc = 0x41CD20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41CD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41CD20u;
        // 0x41cd24: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41CD20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41CD28u;
    // 0x41cd28: 0x3e00008  jr          $ra
    ctx->pc = 0x41CD28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41CD28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41CD30u;
    // 0x41cd30: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x41cd30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x41cd34: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x41cd34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x41cd38: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x41cd38u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x41cd3c: 0x52840  sll         $a1, $a1, 1
    ctx->pc = 0x41cd3cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x41cd40: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x41cd40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x41cd44: 0x244289f8  addiu       $v0, $v0, -0x7608
    ctx->pc = 0x41cd44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937080));
    // 0x41cd48: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x41cd48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x41cd4c: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x41cd4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x41cd50: 0x3e00008  jr          $ra
    ctx->pc = 0x41CD50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41CD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41CD50u;
        // 0x41cd54: 0x94a20000  lhu         $v0, 0x0($a1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41CD50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41CD58u;
    // 0x41cd58: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x41cd58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x41cd5c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x41cd5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x41cd60: 0xc1057d4  jal         func_415F50
    ctx->pc = 0x41CD60u;
    SET_GPR_U32(ctx, 31, 0x41CD68u);
    ctx->pc = 0x415F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415F50u, 0x41CD60u, 0x41CD68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41CD68u;
label_41cd68:
    // 0x41cd68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41cd68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x41cd6c: 0x3e00008  jr          $ra
    ctx->pc = 0x41CD6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41CD70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41CD6Cu;
        // 0x41cd70: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41CD6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41CD74u;
    // 0x41cd74: 0x0  nop
    ctx->pc = 0x41cd74u;
    // NOP
}
