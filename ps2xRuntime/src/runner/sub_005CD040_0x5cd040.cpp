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

// Function: sub_005CD040
// Address: 0x5cd040 - 0x5cd7a8
void sub_005CD040_0x5cd040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005CD040_0x5cd040");
#endif

    switch (ctx->pc) {
        case 0x5cd078u: goto label_5cd078;
        case 0x5cd084u: goto label_5cd084;
        case 0x5cd08cu: goto label_5cd08c;
        case 0x5cd09cu: goto label_5cd09c;
        case 0x5cd0d0u: goto label_5cd0d0;
        case 0x5cd0d8u: goto label_5cd0d8;
        case 0x5cd0e0u: goto label_5cd0e0;
        case 0x5cd0e8u: goto label_5cd0e8;
        case 0x5cd0f0u: goto label_5cd0f0;
        case 0x5cd0f8u: goto label_5cd0f8;
        case 0x5cd104u: goto label_5cd104;
        case 0x5cd10cu: goto label_5cd10c;
        case 0x5cd114u: goto label_5cd114;
        case 0x5cd11cu: goto label_5cd11c;
        case 0x5cd124u: goto label_5cd124;
        case 0x5cd12cu: goto label_5cd12c;
        case 0x5cd134u: goto label_5cd134;
        case 0x5cd140u: goto label_5cd140;
        case 0x5cd148u: goto label_5cd148;
        case 0x5cd154u: goto label_5cd154;
        case 0x5cd15cu: goto label_5cd15c;
        case 0x5cd164u: goto label_5cd164;
        case 0x5cd170u: goto label_5cd170;
        case 0x5cd17cu: goto label_5cd17c;
        case 0x5cd184u: goto label_5cd184;
        case 0x5cd18cu: goto label_5cd18c;
        case 0x5cd194u: goto label_5cd194;
        case 0x5cd19cu: goto label_5cd19c;
        case 0x5cd1a4u: goto label_5cd1a4;
        case 0x5cd1acu: goto label_5cd1ac;
        case 0x5cd1b4u: goto label_5cd1b4;
        case 0x5cd1bcu: goto label_5cd1bc;
        case 0x5cd1d0u: goto label_5cd1d0;
        case 0x5cd1e8u: goto label_5cd1e8;
        case 0x5cd1f0u: goto label_5cd1f0;
        case 0x5cd1fcu: goto label_5cd1fc;
        case 0x5cd210u: goto label_5cd210;
        case 0x5cd218u: goto label_5cd218;
        case 0x5cd224u: goto label_5cd224;
        case 0x5cd238u: goto label_5cd238;
        case 0x5cd240u: goto label_5cd240;
        case 0x5cd248u: goto label_5cd248;
        case 0x5cd250u: goto label_5cd250;
        case 0x5cd258u: goto label_5cd258;
        case 0x5cd260u: goto label_5cd260;
        case 0x5cd270u: goto label_5cd270;
        case 0x5cd278u: goto label_5cd278;
        case 0x5cd280u: goto label_5cd280;
        case 0x5cd288u: goto label_5cd288;
        case 0x5cd290u: goto label_5cd290;
        case 0x5cd298u: goto label_5cd298;
        case 0x5cd2a0u: goto label_5cd2a0;
        case 0x5cd2a8u: goto label_5cd2a8;
        case 0x5cd2bcu: goto label_5cd2bc;
        case 0x5cd2d0u: goto label_5cd2d0;
        case 0x5cd2e4u: goto label_5cd2e4;
        case 0x5cd2fcu: goto label_5cd2fc;
        case 0x5cd304u: goto label_5cd304;
        case 0x5cd30cu: goto label_5cd30c;
        case 0x5cd314u: goto label_5cd314;
        case 0x5cd31cu: goto label_5cd31c;
        case 0x5cd324u: goto label_5cd324;
        case 0x5cd32cu: goto label_5cd32c;
        case 0x5cd334u: goto label_5cd334;
        case 0x5cd33cu: goto label_5cd33c;
        case 0x5cd348u: goto label_5cd348;
        case 0x5cd35cu: goto label_5cd35c;
        case 0x5cd374u: goto label_5cd374;
        case 0x5cd38cu: goto label_5cd38c;
        case 0x5cd39cu: goto label_5cd39c;
        case 0x5cd3a4u: goto label_5cd3a4;
        case 0x5cd3b0u: goto label_5cd3b0;
        case 0x5cd3bcu: goto label_5cd3bc;
        case 0x5cd3d8u: goto label_5cd3d8;
        case 0x5cd3e8u: goto label_5cd3e8;
        case 0x5cd3f8u: goto label_5cd3f8;
        case 0x5cd408u: goto label_5cd408;
        case 0x5cd418u: goto label_5cd418;
        case 0x5cd42cu: goto label_5cd42c;
        case 0x5cd434u: goto label_5cd434;
        case 0x5cd43cu: goto label_5cd43c;
        case 0x5cd44cu: goto label_5cd44c;
        case 0x5cd454u: goto label_5cd454;
        case 0x5cd458u: goto label_5cd458;
        case 0x5cd470u: goto label_5cd470;
        case 0x5cd488u: goto label_5cd488;
        case 0x5cd4a8u: goto label_5cd4a8;
        case 0x5cd4c4u: goto label_5cd4c4;
        case 0x5cd4d4u: goto label_5cd4d4;
        case 0x5cd4e4u: goto label_5cd4e4;
        case 0x5cd4ecu: goto label_5cd4ec;
        case 0x5cd4f0u: goto label_5cd4f0;
        case 0x5cd4f8u: goto label_5cd4f8;
        case 0x5cd514u: goto label_5cd514;
        case 0x5cd524u: goto label_5cd524;
        case 0x5cd540u: goto label_5cd540;
        case 0x5cd548u: goto label_5cd548;
        case 0x5cd560u: goto label_5cd560;
        case 0x5cd584u: goto label_5cd584;
        case 0x5cd58cu: goto label_5cd58c;
        case 0x5cd5a4u: goto label_5cd5a4;
        case 0x5cd5bcu: goto label_5cd5bc;
        case 0x5cd5d0u: goto label_5cd5d0;
        case 0x5cd5e4u: goto label_5cd5e4;
        case 0x5cd5f8u: goto label_5cd5f8;
        case 0x5cd60cu: goto label_5cd60c;
        case 0x5cd630u: goto label_5cd630;
        case 0x5cd640u: goto label_5cd640;
        case 0x5cd648u: goto label_5cd648;
        case 0x5cd68cu: goto label_5cd68c;
        case 0x5cd69cu: goto label_5cd69c;
        case 0x5cd6acu: goto label_5cd6ac;
        case 0x5cd6b4u: goto label_5cd6b4;
        case 0x5cd6c4u: goto label_5cd6c4;
        case 0x5cd6d8u: goto label_5cd6d8;
        case 0x5cd6e0u: goto label_5cd6e0;
        case 0x5cd6f0u: goto label_5cd6f0;
        case 0x5cd6f8u: goto label_5cd6f8;
        case 0x5cd704u: goto label_5cd704;
        case 0x5cd718u: goto label_5cd718;
        case 0x5cd734u: goto label_5cd734;
        case 0x5cd740u: goto label_5cd740;
        case 0x5cd75cu: goto label_5cd75c;
        case 0x5cd764u: goto label_5cd764;
        case 0x5cd76cu: goto label_5cd76c;
        case 0x5cd774u: goto label_5cd774;
        default: break;
    }

    ctx->pc = 0x5cd040u;

    // 0x5cd040: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x5cd040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x5cd044: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x5cd044u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x5cd048: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x5cd048u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x5cd04c: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x5cd04cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x5cd050: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x5cd050u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cd054: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x5cd054u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x5cd058: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x5cd058u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x5cd05c: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x5cd05cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x5cd060: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x5cd060u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x5cd064: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x5cd064u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x5cd068: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x5cd068u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x5cd06c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x5cd06cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x5cd070: 0xc172dea  jal         func_5CB7A8
    ctx->pc = 0x5CD070u;
    SET_GPR_U32(ctx, 31, 0x5CD078u);
    ctx->pc = 0x5CD074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CD070u;
    // 0x5cd074: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5CB7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CB7A8u, 0x5CD070u, 0x5CD078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD078u;
label_5cd078:
    // 0x5cd078: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x5cd078u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x5cd07c: 0xc14df20  jal         func_537C80
    ctx->pc = 0x5CD07Cu;
    SET_GPR_U32(ctx, 31, 0x5CD084u);
    ctx->pc = 0x5CD080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CD07Cu;
    // 0x5cd080: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x5CD07Cu, 0x5CD084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD084u;
label_5cd084:
    // 0x5cd084: 0xc1a4ed8  jal         func_693B60
    ctx->pc = 0x5CD084u;
    SET_GPR_U32(ctx, 31, 0x5CD08Cu);
    ctx->pc = 0x5CD088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CD084u;
    // 0x5cd088: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x693B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x693B60u, 0x5CD084u, 0x5CD08Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD08Cu;
label_5cd08c:
    // 0x5cd08c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5CD08Cu;
    {
        const bool branch_taken_0x5cd08c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CD090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CD08Cu;
        // 0x5cd090: 0x8f82cd9c  lw          $v0, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cd08c) {
            ctx->pc = 0x5CD0A4u;
            goto label_5cd0a4;
        }
    }
    ctx->pc = 0x5CD094u;
    // 0x5cd094: 0xc1a4eb8  jal         func_693AE0
    ctx->pc = 0x5CD094u;
    SET_GPR_U32(ctx, 31, 0x5CD09Cu);
    ctx->pc = 0x693AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x693AE0u, 0x5CD094u, 0x5CD09Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD09Cu;
label_5cd09c:
    // 0x5cd09c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5cd09cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5cd0a0: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x5cd0a0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
label_5cd0a4:
    // 0x5cd0a4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5CD0A4u;
    {
        const bool branch_taken_0x5cd0a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CD0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CD0A4u;
        // 0x5cd0a8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cd0a4) {
            ctx->pc = 0x5CD0B8u;
            goto label_5cd0b8;
        }
    }
    ctx->pc = 0x5CD0ACu;
    // 0x5cd0ac: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x5cd0acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5cd0b0: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x5cd0b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
    // 0x5cd0b4: 0x2c430002  sltiu       $v1, $v0, 0x2
    ctx->pc = 0x5cd0b4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_5cd0b8:
    // 0x5cd0b8: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x5CD0B8u;
    {
        const bool branch_taken_0x5cd0b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x5cd0b8) {
            ctx->pc = 0x5CD0D8u;
            goto label_5cd0d8;
        }
    }
    ctx->pc = 0x5CD0C0u;
    // 0x5cd0c0: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x5cd0c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x5cd0c4: 0x8c84ebcc  lw          $a0, -0x1434($a0)
    ctx->pc = 0x5cd0c4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x90EBCCu));
    // 0x5cd0c8: 0xc1d1d96  jal         func_747658
    ctx->pc = 0x5CD0C8u;
    SET_GPR_U32(ctx, 31, 0x5CD0D0u);
    ctx->pc = 0x5CD0CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CD0C8u;
    // 0x5cd0cc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x747658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x747658u, 0x5CD0C8u, 0x5CD0D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD0D0u;
label_5cd0d0:
    // 0x5cd0d0: 0xc176bb4  jal         func_5DAED0
    ctx->pc = 0x5CD0D0u;
    SET_GPR_U32(ctx, 31, 0x5CD0D8u);
    ctx->pc = 0x5DAED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DAED0u, 0x5CD0D0u, 0x5CD0D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD0D8u;
label_5cd0d8:
    // 0x5cd0d8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5CD0D8u;
    SET_GPR_U32(ctx, 31, 0x5CD0E0u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5CD0D8u, 0x5CD0E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD0E0u;
label_5cd0e0:
    // 0x5cd0e0: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5CD0E0u;
    SET_GPR_U32(ctx, 31, 0x5CD0E8u);
    ctx->pc = 0x5CD0E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CD0E0u;
    // 0x5cd0e4: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5CD0E0u, 0x5CD0E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD0E8u;
label_5cd0e8:
    // 0x5cd0e8: 0xc1cc7ac  jal         func_731EB0
    ctx->pc = 0x5CD0E8u;
    SET_GPR_U32(ctx, 31, 0x5CD0F0u);
    ctx->pc = 0x5CD0ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CD0E8u;
    // 0x5cd0ec: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x731EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x731EB0u, 0x5CD0E8u, 0x5CD0F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD0F0u;
label_5cd0f0:
    // 0x5cd0f0: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x5CD0F0u;
    SET_GPR_U32(ctx, 31, 0x5CD0F8u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x5CD0F0u, 0x5CD0F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD0F8u;
label_5cd0f8:
    // 0x5cd0f8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5cd0f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cd0fc: 0xc14750a  jal         func_51D428
    ctx->pc = 0x5CD0FCu;
    SET_GPR_U32(ctx, 31, 0x5CD104u);
    ctx->pc = 0x5CD100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CD0FCu;
    // 0x5cd100: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x5CD0FCu, 0x5CD104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD104u;
label_5cd104:
    // 0x5cd104: 0xc14fdfe  jal         func_53F7F8
    ctx->pc = 0x5CD104u;
    SET_GPR_U32(ctx, 31, 0x5CD10Cu);
    ctx->pc = 0x53F7F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F7F8u, 0x5CD104u, 0x5CD10Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD10Cu;
label_5cd10c:
    // 0x5cd10c: 0xc1a0cde  jal         func_683378
    ctx->pc = 0x5CD10Cu;
    SET_GPR_U32(ctx, 31, 0x5CD114u);
    ctx->pc = 0x5CD110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CD10Cu;
    // 0x5cd110: 0x8f84a688  lw          $a0, -0x5978($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683378u, 0x5CD10Cu, 0x5CD114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD114u;
label_5cd114:
    // 0x5cd114: 0xc127cc4  jal         func_49F310
    ctx->pc = 0x5CD114u;
    SET_GPR_U32(ctx, 31, 0x5CD11Cu);
    ctx->pc = 0x49F310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49F310u, 0x5CD114u, 0x5CD11Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD11Cu;
label_5cd11c:
    // 0x5cd11c: 0xc16335e  jal         func_58CD78
    ctx->pc = 0x5CD11Cu;
    SET_GPR_U32(ctx, 31, 0x5CD124u);
    ctx->pc = 0x5CD120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CD11Cu;
    // 0x5cd120: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58CD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58CD78u, 0x5CD11Cu, 0x5CD124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD124u;
label_5cd124:
    // 0x5cd124: 0xc123caa  jal         func_48F2A8
    ctx->pc = 0x5CD124u;
    SET_GPR_U32(ctx, 31, 0x5CD12Cu);
    ctx->pc = 0x48F2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2A8u, 0x5CD124u, 0x5CD12Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD12Cu;
label_5cd12c:
    // 0x5cd12c: 0xc155ff4  jal         func_557FD0
    ctx->pc = 0x5CD12Cu;
    SET_GPR_U32(ctx, 31, 0x5CD134u);
    ctx->pc = 0x557FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x557FD0u, 0x5CD12Cu, 0x5CD134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD134u;
label_5cd134:
    // 0x5cd134: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5cd134u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cd138: 0xc1562ee  jal         func_558BB8
    ctx->pc = 0x5CD138u;
    SET_GPR_U32(ctx, 31, 0x5CD140u);
    ctx->pc = 0x5CD13Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CD138u;
    // 0x5cd13c: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x558BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x558BB8u, 0x5CD138u, 0x5CD140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD140u;
label_5cd140:
    // 0x5cd140: 0xc155f60  jal         func_557D80
    ctx->pc = 0x5CD140u;
    SET_GPR_U32(ctx, 31, 0x5CD148u);
    ctx->pc = 0x5CD144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CD140u;
    // 0x5cd144: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x557D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x557D80u, 0x5CD140u, 0x5CD148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD148u;
label_5cd148:
    // 0x5cd148: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5cd148u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5cd14c: 0xc1562ee  jal         func_558BB8
    ctx->pc = 0x5CD14Cu;
    SET_GPR_U32(ctx, 31, 0x5CD154u);
    ctx->pc = 0x5CD150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CD14Cu;
    // 0x5cd150: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x558BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x558BB8u, 0x5CD14Cu, 0x5CD154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD154u;
label_5cd154:
    // 0x5cd154: 0xc155b14  jal         func_556C50
    ctx->pc = 0x5CD154u;
    SET_GPR_U32(ctx, 31, 0x5CD15Cu);
    ctx->pc = 0x556C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x556C50u, 0x5CD154u, 0x5CD15Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD15Cu;
label_5cd15c:
    // 0x5cd15c: 0xc1c3df4  jal         func_70F7D0
    ctx->pc = 0x5CD15Cu;
    SET_GPR_U32(ctx, 31, 0x5CD164u);
    ctx->pc = 0x70F7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F7D0u, 0x5CD15Cu, 0x5CD164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD164u;
label_5cd164:
    // 0x5cd164: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5cd164u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cd168: 0xc1c3e10  jal         func_70F840
    ctx->pc = 0x5CD168u;
    SET_GPR_U32(ctx, 31, 0x5CD170u);
    ctx->pc = 0x5CD16Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CD168u;
    // 0x5cd16c: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F840u, 0x5CD168u, 0x5CD170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD170u;
label_5cd170:
    // 0x5cd170: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x5cd170u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5cd174: 0xc157072  jal         func_55C1C8
    ctx->pc = 0x5CD174u;
    SET_GPR_U32(ctx, 31, 0x5CD17Cu);
    ctx->pc = 0x5CD178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CD174u;
    // 0x5cd178: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C1C8u, 0x5CD174u, 0x5CD17Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD17Cu;
label_5cd17c:
    // 0x5cd17c: 0xc16db9a  jal         func_5B6E68
    ctx->pc = 0x5CD17Cu;
    SET_GPR_U32(ctx, 31, 0x5CD184u);
    ctx->pc = 0x5B6E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6E68u, 0x5CD17Cu, 0x5CD184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD184u;
label_5cd184:
    // 0x5cd184: 0xc1474b2  jal         func_51D2C8
    ctx->pc = 0x5CD184u;
    SET_GPR_U32(ctx, 31, 0x5CD18Cu);
    ctx->pc = 0x5CD188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CD184u;
    // 0x5cd188: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2C8u, 0x5CD184u, 0x5CD18Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD18Cu;
label_5cd18c:
    // 0x5cd18c: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x5CD18Cu;
    SET_GPR_U32(ctx, 31, 0x5CD194u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x5CD18Cu, 0x5CD194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD194u;
label_5cd194:
    // 0x5cd194: 0xc147692  jal         func_51DA48
    ctx->pc = 0x5CD194u;
    SET_GPR_U32(ctx, 31, 0x5CD19Cu);
    ctx->pc = 0x5CD198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CD194u;
    // 0x5cd198: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51DA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DA48u, 0x5CD194u, 0x5CD19Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD19Cu;
label_5cd19c:
    // 0x5cd19c: 0xc183542  jal         func_60D508
    ctx->pc = 0x5CD19Cu;
    SET_GPR_U32(ctx, 31, 0x5CD1A4u);
    ctx->pc = 0x60D508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60D508u, 0x5CD19Cu, 0x5CD1A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD1A4u;
label_5cd1a4:
    // 0x5cd1a4: 0xc189188  jal         func_624620
    ctx->pc = 0x5CD1A4u;
    SET_GPR_U32(ctx, 31, 0x5CD1ACu);
    ctx->pc = 0x624620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x624620u, 0x5CD1A4u, 0x5CD1ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD1ACu;
label_5cd1ac:
    // 0x5cd1ac: 0xc16cb94  jal         func_5B2E50
    ctx->pc = 0x5CD1ACu;
    SET_GPR_U32(ctx, 31, 0x5CD1B4u);
    ctx->pc = 0x5CD1B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CD1ACu;
    // 0x5cd1b0: 0x8f849830  lw          $a0, -0x67D0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940720)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B2E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B2E50u, 0x5CD1ACu, 0x5CD1B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD1B4u;
label_5cd1b4:
    // 0x5cd1b4: 0xc187750  jal         func_61DD40
    ctx->pc = 0x5CD1B4u;
    SET_GPR_U32(ctx, 31, 0x5CD1BCu);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x5CD1B4u, 0x5CD1BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD1BCu;
label_5cd1bc:
    // 0x5cd1bc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5cd1bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cd1c0: 0x16200004  bnez        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x5CD1C0u;
    {
        const bool branch_taken_0x5cd1c0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x5CD1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CD1C0u;
        // 0x5cd1c4: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cd1c0) {
            ctx->pc = 0x5CD1D4u;
            goto label_5cd1d4;
        }
    }
    ctx->pc = 0x5CD1C8u;
    // 0x5cd1c8: 0xc1891e2  jal         func_624788
    ctx->pc = 0x5CD1C8u;
    SET_GPR_U32(ctx, 31, 0x5CD1D0u);
    ctx->pc = 0x5CD1CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CD1C8u;
    // 0x5cd1cc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x624788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x624788u, 0x5CD1C8u, 0x5CD1D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD1D0u;
label_5cd1d0:
    // 0x5cd1d0: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x5cd1d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_5cd1d4:
    // 0x5cd1d4: 0x16220004  bne         $s1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5CD1D4u;
    {
        const bool branch_taken_0x5cd1d4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x5cd1d4) {
            ctx->pc = 0x5CD1E8u;
            goto label_5cd1e8;
        }
    }
    ctx->pc = 0x5CD1DCu;
    // 0x5cd1dc: 0x24040012  addiu       $a0, $zero, 0x12
    ctx->pc = 0x5cd1dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x5cd1e0: 0xc17830a  jal         func_5E0C28
    ctx->pc = 0x5CD1E0u;
    SET_GPR_U32(ctx, 31, 0x5CD1E8u);
    ctx->pc = 0x5CD1E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CD1E0u;
    // 0x5cd1e4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C28u, 0x5CD1E0u, 0x5CD1E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD1E8u;
label_5cd1e8:
    // 0x5cd1e8: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5CD1E8u;
    SET_GPR_U32(ctx, 31, 0x5CD1F0u);
    ctx->pc = 0x5CD1ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CD1E8u;
    // 0x5cd1ec: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5CD1E8u, 0x5CD1F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD1F0u;
label_5cd1f0:
    // 0x5cd1f0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5cd1f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cd1f4: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x5CD1F4u;
    SET_GPR_U32(ctx, 31, 0x5CD1FCu);
    ctx->pc = 0x5CD1F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CD1F4u;
    // 0x5cd1f8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x5CD1F4u, 0x5CD1FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD1FCu;
label_5cd1fc:
    // 0x5cd1fc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5cd1fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cd200: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x5cd200u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cd204: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5cd204u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cd208: 0xc1685e2  jal         func_5A1788
    ctx->pc = 0x5CD208u;
    SET_GPR_U32(ctx, 31, 0x5CD210u);
    ctx->pc = 0x5CD20Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CD208u;
    // 0x5cd20c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A1788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A1788u, 0x5CD208u, 0x5CD210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD210u;
label_5cd210:
    // 0x5cd210: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5CD210u;
    SET_GPR_U32(ctx, 31, 0x5CD218u);
    ctx->pc = 0x5CD214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CD210u;
    // 0x5cd214: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5CD210u, 0x5CD218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD218u;
label_5cd218:
    // 0x5cd218: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5cd218u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cd21c: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x5CD21Cu;
    SET_GPR_U32(ctx, 31, 0x5CD224u);
    ctx->pc = 0x5CD220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CD21Cu;
    // 0x5cd220: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x5CD21Cu, 0x5CD224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD224u;
label_5cd224:
    // 0x5cd224: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5cd224u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cd228: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5cd228u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cd22c: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x5cd22cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cd230: 0xc1685e2  jal         func_5A1788
    ctx->pc = 0x5CD230u;
    SET_GPR_U32(ctx, 31, 0x5CD238u);
    ctx->pc = 0x5CD234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CD230u;
    // 0x5cd234: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A1788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A1788u, 0x5CD230u, 0x5CD238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD238u;
label_5cd238:
    // 0x5cd238: 0xc1718a8  jal         func_5C62A0
    ctx->pc = 0x5CD238u;
    SET_GPR_U32(ctx, 31, 0x5CD240u);
    ctx->pc = 0x5C62A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C62A0u, 0x5CD238u, 0x5CD240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD240u;
label_5cd240:
    // 0x5cd240: 0xc17185e  jal         func_5C6178
    ctx->pc = 0x5CD240u;
    SET_GPR_U32(ctx, 31, 0x5CD248u);
    ctx->pc = 0x5C6178u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C6178u, 0x5CD240u, 0x5CD248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD248u;
label_5cd248:
    // 0x5cd248: 0xc171fe4  jal         func_5C7F90
    ctx->pc = 0x5CD248u;
    SET_GPR_U32(ctx, 31, 0x5CD250u);
    ctx->pc = 0x5C7F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C7F90u, 0x5CD248u, 0x5CD250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD250u;
label_5cd250:
    // 0x5cd250: 0xc17327e  jal         func_5CC9F8
    ctx->pc = 0x5CD250u;
    SET_GPR_U32(ctx, 31, 0x5CD258u);
    ctx->pc = 0x5CD254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CD250u;
    // 0x5cd254: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5CC9F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CC9F8u, 0x5CD250u, 0x5CD258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD258u;
label_5cd258:
    // 0x5cd258: 0xc1676de  jal         func_59DB78
    ctx->pc = 0x5CD258u;
    SET_GPR_U32(ctx, 31, 0x5CD260u);
    ctx->pc = 0x59DB78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59DB78u, 0x5CD258u, 0x5CD260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD260u;
label_5cd260:
    // 0x5cd260: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5CD260u;
    {
        const bool branch_taken_0x5cd260 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5cd260) {
            ctx->pc = 0x5CD278u;
            goto label_5cd278;
        }
    }
    ctx->pc = 0x5CD268u;
    // 0x5cd268: 0xc167756  jal         func_59DD58
    ctx->pc = 0x5CD268u;
    SET_GPR_U32(ctx, 31, 0x5CD270u);
    ctx->pc = 0x59DD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59DD58u, 0x5CD268u, 0x5CD270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD270u;
label_5cd270:
    // 0x5cd270: 0xc1677c0  jal         func_59DF00
    ctx->pc = 0x5CD270u;
    SET_GPR_U32(ctx, 31, 0x5CD278u);
    ctx->pc = 0x59DF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59DF00u, 0x5CD270u, 0x5CD278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD278u;
label_5cd278:
    // 0x5cd278: 0xc1517a0  jal         func_545E80
    ctx->pc = 0x5CD278u;
    SET_GPR_U32(ctx, 31, 0x5CD280u);
    ctx->pc = 0x545E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545E80u, 0x5CD278u, 0x5CD280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD280u;
label_5cd280:
    // 0x5cd280: 0xc175b18  jal         func_5D6C60
    ctx->pc = 0x5CD280u;
    SET_GPR_U32(ctx, 31, 0x5CD288u);
    ctx->pc = 0x5D6C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D6C60u, 0x5CD280u, 0x5CD288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD288u;
label_5cd288:
    // 0x5cd288: 0xc17384a  jal         func_5CE128
    ctx->pc = 0x5CD288u;
    SET_GPR_U32(ctx, 31, 0x5CD290u);
    ctx->pc = 0x5CE128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CE128u, 0x5CD288u, 0x5CD290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD290u;
label_5cd290:
    // 0x5cd290: 0xc181590  jal         func_605640
    ctx->pc = 0x5CD290u;
    SET_GPR_U32(ctx, 31, 0x5CD298u);
    ctx->pc = 0x605640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605640u, 0x5CD290u, 0x5CD298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD298u;
label_5cd298:
    // 0x5cd298: 0xc14faba  jal         func_53EAE8
    ctx->pc = 0x5CD298u;
    SET_GPR_U32(ctx, 31, 0x5CD2A0u);
    ctx->pc = 0x53EAE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53EAE8u, 0x5CD298u, 0x5CD2A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD2A0u;
label_5cd2a0:
    // 0x5cd2a0: 0xc11b7e0  jal         func_46DF80
    ctx->pc = 0x5CD2A0u;
    SET_GPR_U32(ctx, 31, 0x5CD2A8u);
    ctx->pc = 0x46DF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46DF80u, 0x5CD2A0u, 0x5CD2A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD2A8u;
label_5cd2a8:
    // 0x5cd2a8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5CD2A8u;
    {
        const bool branch_taken_0x5cd2a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CD2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CD2A8u;
        // 0x5cd2ac: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cd2a8) {
            ctx->pc = 0x5CD2BCu;
            goto label_5cd2bc;
        }
    }
    ctx->pc = 0x5CD2B0u;
    // 0x5cd2b0: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x5cd2b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5cd2b4: 0xc11e48e  jal         func_479238
    ctx->pc = 0x5CD2B4u;
    SET_GPR_U32(ctx, 31, 0x5CD2BCu);
    ctx->pc = 0x5CD2B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CD2B4u;
    // 0x5cd2b8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479238u, 0x5CD2B4u, 0x5CD2BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD2BCu;
label_5cd2bc:
    // 0x5cd2bc: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x5cd2bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x5cd2c0: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x5cd2c0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x5cd2c4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x5cd2c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5cd2c8: 0xc11e48e  jal         func_479238
    ctx->pc = 0x5CD2C8u;
    SET_GPR_U32(ctx, 31, 0x5CD2D0u);
    ctx->pc = 0x5CD2CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CD2C8u;
    // 0x5cd2cc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479238u, 0x5CD2C8u, 0x5CD2D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD2D0u;
label_5cd2d0:
    // 0x5cd2d0: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x5cd2d0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x5cd2d4: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x5cd2d4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x5cd2d8: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x5cd2d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5cd2dc: 0xc11e48e  jal         func_479238
    ctx->pc = 0x5CD2DCu;
    SET_GPR_U32(ctx, 31, 0x5CD2E4u);
    ctx->pc = 0x5CD2E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CD2DCu;
    // 0x5cd2e0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479238u, 0x5CD2DCu, 0x5CD2E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD2E4u;
label_5cd2e4:
    // 0x5cd2e4: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x5cd2e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x5cd2e8: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x5cd2e8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x5cd2ec: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x5cd2ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5cd2f0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5cd2f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cd2f4: 0xc1206e2  jal         func_481B88
    ctx->pc = 0x5CD2F4u;
    SET_GPR_U32(ctx, 31, 0x5CD2FCu);
    ctx->pc = 0x5CD2F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CD2F4u;
    // 0x5cd2f8: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481B88u, 0x5CD2F4u, 0x5CD2FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD2FCu;
label_5cd2fc:
    // 0x5cd2fc: 0xc173188  jal         func_5CC620
    ctx->pc = 0x5CD2FCu;
    SET_GPR_U32(ctx, 31, 0x5CD304u);
    ctx->pc = 0x5CC620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CC620u, 0x5CD2FCu, 0x5CD304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD304u;
label_5cd304:
    // 0x5cd304: 0xc173272  jal         func_5CC9C8
    ctx->pc = 0x5CD304u;
    SET_GPR_U32(ctx, 31, 0x5CD30Cu);
    ctx->pc = 0x5CC9C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CC9C8u, 0x5CD304u, 0x5CD30Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD30Cu;
label_5cd30c:
    // 0x5cd30c: 0xc18a7aa  jal         func_629EA8
    ctx->pc = 0x5CD30Cu;
    SET_GPR_U32(ctx, 31, 0x5CD314u);
    ctx->pc = 0x629EA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x629EA8u, 0x5CD30Cu, 0x5CD314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD314u;
label_5cd314:
    // 0x5cd314: 0xc17027c  jal         func_5C09F0
    ctx->pc = 0x5CD314u;
    SET_GPR_U32(ctx, 31, 0x5CD31Cu);
    ctx->pc = 0x5C09F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C09F0u, 0x5CD314u, 0x5CD31Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD31Cu;
label_5cd31c:
    // 0x5cd31c: 0xc176d30  jal         func_5DB4C0
    ctx->pc = 0x5CD31Cu;
    SET_GPR_U32(ctx, 31, 0x5CD324u);
    ctx->pc = 0x5DB4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB4C0u, 0x5CD31Cu, 0x5CD324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD324u;
label_5cd324:
    // 0x5cd324: 0xc177840  jal         func_5DE100
    ctx->pc = 0x5CD324u;
    SET_GPR_U32(ctx, 31, 0x5CD32Cu);
    ctx->pc = 0x5DE100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DE100u, 0x5CD324u, 0x5CD32Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD32Cu;
label_5cd32c:
    // 0x5cd32c: 0xc175fe6  jal         func_5D7F98
    ctx->pc = 0x5CD32Cu;
    SET_GPR_U32(ctx, 31, 0x5CD334u);
    ctx->pc = 0x5D7F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D7F98u, 0x5CD32Cu, 0x5CD334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD334u;
label_5cd334:
    // 0x5cd334: 0xc1799b6  jal         func_5E66D8
    ctx->pc = 0x5CD334u;
    SET_GPR_U32(ctx, 31, 0x5CD33Cu);
    ctx->pc = 0x5E66D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E66D8u, 0x5CD334u, 0x5CD33Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD33Cu;
label_5cd33c:
    // 0x5cd33c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x5cd33cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cd340: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x5CD340u;
    SET_GPR_U32(ctx, 31, 0x5CD348u);
    ctx->pc = 0x5CD344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CD340u;
    // 0x5cd344: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x5CD340u, 0x5CD348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD348u;
label_5cd348:
    // 0x5cd348: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5cd348u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5cd34c: 0x1443003c  bne         $v0, $v1, . + 4 + (0x3C << 2)
    ctx->pc = 0x5CD34Cu;
    {
        const bool branch_taken_0x5cd34c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5CD350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CD34Cu;
        // 0x5cd350: 0x3c040092  lui         $a0, 0x92 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)146 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cd34c) {
            ctx->pc = 0x5CD440u;
            goto label_5cd440;
        }
    }
    ctx->pc = 0x5CD354u;
    // 0x5cd354: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x5CD354u;
    SET_GPR_U32(ctx, 31, 0x5CD35Cu);
    ctx->pc = 0x5CD358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CD354u;
    // 0x5cd358: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x5CD354u, 0x5CD35Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD35Cu;
label_5cd35c:
    // 0x5cd35c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5cd35cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cd360: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x5cd360u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5cd364: 0x16020005  bne         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5CD364u;
    {
        const bool branch_taken_0x5cd364 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x5cd364) {
            ctx->pc = 0x5CD37Cu;
            goto label_5cd37c;
        }
    }
    ctx->pc = 0x5CD36Cu;
    // 0x5cd36c: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x5CD36Cu;
    SET_GPR_U32(ctx, 31, 0x5CD374u);
    ctx->pc = 0x5CD370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CD36Cu;
    // 0x5cd370: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x5CD36Cu, 0x5CD374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD374u;
label_5cd374:
    // 0x5cd374: 0x50500032  beql        $v0, $s0, . + 4 + (0x32 << 2)
    ctx->pc = 0x5CD374u;
    {
        const bool branch_taken_0x5cd374 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x5cd374) {
            ctx->pc = 0x5CD378u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5CD374u;
            // 0x5cd378: 0x3c040092  lui         $a0, 0x92 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)146 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5CD440u;
            goto label_5cd440;
        }
    }
    ctx->pc = 0x5CD37Cu;
label_5cd37c:
    // 0x5cd37c: 0x16200030  bnez        $s1, . + 4 + (0x30 << 2)
    ctx->pc = 0x5CD37Cu;
    {
        const bool branch_taken_0x5cd37c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x5CD380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CD37Cu;
        // 0x5cd380: 0x3c040092  lui         $a0, 0x92 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)146 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cd37c) {
            ctx->pc = 0x5CD440u;
            goto label_5cd440;
        }
    }
    ctx->pc = 0x5CD384u;
    // 0x5cd384: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x5CD384u;
    SET_GPR_U32(ctx, 31, 0x5CD38Cu);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x5CD384u, 0x5CD38Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD38Cu;
label_5cd38c:
    // 0x5cd38c: 0x5040002c  beql        $v0, $zero, . + 4 + (0x2C << 2)
    ctx->pc = 0x5CD38Cu;
    {
        const bool branch_taken_0x5cd38c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5cd38c) {
            ctx->pc = 0x5CD390u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5CD38Cu;
            // 0x5cd390: 0x3c040092  lui         $a0, 0x92 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)146 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5CD440u;
            goto label_5cd440;
        }
    }
    ctx->pc = 0x5CD394u;
    // 0x5cd394: 0xc14af36  jal         func_52BCD8
    ctx->pc = 0x5CD394u;
    SET_GPR_U32(ctx, 31, 0x5CD39Cu);
    ctx->pc = 0x52BCD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BCD8u, 0x5CD394u, 0x5CD39Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD39Cu;
label_5cd39c:
    // 0x5cd39c: 0xc14af3a  jal         func_52BCE8
    ctx->pc = 0x5CD39Cu;
    SET_GPR_U32(ctx, 31, 0x5CD3A4u);
    ctx->pc = 0x5CD3A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CD39Cu;
    // 0x5cd3a0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BCE8u, 0x5CD39Cu, 0x5CD3A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD3A4u;
label_5cd3a4:
    // 0x5cd3a4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x5cd3a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cd3a8: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x5CD3A8u;
    SET_GPR_U32(ctx, 31, 0x5CD3B0u);
    ctx->pc = 0x5CD3ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CD3A8u;
    // 0x5cd3ac: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x5CD3A8u, 0x5CD3B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD3B0u;
label_5cd3b0:
    // 0x5cd3b0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5cd3b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cd3b4: 0xc16886a  jal         func_5A21A8
    ctx->pc = 0x5CD3B4u;
    SET_GPR_U32(ctx, 31, 0x5CD3BCu);
    ctx->pc = 0x5CD3B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CD3B4u;
    // 0x5cd3b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A21A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A21A8u, 0x5CD3B4u, 0x5CD3BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD3BCu;
label_5cd3bc:
    // 0x5cd3bc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5CD3BCu;
    {
        const bool branch_taken_0x5cd3bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CD3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CD3BCu;
        // 0x5cd3c0: 0x2402000e  addiu       $v0, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cd3bc) {
            ctx->pc = 0x5CD3D0u;
            goto label_5cd3d0;
        }
    }
    ctx->pc = 0x5CD3C4u;
    // 0x5cd3c4: 0x8e0301e0  lw          $v1, 0x1E0($s0)
    ctx->pc = 0x5cd3c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 480)));
    // 0x5cd3c8: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x5CD3C8u;
    {
        const bool branch_taken_0x5cd3c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x5cd3c8) {
            ctx->pc = 0x5CD410u;
            goto label_5cd410;
        }
    }
    ctx->pc = 0x5CD3D0u;
label_5cd3d0:
    // 0x5cd3d0: 0xc16886a  jal         func_5A21A8
    ctx->pc = 0x5CD3D0u;
    SET_GPR_U32(ctx, 31, 0x5CD3D8u);
    ctx->pc = 0x5CD3D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CD3D0u;
    // 0x5cd3d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A21A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A21A8u, 0x5CD3D0u, 0x5CD3D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD3D8u;
label_5cd3d8:
    // 0x5cd3d8: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x5CD3D8u;
    {
        const bool branch_taken_0x5cd3d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5CD3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CD3D8u;
        // 0x5cd3dc: 0x3c040092  lui         $a0, 0x92 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)146 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cd3d8) {
            ctx->pc = 0x5CD440u;
            goto label_5cd440;
        }
    }
    ctx->pc = 0x5CD3E0u;
    // 0x5cd3e0: 0xc16d9d4  jal         func_5B6750
    ctx->pc = 0x5CD3E0u;
    SET_GPR_U32(ctx, 31, 0x5CD3E8u);
    ctx->pc = 0x5B6750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6750u, 0x5CD3E0u, 0x5CD3E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD3E8u;
label_5cd3e8:
    // 0x5cd3e8: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x5CD3E8u;
    {
        const bool branch_taken_0x5cd3e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5CD3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CD3E8u;
        // 0x5cd3ec: 0x3c040092  lui         $a0, 0x92 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)146 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cd3e8) {
            ctx->pc = 0x5CD440u;
            goto label_5cd440;
        }
    }
    ctx->pc = 0x5CD3F0u;
    // 0x5cd3f0: 0xc16d9fc  jal         func_5B67F0
    ctx->pc = 0x5CD3F0u;
    SET_GPR_U32(ctx, 31, 0x5CD3F8u);
    ctx->pc = 0x5B67F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B67F0u, 0x5CD3F0u, 0x5CD3F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD3F8u;
label_5cd3f8:
    // 0x5cd3f8: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x5CD3F8u;
    {
        const bool branch_taken_0x5cd3f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5CD3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CD3F8u;
        // 0x5cd3fc: 0x3c040092  lui         $a0, 0x92 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)146 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cd3f8) {
            ctx->pc = 0x5CD440u;
            goto label_5cd440;
        }
    }
    ctx->pc = 0x5CD400u;
    // 0x5cd400: 0xc16da28  jal         func_5B68A0
    ctx->pc = 0x5CD400u;
    SET_GPR_U32(ctx, 31, 0x5CD408u);
    ctx->pc = 0x5B68A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B68A0u, 0x5CD400u, 0x5CD408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD408u;
label_5cd408:
    // 0x5cd408: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x5CD408u;
    {
        const bool branch_taken_0x5cd408 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5CD40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CD408u;
        // 0x5cd40c: 0x3c040092  lui         $a0, 0x92 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)146 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cd408) {
            ctx->pc = 0x5CD440u;
            goto label_5cd440;
        }
    }
    ctx->pc = 0x5CD410u;
label_5cd410:
    // 0x5cd410: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x5CD410u;
    SET_GPR_U32(ctx, 31, 0x5CD418u);
    ctx->pc = 0x5CD414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CD410u;
    // 0x5cd414: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x5CD410u, 0x5CD418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD418u;
label_5cd418:
    // 0x5cd418: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x5cd418u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5cd41c: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5CD41Cu;
    {
        const bool branch_taken_0x5cd41c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x5cd41c) {
            ctx->pc = 0x5CD42Cu;
            goto label_5cd42c;
        }
    }
    ctx->pc = 0x5CD424u;
    // 0x5cd424: 0xc15486a  jal         func_5521A8
    ctx->pc = 0x5CD424u;
    SET_GPR_U32(ctx, 31, 0x5CD42Cu);
    ctx->pc = 0x5CD428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CD424u;
    // 0x5cd428: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5521A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5521A8u, 0x5CD424u, 0x5CD42Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD42Cu;
label_5cd42c:
    // 0x5cd42c: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x5CD42Cu;
    SET_GPR_U32(ctx, 31, 0x5CD434u);
    ctx->pc = 0x5CD430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CD42Cu;
    // 0x5cd430: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x5CD42Cu, 0x5CD434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD434u;
label_5cd434:
    // 0x5cd434: 0xc1ebe02  jal         func_7AF808
    ctx->pc = 0x5CD434u;
    SET_GPR_U32(ctx, 31, 0x5CD43Cu);
    ctx->pc = 0x5CD438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CD434u;
    // 0x5cd438: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF808u, 0x5CD434u, 0x5CD43Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD43Cu;
label_5cd43c:
    // 0x5cd43c: 0x3c040092  lui         $a0, 0x92
    ctx->pc = 0x5cd43cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)146 << 16));
label_5cd440:
    // 0x5cd440: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x5cd440u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cd444: 0xc15da80  jal         func_576A00
    ctx->pc = 0x5CD444u;
    SET_GPR_U32(ctx, 31, 0x5CD44Cu);
    ctx->pc = 0x5CD448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CD444u;
    // 0x5cd448: 0x2484ce80  addiu       $a0, $a0, -0x3180 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954624));
    ctx->in_delay_slot = false;
    ctx->pc = 0x576A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x576A00u, 0x5CD444u, 0x5CD44Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD44Cu;
label_5cd44c:
    // 0x5cd44c: 0xc15d0ea  jal         func_5743A8
    ctx->pc = 0x5CD44Cu;
    SET_GPR_U32(ctx, 31, 0x5CD454u);
    ctx->pc = 0x5CD450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CD44Cu;
    // 0x5cd450: 0x8f8492d4  lw          $a0, -0x6D2C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939348)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5743A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5743A8u, 0x5CD44Cu, 0x5CD454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD454u;
label_5cd454:
    // 0x5cd454: 0x3c1e0090  lui         $fp, 0x90
    ctx->pc = 0x5cd454u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)144 << 16));
label_5cd458:
    // 0x5cd458: 0x2e53000b  sltiu       $s3, $s2, 0xB
    ctx->pc = 0x5cd458u;
    SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5cd45c: 0x52600015  beql        $s3, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x5CD45Cu;
    {
        const bool branch_taken_0x5cd45c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x5cd45c) {
            ctx->pc = 0x5CD460u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5CD45Cu;
            // 0x5cd460: 0x13900a  movz        $s2, $zero, $s3 (Delay Slot)
            if (GPR_U64(ctx, 19) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5CD4B4u;
            goto label_5cd4b4;
        }
    }
    ctx->pc = 0x5CD464u;
    // 0x5cd464: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x5cd464u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cd468: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5CD468u;
    SET_GPR_U32(ctx, 31, 0x5CD470u);
    ctx->pc = 0x5CD46Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CD468u;
    // 0x5cd46c: 0x3245ffff  andi        $a1, $s2, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5CD468u, 0x5CD470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD470u;
label_5cd470:
    // 0x5cd470: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5cd470u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cd474: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5cd474u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cd478: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x5cd478u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x5cd47c: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x5cd47cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x5cd480: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x5CD480u;
    SET_GPR_U32(ctx, 31, 0x5CD488u);
    ctx->pc = 0x5CD484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CD480u;
    // 0x5cd484: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x5CD480u, 0x5CD488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD488u;
label_5cd488:
    // 0x5cd488: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5cd488u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cd48c: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x5cd48cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x5cd490: 0x16020007  bne         $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5CD490u;
    {
        const bool branch_taken_0x5cd490 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x5CD494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CD490u;
        // 0x5cd494: 0x24060068  addiu       $a2, $zero, 0x68 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 104));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cd490) {
            ctx->pc = 0x5CD4B0u;
            goto label_5cd4b0;
        }
    }
    ctx->pc = 0x5CD498u;
    // 0x5cd498: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x5cd498u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x5cd49c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5cd49cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cd4a0: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x5CD4A0u;
    SET_GPR_U32(ctx, 31, 0x5CD4A8u);
    ctx->pc = 0x5CD4A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CD4A0u;
    // 0x5cd4a4: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x5CD4A0u, 0x5CD4A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD4A8u;
label_5cd4a8:
    // 0x5cd4a8: 0x5050ffeb  beql        $v0, $s0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x5CD4A8u;
    {
        const bool branch_taken_0x5cd4a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x5cd4a8) {
            ctx->pc = 0x5CD4ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5CD4A8u;
            // 0x5cd4ac: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5CD458u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5cd458;
        }
    }
    ctx->pc = 0x5CD4B0u;
label_5cd4b0:
    // 0x5cd4b0: 0x13900a  movz        $s2, $zero, $s3
    ctx->pc = 0x5cd4b0u;
    if (GPR_U64(ctx, 19) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
label_5cd4b4:
    // 0x5cd4b4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x5cd4b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cd4b8: 0x3245ffff  andi        $a1, $s2, 0xFFFF
    ctx->pc = 0x5cd4b8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x5cd4bc: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5CD4BCu;
    SET_GPR_U32(ctx, 31, 0x5CD4C4u);
    ctx->pc = 0x5CD4C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CD4BCu;
    // 0x5cd4c0: 0x8f919e04  lw          $s1, -0x61FC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942212)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5CD4BCu, 0x5CD4C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD4C4u;
label_5cd4c4:
    // 0x5cd4c4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x5cd4c4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cd4c8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5cd4c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cd4cc: 0xc1688b0  jal         func_5A22C0
    ctx->pc = 0x5CD4CCu;
    SET_GPR_U32(ctx, 31, 0x5CD4D4u);
    ctx->pc = 0x5CD4D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CD4CCu;
    // 0x5cd4d0: 0x3413ffff  ori         $s3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A22C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A22C0u, 0x5CD4CCu, 0x5CD4D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD4D4u;
label_5cd4d4:
    // 0x5cd4d4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5cd4d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cd4d8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5cd4d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cd4dc: 0xc18c66c  jal         func_6319B0
    ctx->pc = 0x5CD4DCu;
    SET_GPR_U32(ctx, 31, 0x5CD4E4u);
    ctx->pc = 0x5CD4E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CD4DCu;
    // 0x5cd4e0: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6319B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6319B0u, 0x5CD4DCu, 0x5CD4E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD4E4u;
label_5cd4e4:
    // 0x5cd4e4: 0xc15d316  jal         func_574C58
    ctx->pc = 0x5CD4E4u;
    SET_GPR_U32(ctx, 31, 0x5CD4ECu);
    ctx->pc = 0x5CD4E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CD4E4u;
    // 0x5cd4e8: 0x8f8492d4  lw          $a0, -0x6D2C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939348)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x574C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x574C58u, 0x5CD4E4u, 0x5CD4ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD4ECu;
label_5cd4ec:
    // 0x5cd4ec: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x5cd4ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_5cd4f0:
    // 0x5cd4f0: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5CD4F0u;
    SET_GPR_U32(ctx, 31, 0x5CD4F8u);
    ctx->pc = 0x5CD4F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CD4F0u;
    // 0x5cd4f4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5CD4F0u, 0x5CD4F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD4F8u;
label_5cd4f8:
    // 0x5cd4f8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5cd4f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cd4fc: 0x12000009  beqz        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5CD4FCu;
    {
        const bool branch_taken_0x5cd4fc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CD500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CD4FCu;
        // 0x5cd500: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cd4fc) {
            ctx->pc = 0x5CD524u;
            goto label_5cd524;
        }
    }
    ctx->pc = 0x5CD504u;
    // 0x5cd504: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x5cd504u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x5cd508: 0x2406005e  addiu       $a2, $zero, 0x5E
    ctx->pc = 0x5cd508u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 94));
    // 0x5cd50c: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x5CD50Cu;
    SET_GPR_U32(ctx, 31, 0x5CD514u);
    ctx->pc = 0x5CD510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CD50Cu;
    // 0x5cd510: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x5CD50Cu, 0x5CD514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD514u;
label_5cd514:
    // 0x5cd514: 0x10530003  beq         $v0, $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x5CD514u;
    {
        const bool branch_taken_0x5cd514 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        ctx->pc = 0x5CD518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CD514u;
        // 0x5cd518: 0x8f84982c  lw          $a0, -0x67D4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940716)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cd514) {
            ctx->pc = 0x5CD524u;
            goto label_5cd524;
        }
    }
    ctx->pc = 0x5CD51Cu;
    // 0x5cd51c: 0xc16c492  jal         func_5B1248
    ctx->pc = 0x5CD51Cu;
    SET_GPR_U32(ctx, 31, 0x5CD524u);
    ctx->pc = 0x5CD520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CD51Cu;
    // 0x5cd520: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B1248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B1248u, 0x5CD51Cu, 0x5CD524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD524u;
label_5cd524:
    // 0x5cd524: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x5cd524u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x5cd528: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x5cd528u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5cd52c: 0x2e43000b  sltiu       $v1, $s2, 0xB
    ctx->pc = 0x5cd52cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5cd530: 0x1460ffef  bnez        $v1, . + 4 + (-0x11 << 2)
    ctx->pc = 0x5CD530u;
    {
        const bool branch_taken_0x5cd530 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5CD534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CD530u;
        // 0x5cd534: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cd530) {
            ctx->pc = 0x5CD4F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5cd4f0;
        }
    }
    ctx->pc = 0x5CD538u;
    // 0x5cd538: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x5cd538u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cd53c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x5cd53cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_5cd540:
    // 0x5cd540: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5CD540u;
    SET_GPR_U32(ctx, 31, 0x5CD548u);
    ctx->pc = 0x5CD544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CD540u;
    // 0x5cd544: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5CD540u, 0x5CD548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD548u;
label_5cd548:
    // 0x5cd548: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5cd548u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cd54c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5cd54cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cd550: 0x8e45031c  lw          $a1, 0x31C($s2)
    ctx->pc = 0x5cd550u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x5cd554: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x5cd554u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5cd558: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x5CD558u;
    SET_GPR_U32(ctx, 31, 0x5CD560u);
    ctx->pc = 0x5CD55Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CD558u;
    // 0x5cd55c: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x5CD558u, 0x5CD560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD560u;
label_5cd560:
    // 0x5cd560: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x5cd560u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x5cd564: 0x10430007  beq         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x5CD564u;
    {
        const bool branch_taken_0x5cd564 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x5CD568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CD564u;
        // 0x5cd568: 0x26e20001  addiu       $v0, $s7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cd564) {
            ctx->pc = 0x5CD584u;
            goto label_5cd584;
        }
    }
    ctx->pc = 0x5CD56Cu;
    // 0x5cd56c: 0x92440b30  lbu         $a0, 0xB30($s2)
    ctx->pc = 0x5cd56cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2864)));
    // 0x5cd570: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x5cd570u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x5cd574: 0x14830003  bne         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5CD574u;
    {
        const bool branch_taken_0x5cd574 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x5CD578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CD574u;
        // 0x5cd578: 0x305700ff  andi        $s7, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cd574) {
            ctx->pc = 0x5CD584u;
            goto label_5cd584;
        }
    }
    ctx->pc = 0x5CD57Cu;
    // 0x5cd57c: 0xc16c358  jal         func_5B0D60
    ctx->pc = 0x5CD57Cu;
    SET_GPR_U32(ctx, 31, 0x5CD584u);
    ctx->pc = 0x5CD580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CD57Cu;
    // 0x5cd580: 0x8f84982c  lw          $a0, -0x67D4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940716)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0D60u, 0x5CD57Cu, 0x5CD584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD584u;
label_5cd584:
    // 0x5cd584: 0xc168894  jal         func_5A2250
    ctx->pc = 0x5CD584u;
    SET_GPR_U32(ctx, 31, 0x5CD58Cu);
    ctx->pc = 0x5A2250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A2250u, 0x5CD584u, 0x5CD58Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD58Cu;
label_5cd58c:
    // 0x5cd58c: 0x1440001d  bnez        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x5CD58Cu;
    {
        const bool branch_taken_0x5cd58c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5CD590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CD58Cu;
        // 0x5cd590: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cd58c) {
            ctx->pc = 0x5CD604u;
            goto label_5cd604;
        }
    }
    ctx->pc = 0x5CD594u;
    // 0x5cd594: 0x8e45031c  lw          $a1, 0x31C($s2)
    ctx->pc = 0x5cd594u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x5cd598: 0x24060054  addiu       $a2, $zero, 0x54
    ctx->pc = 0x5cd598u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    // 0x5cd59c: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x5CD59Cu;
    SET_GPR_U32(ctx, 31, 0x5CD5A4u);
    ctx->pc = 0x5CD5A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CD59Cu;
    // 0x5cd5a0: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x5CD59Cu, 0x5CD5A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD5A4u;
label_5cd5a4:
    // 0x5cd5a4: 0x3410ffff  ori         $s0, $zero, 0xFFFF
    ctx->pc = 0x5cd5a4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x5cd5a8: 0x10500004  beq         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5CD5A8u;
    {
        const bool branch_taken_0x5cd5a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x5CD5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CD5A8u;
        // 0x5cd5ac: 0x8f84982c  lw          $a0, -0x67D4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940716)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cd5a8) {
            ctx->pc = 0x5CD5BCu;
            goto label_5cd5bc;
        }
    }
    ctx->pc = 0x5CD5B0u;
    // 0x5cd5b0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5cd5b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cd5b4: 0xc16c318  jal         func_5B0C60
    ctx->pc = 0x5CD5B4u;
    SET_GPR_U32(ctx, 31, 0x5CD5BCu);
    ctx->pc = 0x5CD5B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CD5B4u;
    // 0x5cd5b8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0C60u, 0x5CD5B4u, 0x5CD5BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD5BCu;
label_5cd5bc:
    // 0x5cd5bc: 0x8e45031c  lw          $a1, 0x31C($s2)
    ctx->pc = 0x5cd5bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x5cd5c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5cd5c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cd5c4: 0x24060025  addiu       $a2, $zero, 0x25
    ctx->pc = 0x5cd5c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x5cd5c8: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x5CD5C8u;
    SET_GPR_U32(ctx, 31, 0x5CD5D0u);
    ctx->pc = 0x5CD5CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CD5C8u;
    // 0x5cd5cc: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x5CD5C8u, 0x5CD5D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD5D0u;
label_5cd5d0:
    // 0x5cd5d0: 0x10500004  beq         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5CD5D0u;
    {
        const bool branch_taken_0x5cd5d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x5CD5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CD5D0u;
        // 0x5cd5d4: 0x8f84982c  lw          $a0, -0x67D4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940716)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cd5d0) {
            ctx->pc = 0x5CD5E4u;
            goto label_5cd5e4;
        }
    }
    ctx->pc = 0x5CD5D8u;
    // 0x5cd5d8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x5cd5d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5cd5dc: 0xc16c318  jal         func_5B0C60
    ctx->pc = 0x5CD5DCu;
    SET_GPR_U32(ctx, 31, 0x5CD5E4u);
    ctx->pc = 0x5CD5E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CD5DCu;
    // 0x5cd5e0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0C60u, 0x5CD5DCu, 0x5CD5E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD5E4u;
label_5cd5e4:
    // 0x5cd5e4: 0x8e45031c  lw          $a1, 0x31C($s2)
    ctx->pc = 0x5cd5e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x5cd5e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5cd5e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cd5ec: 0x24060028  addiu       $a2, $zero, 0x28
    ctx->pc = 0x5cd5ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x5cd5f0: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x5CD5F0u;
    SET_GPR_U32(ctx, 31, 0x5CD5F8u);
    ctx->pc = 0x5CD5F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CD5F0u;
    // 0x5cd5f4: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x5CD5F0u, 0x5CD5F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD5F8u;
label_5cd5f8:
    // 0x5cd5f8: 0x10500002  beq         $v0, $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5CD5F8u;
    {
        const bool branch_taken_0x5cd5f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x5CD5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CD5F8u;
        // 0x5cd5fc: 0x26c20001  addiu       $v0, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cd5f8) {
            ctx->pc = 0x5CD604u;
            goto label_5cd604;
        }
    }
    ctx->pc = 0x5CD600u;
    // 0x5cd600: 0x305600ff  andi        $s6, $v0, 0xFF
    ctx->pc = 0x5cd600u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5cd604:
    // 0x5cd604: 0xc1506c8  jal         func_541B20
    ctx->pc = 0x5CD604u;
    SET_GPR_U32(ctx, 31, 0x5CD60Cu);
    ctx->pc = 0x5CD608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CD604u;
    // 0x5cd608: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x541B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x541B20u, 0x5CD604u, 0x5CD60Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD60Cu;
label_5cd60c:
    // 0x5cd60c: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x5cd60cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x5cd610: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x5cd610u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5cd614: 0x2e23000b  sltiu       $v1, $s1, 0xB
    ctx->pc = 0x5cd614u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5cd618: 0x5460ffc9  bnel        $v1, $zero, . + 4 + (-0x37 << 2)
    ctx->pc = 0x5CD618u;
    {
        const bool branch_taken_0x5cd618 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x5cd618) {
            ctx->pc = 0x5CD61Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5CD618u;
            // 0x5cd61c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5CD540u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5cd540;
        }
    }
    ctx->pc = 0x5CD620u;
    // 0x5cd620: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x5cd620u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x5cd624: 0x8c846f9c  lw          $a0, 0x6F9C($a0)
    ctx->pc = 0x5cd624u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906F9Cu));
    // 0x5cd628: 0xc16c356  jal         func_5B0D58
    ctx->pc = 0x5CD628u;
    SET_GPR_U32(ctx, 31, 0x5CD630u);
    ctx->pc = 0x5CD62Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CD628u;
    // 0x5cd62c: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0D58u, 0x5CD628u, 0x5CD630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD630u;
label_5cd630:
    // 0x5cd630: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x5cd630u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x5cd634: 0x8c846f9c  lw          $a0, 0x6F9C($a0)
    ctx->pc = 0x5cd634u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906F9Cu));
    // 0x5cd638: 0xc16c314  jal         func_5B0C50
    ctx->pc = 0x5CD638u;
    SET_GPR_U32(ctx, 31, 0x5CD640u);
    ctx->pc = 0x5CD63Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CD638u;
    // 0x5cd63c: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0C50u, 0x5CD638u, 0x5CD640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD640u;
label_5cd640:
    // 0x5cd640: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5CD640u;
    SET_GPR_U32(ctx, 31, 0x5CD648u);
    ctx->pc = 0x5CD644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CD640u;
    // 0x5cd644: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5CD640u, 0x5CD648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD648u;
label_5cd648:
    // 0x5cd648: 0x8c501554  lw          $s0, 0x1554($v0)
    ctx->pc = 0x5cd648u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5460)));
    // 0x5cd64c: 0x24020028  addiu       $v0, $zero, 0x28
    ctx->pc = 0x5cd64cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x5cd650: 0x12020014  beq         $s0, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x5CD650u;
    {
        const bool branch_taken_0x5cd650 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x5CD654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CD650u;
        // 0x5cd654: 0x2e020029  sltiu       $v0, $s0, 0x29 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)41) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cd650) {
            ctx->pc = 0x5CD6A4u;
            goto label_5cd6a4;
        }
    }
    ctx->pc = 0x5CD658u;
    // 0x5cd658: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5CD658u;
    {
        const bool branch_taken_0x5cd658 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CD65Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CD658u;
        // 0x5cd65c: 0x24020027  addiu       $v0, $zero, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cd658) {
            ctx->pc = 0x5CD670u;
            goto label_5cd670;
        }
    }
    ctx->pc = 0x5CD660u;
    // 0x5cd660: 0x1202000c  beq         $s0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x5CD660u;
    {
        const bool branch_taken_0x5cd660 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x5cd660) {
            ctx->pc = 0x5CD694u;
            goto label_5cd694;
        }
    }
    ctx->pc = 0x5CD668u;
    // 0x5cd668: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x5CD668u;
    {
        const bool branch_taken_0x5cd668 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5cd668) {
            ctx->pc = 0x5CD6ACu;
            goto label_5cd6ac;
        }
    }
    ctx->pc = 0x5CD670u;
label_5cd670:
    // 0x5cd670: 0x2e020083  sltiu       $v0, $s0, 0x83
    ctx->pc = 0x5cd670u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)131) ? 1 : 0);
    // 0x5cd674: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x5CD674u;
    {
        const bool branch_taken_0x5cd674 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CD678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CD674u;
        // 0x5cd678: 0x2e020081  sltiu       $v0, $s0, 0x81 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)129) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cd674) {
            ctx->pc = 0x5CD6ACu;
            goto label_5cd6ac;
        }
    }
    ctx->pc = 0x5CD67Cu;
    // 0x5cd67c: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5CD67Cu;
    {
        const bool branch_taken_0x5cd67c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5CD680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CD67Cu;
        // 0x5cd680: 0x8f84982c  lw          $a0, -0x67D4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940716)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cd67c) {
            ctx->pc = 0x5CD6ACu;
            goto label_5cd6ac;
        }
    }
    ctx->pc = 0x5CD684u;
    // 0x5cd684: 0xc16c386  jal         func_5B0E18
    ctx->pc = 0x5CD684u;
    SET_GPR_U32(ctx, 31, 0x5CD68Cu);
    ctx->pc = 0x5CD688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CD684u;
    // 0x5cd688: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0E18u, 0x5CD684u, 0x5CD68Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD68Cu;
label_5cd68c:
    // 0x5cd68c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5CD68Cu;
    {
        const bool branch_taken_0x5cd68c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5cd68c) {
            ctx->pc = 0x5CD6ACu;
            goto label_5cd6ac;
        }
    }
    ctx->pc = 0x5CD694u;
label_5cd694:
    // 0x5cd694: 0xc16c380  jal         func_5B0E00
    ctx->pc = 0x5CD694u;
    SET_GPR_U32(ctx, 31, 0x5CD69Cu);
    ctx->pc = 0x5CD698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CD694u;
    // 0x5cd698: 0x8f84982c  lw          $a0, -0x67D4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940716)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0E00u, 0x5CD694u, 0x5CD69Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD69Cu;
label_5cd69c:
    // 0x5cd69c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5CD69Cu;
    {
        const bool branch_taken_0x5cd69c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5cd69c) {
            ctx->pc = 0x5CD6ACu;
            goto label_5cd6ac;
        }
    }
    ctx->pc = 0x5CD6A4u;
label_5cd6a4:
    // 0x5cd6a4: 0xc16c37a  jal         func_5B0DE8
    ctx->pc = 0x5CD6A4u;
    SET_GPR_U32(ctx, 31, 0x5CD6ACu);
    ctx->pc = 0x5CD6A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CD6A4u;
    // 0x5cd6a8: 0x8f84982c  lw          $a0, -0x67D4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940716)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0DE8u, 0x5CD6A4u, 0x5CD6ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD6ACu;
label_5cd6ac:
    // 0x5cd6ac: 0xc16dad6  jal         func_5B6B58
    ctx->pc = 0x5CD6ACu;
    SET_GPR_U32(ctx, 31, 0x5CD6B4u);
    ctx->pc = 0x5B6B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6B58u, 0x5CD6ACu, 0x5CD6B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD6B4u;
label_5cd6b4:
    // 0x5cd6b4: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5CD6B4u;
    {
        const bool branch_taken_0x5cd6b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5cd6b4) {
            ctx->pc = 0x5CD6D8u;
            goto label_5cd6d8;
        }
    }
    ctx->pc = 0x5CD6BCu;
    // 0x5cd6bc: 0xc12688e  jal         func_49A238
    ctx->pc = 0x5CD6BCu;
    SET_GPR_U32(ctx, 31, 0x5CD6C4u);
    ctx->pc = 0x5CD6C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CD6BCu;
    // 0x5cd6c0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A238u, 0x5CD6BCu, 0x5CD6C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD6C4u;
label_5cd6c4:
    // 0x5cd6c4: 0x3c056773  lui         $a1, 0x6773
    ctx->pc = 0x5cd6c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26483 << 16));
    // 0x5cd6c8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5cd6c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cd6cc: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x5cd6ccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    // 0x5cd6d0: 0xc190298  jal         func_640A60
    ctx->pc = 0x5CD6D0u;
    SET_GPR_U32(ctx, 31, 0x5CD6D8u);
    ctx->pc = 0x5CD6D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CD6D0u;
    // 0x5cd6d4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x640A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640A60u, 0x5CD6D0u, 0x5CD6D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD6D8u;
label_5cd6d8:
    // 0x5cd6d8: 0xc16cbb2  jal         func_5B2EC8
    ctx->pc = 0x5CD6D8u;
    SET_GPR_U32(ctx, 31, 0x5CD6E0u);
    ctx->pc = 0x5CD6DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CD6D8u;
    // 0x5cd6dc: 0x8f849830  lw          $a0, -0x67D0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940720)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B2EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B2EC8u, 0x5CD6D8u, 0x5CD6E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD6E0u;
label_5cd6e0:
    // 0x5cd6e0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5cd6e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5cd6e4: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x5cd6e4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x5cd6e8: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x5CD6E8u;
    {
        const bool branch_taken_0x5cd6e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CD6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CD6E8u;
        // 0x5cd6ec: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cd6e8) {
            ctx->pc = 0x5CD72Cu;
            goto label_5cd72c;
        }
    }
    ctx->pc = 0x5CD6F0u;
label_5cd6f0:
    // 0x5cd6f0: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5CD6F0u;
    SET_GPR_U32(ctx, 31, 0x5CD6F8u);
    ctx->pc = 0x5CD6F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CD6F0u;
    // 0x5cd6f4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5CD6F0u, 0x5CD6F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD6F8u;
label_5cd6f8:
    // 0x5cd6f8: 0x8c501554  lw          $s0, 0x1554($v0)
    ctx->pc = 0x5cd6f8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5460)));
    // 0x5cd6fc: 0xc16da5e  jal         func_5B6978
    ctx->pc = 0x5CD6FCu;
    SET_GPR_U32(ctx, 31, 0x5CD704u);
    ctx->pc = 0x5CD700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CD6FCu;
    // 0x5cd700: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B6978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6978u, 0x5CD6FCu, 0x5CD704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD704u;
label_5cd704:
    // 0x5cd704: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5CD704u;
    {
        const bool branch_taken_0x5cd704 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5CD708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CD704u;
        // 0x5cd708: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cd704) {
            ctx->pc = 0x5CD71Cu;
            goto label_5cd71c;
        }
    }
    ctx->pc = 0x5CD70Cu;
    // 0x5cd70c: 0x3204ffff  andi        $a0, $s0, 0xFFFF
    ctx->pc = 0x5cd70cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x5cd710: 0xc114c56  jal         func_453158
    ctx->pc = 0x5CD710u;
    SET_GPR_U32(ctx, 31, 0x5CD718u);
    ctx->pc = 0x5CD714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CD710u;
    // 0x5cd714: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x453158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x453158u, 0x5CD710u, 0x5CD718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD718u;
label_5cd718:
    // 0x5cd718: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x5cd718u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_5cd71c:
    // 0x5cd71c: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x5cd71cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5cd720: 0x2e230002  sltiu       $v1, $s1, 0x2
    ctx->pc = 0x5cd720u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5cd724: 0x1460fff2  bnez        $v1, . + 4 + (-0xE << 2)
    ctx->pc = 0x5CD724u;
    {
        const bool branch_taken_0x5cd724 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x5cd724) {
            ctx->pc = 0x5CD6F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5cd6f0;
        }
    }
    ctx->pc = 0x5CD72Cu;
label_5cd72c:
    // 0x5cd72c: 0xc1685da  jal         func_5A1768
    ctx->pc = 0x5CD72Cu;
    SET_GPR_U32(ctx, 31, 0x5CD734u);
    ctx->pc = 0x5CD730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CD72Cu;
    // 0x5cd730: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A1768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A1768u, 0x5CD72Cu, 0x5CD734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD734u;
label_5cd734:
    // 0x5cd734: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5cd734u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cd738: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x5CD738u;
    SET_GPR_U32(ctx, 31, 0x5CD740u);
    ctx->pc = 0x5CD73Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CD738u;
    // 0x5cd73c: 0x27c570e8  addiu       $a1, $fp, 0x70E8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 28904));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x5CD738u, 0x5CD740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD740u;
label_5cd740:
    // 0x5cd740: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5CD740u;
    {
        const bool branch_taken_0x5cd740 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5CD744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CD740u;
        // 0x5cd744: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cd740) {
            ctx->pc = 0x5CD75Cu;
            goto label_5cd75c;
        }
    }
    ctx->pc = 0x5CD748u;
    // 0x5cd748: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x5cd748u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x5cd74c: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x5cd74cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x5cd750: 0x2405004a  addiu       $a1, $zero, 0x4A
    ctx->pc = 0x5cd750u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x5cd754: 0xc1206e2  jal         func_481B88
    ctx->pc = 0x5CD754u;
    SET_GPR_U32(ctx, 31, 0x5CD75Cu);
    ctx->pc = 0x5CD758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CD754u;
    // 0x5cd758: 0x24c701b0  addiu       $a3, $a2, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481B88u, 0x5CD754u, 0x5CD75Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD75Cu;
label_5cd75c:
    // 0x5cd75c: 0xc167434  jal         func_59D0D0
    ctx->pc = 0x5CD75Cu;
    SET_GPR_U32(ctx, 31, 0x5CD764u);
    ctx->pc = 0x59D0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59D0D0u, 0x5CD75Cu, 0x5CD764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD764u;
label_5cd764:
    // 0x5cd764: 0xc11bc6e  jal         func_46F1B8
    ctx->pc = 0x5CD764u;
    SET_GPR_U32(ctx, 31, 0x5CD76Cu);
    ctx->pc = 0x5CD768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CD764u;
    // 0x5cd768: 0x8f84826c  lw          $a0, -0x7D94($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935148)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F1B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F1B8u, 0x5CD764u, 0x5CD76Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD76Cu;
label_5cd76c:
    // 0x5cd76c: 0xc11bd2a  jal         func_46F4A8
    ctx->pc = 0x5CD76Cu;
    SET_GPR_U32(ctx, 31, 0x5CD774u);
    ctx->pc = 0x5CD770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CD76Cu;
    // 0x5cd770: 0x8f84826c  lw          $a0, -0x7D94($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935148)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F4A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F4A8u, 0x5CD76Cu, 0x5CD774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD774u;
label_5cd774:
    // 0x5cd774: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x5cd774u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x5cd778: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x5cd778u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x5cd77c: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x5cd77cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5cd780: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x5cd780u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5cd784: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x5cd784u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5cd788: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x5cd788u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5cd78c: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x5cd78cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5cd790: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x5cd790u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5cd794: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x5cd794u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5cd798: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x5cd798u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5cd79c: 0x3e00008  jr          $ra
    ctx->pc = 0x5CD79Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5CD7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CD79Cu;
        // 0x5cd7a0: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5CD79Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5CD7A4u;
    // 0x5cd7a4: 0x0  nop
    ctx->pc = 0x5cd7a4u;
    // NOP
}
