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

// Function: FUN_00296248
// Address: 0x296248 - 0x2967d8
void FUN_00296248_0x296248(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00296248_0x296248");
#endif

    switch (ctx->pc) {
        case 0x296288u: goto label_296288;
        case 0x2962fcu: goto label_2962fc;
        case 0x29669cu: goto label_29669c;
        case 0x2966acu: goto label_2966ac;
        case 0x296754u: goto label_296754;
        case 0x296770u: goto label_296770;
        default: break;
    }

    ctx->pc = 0x296248u;

    // 0x296248: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x296248u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x29624c: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x29624cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x296250: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x296250u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x296254: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x296254u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x296258: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x296258u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x29625c: 0x3c100088  lui         $s0, 0x88
    ctx->pc = 0x29625cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)136 << 16));
    // 0x296260: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x296260u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x296264: 0x26105f80  addiu       $s0, $s0, 0x5F80
    ctx->pc = 0x296264u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 24448));
    // 0x296268: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x296268u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x29626c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x29626cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x296270: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x296270u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x296274: 0x30b1ffff  andi        $s1, $a1, 0xFFFF
    ctx->pc = 0x296274u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x296278: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x296278u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x885F88u));
    // 0x29627c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x29627cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x296280: 0xc0a541e  jal         func_295078
    ctx->pc = 0x296280u;
    SET_GPR_U32(ctx, 31, 0x296288u);
    ctx->pc = 0x296284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x296280u;
    // 0x296284: 0x94530000  lhu         $s3, 0x0($v0) (Delay Slot)
    SET_GPR_U32(ctx, 19, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x295078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x295078u, 0x296280u, 0x296288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x296288u;
label_296288:
    // 0x296288: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x296288u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x29628c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x29628cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x296290: 0x9043d168  lbu         $v1, -0x2E98($v0)
    ctx->pc = 0x296290u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x90D168u));
    // 0x296294: 0x2e640009  sltiu       $a0, $s3, 0x9
    ctx->pc = 0x296294u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x296298: 0x8ca6038c  lw          $a2, 0x38C($a1)
    ctx->pc = 0x296298u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 908)));
    // 0x29629c: 0x14800134  bnez        $a0, . + 4 + (0x134 << 2)
    ctx->pc = 0x29629Cu;
    {
        const bool branch_taken_0x29629c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x2962A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29629Cu;
        // 0x2962a0: 0xa2430000  sb          $v1, 0x0($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29629c) {
            ctx->pc = 0x296770u;
            goto label_296770;
        }
    }
    ctx->pc = 0x2962A4u;
    // 0x2962a4: 0x2664fff7  addiu       $a0, $s3, -0x9
    ctx->pc = 0x2962a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967287));
    // 0x2962a8: 0x2c820010  sltiu       $v0, $a0, 0x10
    ctx->pc = 0x2962a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x2962ac: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x2962ACu;
    {
        const bool branch_taken_0x2962ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2962B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2962ACu;
        // 0x2962b0: 0x2c820008  sltiu       $v0, $a0, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2962ac) {
            ctx->pc = 0x296304u;
            goto label_296304;
        }
    }
    ctx->pc = 0x2962B4u;
    // 0x2962b4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2962B4u;
    {
        const bool branch_taken_0x2962b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2962B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2962B4u;
        // 0x2962b8: 0x111880  sll         $v1, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2962b4) {
            ctx->pc = 0x2962D4u;
            goto label_2962d4;
        }
    }
    ctx->pc = 0x2962BCu;
    // 0x2962bc: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x2962bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x2962c0: 0x852818  mult        $a1, $a0, $a1
    ctx->pc = 0x2962c0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x2962c4: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2962c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2962c8: 0x24425ec0  addiu       $v0, $v0, 0x5EC0
    ctx->pc = 0x2962c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24256));
    // 0x2962cc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2962CCu;
    {
        const bool branch_taken_0x2962cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2962D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2962CCu;
        // 0x2962d0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2962cc) {
            ctx->pc = 0x2962ECu;
            goto label_2962ec;
        }
    }
    ctx->pc = 0x2962D4u;
label_2962d4:
    // 0x2962d4: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x2962d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x2962d8: 0x2665ffef  addiu       $a1, $s3, -0x11
    ctx->pc = 0x2962d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967279));
    // 0x2962dc: 0xa22818  mult        $a1, $a1, $v0
    ctx->pc = 0x2962dcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x2962e0: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2962e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2962e4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2962e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2962e8: 0x24425ec0  addiu       $v0, $v0, 0x5EC0
    ctx->pc = 0x2962e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24256));
label_2962ec:
    // 0x2962ec: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2962ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2962f0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2962f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2962f4: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x2962F4u;
    SET_GPR_U32(ctx, 31, 0x2962FCu);
    ctx->pc = 0x2962F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2962F4u;
    // 0x2962f8: 0x8c650000  lw          $a1, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x2962F4u, 0x2962FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2962FCu;
label_2962fc:
    // 0x2962fc: 0x1000011d  b           . + 4 + (0x11D << 2)
    ctx->pc = 0x2962FCu;
    {
        const bool branch_taken_0x2962fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x296300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2962FCu;
        // 0x296300: 0x2662fff7  addiu       $v0, $s3, -0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967287));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2962fc) {
            ctx->pc = 0x296774u;
            goto label_296774;
        }
    }
    ctx->pc = 0x296304u;
label_296304:
    // 0x296304: 0x2663ffe7  addiu       $v1, $s3, -0x19
    ctx->pc = 0x296304u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967271));
    // 0x296308: 0x2c620010  sltiu       $v0, $v1, 0x10
    ctx->pc = 0x296308u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x29630c: 0x10400118  beqz        $v0, . + 4 + (0x118 << 2)
    ctx->pc = 0x29630Cu;
    {
        const bool branch_taken_0x29630c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x296310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29630Cu;
        // 0x296310: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29630c) {
            ctx->pc = 0x296770u;
            goto label_296770;
        }
    }
    ctx->pc = 0x296314u;
    // 0x296314: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x296314u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x296318: 0x24428fd0  addiu       $v0, $v0, -0x7030
    ctx->pc = 0x296318u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938576));
    // 0x29631c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x29631cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x296320: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x296320u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x296324: 0x800008  jr          $a0
    ctx->pc = 0x296324u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x29632Cu: goto label_29632c;
            case 0x2963C4u: goto label_2963c4;
            case 0x296440u: goto label_296440;
            case 0x2964B0u: goto label_2964b0;
            case 0x296548u: goto label_296548;
            case 0x2965B8u: goto label_2965b8;
            case 0x296628u: goto label_296628;
            case 0x2966ECu: goto label_2966ec;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x296324u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x29632Cu;
label_29632c:
    // 0x29632c: 0x2e220006  sltiu       $v0, $s1, 0x6
    ctx->pc = 0x29632cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x296330: 0x1040010f  beqz        $v0, . + 4 + (0x10F << 2)
    ctx->pc = 0x296330u;
    {
        const bool branch_taken_0x296330 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x296334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296330u;
        // 0x296334: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x296330) {
            ctx->pc = 0x296770u;
            goto label_296770;
        }
    }
    ctx->pc = 0x296338u;
    // 0x296338: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x296338u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x29633c: 0x24429010  addiu       $v0, $v0, -0x6FF0
    ctx->pc = 0x29633cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938640));
    // 0x296340: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x296340u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x296344: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x296344u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x296348: 0x800008  jr          $a0
    ctx->pc = 0x296348u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x296350u: goto label_296350;
            case 0x29635Cu: goto label_29635c;
            case 0x296368u: goto label_296368;
            case 0x296374u: goto label_296374;
            case 0x2963ACu: goto label_2963ac;
            case 0x2963B8u: goto label_2963b8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x296348u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x296350u;
label_296350:
    // 0x296350: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x296350u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x296354: 0x100000fc  b           . + 4 + (0xFC << 2)
    ctx->pc = 0x296354u;
    {
        const bool branch_taken_0x296354 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x296358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296354u;
        // 0x296358: 0x8cc60000  lw          $a2, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x296354) {
            ctx->pc = 0x296748u;
            goto label_296748;
        }
    }
    ctx->pc = 0x29635Cu;
label_29635c:
    // 0x29635c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x29635cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x296360: 0x100000f9  b           . + 4 + (0xF9 << 2)
    ctx->pc = 0x296360u;
    {
        const bool branch_taken_0x296360 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x296364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296360u;
        // 0x296364: 0x8cc60004  lw          $a2, 0x4($a2) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x296360) {
            ctx->pc = 0x296748u;
            goto label_296748;
        }
    }
    ctx->pc = 0x296368u;
label_296368:
    // 0x296368: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x296368u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x29636c: 0x100000f6  b           . + 4 + (0xF6 << 2)
    ctx->pc = 0x29636Cu;
    {
        const bool branch_taken_0x29636c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x296370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29636Cu;
        // 0x296370: 0x8cc60008  lw          $a2, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29636c) {
            ctx->pc = 0x296748u;
            goto label_296748;
        }
    }
    ctx->pc = 0x296374u;
label_296374:
    // 0x296374: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x296374u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x296378: 0x188000ce  blez        $a0, . + 4 + (0xCE << 2)
    ctx->pc = 0x296378u;
    {
        const bool branch_taken_0x296378 = (GPR_S32(ctx, 4) <= 0);
        ctx->pc = 0x29637Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296378u;
        // 0x29637c: 0x24030064  addiu       $v1, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x296378) {
            ctx->pc = 0x2966B4u;
            goto label_2966b4;
        }
    }
    ctx->pc = 0x296380u;
    // 0x296380: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x296380u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x296384: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x296384u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x296388: 0x0  nop
    ctx->pc = 0x296388u;
    // NOP
    // 0x29638c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x29638cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x296390: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x296390u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x296394: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x296394u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x296398: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x296398u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x29639c: 0x0  nop
    ctx->pc = 0x29639cu;
    // NOP
    // 0x2963a0: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x2963a0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x2963a4: 0x100000b8  b           . + 4 + (0xB8 << 2)
    ctx->pc = 0x2963A4u;
    {
        const bool branch_taken_0x2963a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2963A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2963A4u;
        // 0x2963a8: 0x2610d2a0  addiu       $s0, $s0, -0x2D60 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294955680));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2963a4) {
            ctx->pc = 0x296688u;
            goto label_296688;
        }
    }
    ctx->pc = 0x2963ACu;
label_2963ac:
    // 0x2963ac: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2963acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2963b0: 0x100000e5  b           . + 4 + (0xE5 << 2)
    ctx->pc = 0x2963B0u;
    {
        const bool branch_taken_0x2963b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2963B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2963B0u;
        // 0x2963b4: 0x8cc6000c  lw          $a2, 0xC($a2) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2963b0) {
            ctx->pc = 0x296748u;
            goto label_296748;
        }
    }
    ctx->pc = 0x2963B8u;
label_2963b8:
    // 0x2963b8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2963b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2963bc: 0x100000e2  b           . + 4 + (0xE2 << 2)
    ctx->pc = 0x2963BCu;
    {
        const bool branch_taken_0x2963bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2963C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2963BCu;
        // 0x2963c0: 0x8cc60010  lw          $a2, 0x10($a2) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2963bc) {
            ctx->pc = 0x296748u;
            goto label_296748;
        }
    }
    ctx->pc = 0x2963C4u;
label_2963c4:
    // 0x2963c4: 0x2e220006  sltiu       $v0, $s1, 0x6
    ctx->pc = 0x2963c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x2963c8: 0x104000e9  beqz        $v0, . + 4 + (0xE9 << 2)
    ctx->pc = 0x2963C8u;
    {
        const bool branch_taken_0x2963c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2963CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2963C8u;
        // 0x2963cc: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2963c8) {
            ctx->pc = 0x296770u;
            goto label_296770;
        }
    }
    ctx->pc = 0x2963D0u;
    // 0x2963d0: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x2963d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x2963d4: 0x24429030  addiu       $v0, $v0, -0x6FD0
    ctx->pc = 0x2963d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938672));
    // 0x2963d8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2963d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2963dc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2963dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2963e0: 0x800008  jr          $a0
    ctx->pc = 0x2963E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2963E8u: goto label_2963e8;
            case 0x2963F4u: goto label_2963f4;
            case 0x296400u: goto label_296400;
            case 0x29641Cu: goto label_29641c;
            case 0x296428u: goto label_296428;
            case 0x296434u: goto label_296434;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2963E0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2963E8u;
label_2963e8:
    // 0x2963e8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2963e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2963ec: 0x100000d6  b           . + 4 + (0xD6 << 2)
    ctx->pc = 0x2963ECu;
    {
        const bool branch_taken_0x2963ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2963F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2963ECu;
        // 0x2963f0: 0x8cc60024  lw          $a2, 0x24($a2) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2963ec) {
            ctx->pc = 0x296748u;
            goto label_296748;
        }
    }
    ctx->pc = 0x2963F4u;
label_2963f4:
    // 0x2963f4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2963f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2963f8: 0x100000d3  b           . + 4 + (0xD3 << 2)
    ctx->pc = 0x2963F8u;
    {
        const bool branch_taken_0x2963f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2963FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2963F8u;
        // 0x2963fc: 0x8cc60028  lw          $a2, 0x28($a2) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2963f8) {
            ctx->pc = 0x296748u;
            goto label_296748;
        }
    }
    ctx->pc = 0x296400u;
label_296400:
    // 0x296400: 0x8cc20024  lw          $v0, 0x24($a2)
    ctx->pc = 0x296400u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 36)));
    // 0x296404: 0x184000ab  blez        $v0, . + 4 + (0xAB << 2)
    ctx->pc = 0x296404u;
    {
        const bool branch_taken_0x296404 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x296408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296404u;
        // 0x296408: 0x3c100091  lui         $s0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x296404) {
            ctx->pc = 0x2966B4u;
            goto label_2966b4;
        }
    }
    ctx->pc = 0x29640Cu;
    // 0x29640c: 0xc4cc0028  lwc1        $f12, 0x28($a2)
    ctx->pc = 0x29640cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x296410: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x296410u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x296414: 0x10000098  b           . + 4 + (0x98 << 2)
    ctx->pc = 0x296414u;
    {
        const bool branch_taken_0x296414 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x296414) {
            ctx->pc = 0x296678u;
            goto label_296678;
        }
    }
    ctx->pc = 0x29641Cu;
label_29641c:
    // 0x29641c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x29641cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x296420: 0x100000c9  b           . + 4 + (0xC9 << 2)
    ctx->pc = 0x296420u;
    {
        const bool branch_taken_0x296420 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x296424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296420u;
        // 0x296424: 0x8cc60030  lw          $a2, 0x30($a2) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x296420) {
            ctx->pc = 0x296748u;
            goto label_296748;
        }
    }
    ctx->pc = 0x296428u;
label_296428:
    // 0x296428: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x296428u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x29642c: 0x100000c6  b           . + 4 + (0xC6 << 2)
    ctx->pc = 0x29642Cu;
    {
        const bool branch_taken_0x29642c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x296430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29642Cu;
        // 0x296430: 0x8cc6002c  lw          $a2, 0x2C($a2) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29642c) {
            ctx->pc = 0x296748u;
            goto label_296748;
        }
    }
    ctx->pc = 0x296434u;
label_296434:
    // 0x296434: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x296434u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x296438: 0x100000c3  b           . + 4 + (0xC3 << 2)
    ctx->pc = 0x296438u;
    {
        const bool branch_taken_0x296438 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29643Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296438u;
        // 0x29643c: 0x8cc60034  lw          $a2, 0x34($a2) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x296438) {
            ctx->pc = 0x296748u;
            goto label_296748;
        }
    }
    ctx->pc = 0x296440u;
label_296440:
    // 0x296440: 0x2e220005  sltiu       $v0, $s1, 0x5
    ctx->pc = 0x296440u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x296444: 0x104000ca  beqz        $v0, . + 4 + (0xCA << 2)
    ctx->pc = 0x296444u;
    {
        const bool branch_taken_0x296444 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x296448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296444u;
        // 0x296448: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x296444) {
            ctx->pc = 0x296770u;
            goto label_296770;
        }
    }
    ctx->pc = 0x29644Cu;
    // 0x29644c: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x29644cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x296450: 0x24429050  addiu       $v0, $v0, -0x6FB0
    ctx->pc = 0x296450u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938704));
    // 0x296454: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x296454u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x296458: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x296458u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x29645c: 0x800008  jr          $a0
    ctx->pc = 0x29645Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x296464u: goto label_296464;
            case 0x296470u: goto label_296470;
            case 0x29647Cu: goto label_29647c;
            case 0x296498u: goto label_296498;
            case 0x2964A4u: goto label_2964a4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29645Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x296464u;
label_296464:
    // 0x296464: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x296464u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x296468: 0x100000b7  b           . + 4 + (0xB7 << 2)
    ctx->pc = 0x296468u;
    {
        const bool branch_taken_0x296468 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29646Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296468u;
        // 0x29646c: 0x8cc60014  lw          $a2, 0x14($a2) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x296468) {
            ctx->pc = 0x296748u;
            goto label_296748;
        }
    }
    ctx->pc = 0x296470u;
label_296470:
    // 0x296470: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x296470u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x296474: 0x100000b4  b           . + 4 + (0xB4 << 2)
    ctx->pc = 0x296474u;
    {
        const bool branch_taken_0x296474 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x296478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296474u;
        // 0x296478: 0x8cc60018  lw          $a2, 0x18($a2) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x296474) {
            ctx->pc = 0x296748u;
            goto label_296748;
        }
    }
    ctx->pc = 0x29647Cu;
label_29647c:
    // 0x29647c: 0x8cc20014  lw          $v0, 0x14($a2)
    ctx->pc = 0x29647cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
    // 0x296480: 0x1840008c  blez        $v0, . + 4 + (0x8C << 2)
    ctx->pc = 0x296480u;
    {
        const bool branch_taken_0x296480 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x296484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296480u;
        // 0x296484: 0x3c100091  lui         $s0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x296480) {
            ctx->pc = 0x2966B4u;
            goto label_2966b4;
        }
    }
    ctx->pc = 0x296488u;
    // 0x296488: 0xc4cc0018  lwc1        $f12, 0x18($a2)
    ctx->pc = 0x296488u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x29648c: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x29648cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x296490: 0x10000079  b           . + 4 + (0x79 << 2)
    ctx->pc = 0x296490u;
    {
        const bool branch_taken_0x296490 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x296490) {
            ctx->pc = 0x296678u;
            goto label_296678;
        }
    }
    ctx->pc = 0x296498u;
label_296498:
    // 0x296498: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x296498u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x29649c: 0x100000aa  b           . + 4 + (0xAA << 2)
    ctx->pc = 0x29649Cu;
    {
        const bool branch_taken_0x29649c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2964A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29649Cu;
        // 0x2964a0: 0x8cc60020  lw          $a2, 0x20($a2) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29649c) {
            ctx->pc = 0x296748u;
            goto label_296748;
        }
    }
    ctx->pc = 0x2964A4u;
label_2964a4:
    // 0x2964a4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2964a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2964a8: 0x100000a7  b           . + 4 + (0xA7 << 2)
    ctx->pc = 0x2964A8u;
    {
        const bool branch_taken_0x2964a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2964ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2964A8u;
        // 0x2964ac: 0x8cc6001c  lw          $a2, 0x1C($a2) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2964a8) {
            ctx->pc = 0x296748u;
            goto label_296748;
        }
    }
    ctx->pc = 0x2964B0u;
label_2964b0:
    // 0x2964b0: 0x2e220006  sltiu       $v0, $s1, 0x6
    ctx->pc = 0x2964b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x2964b4: 0x104000ae  beqz        $v0, . + 4 + (0xAE << 2)
    ctx->pc = 0x2964B4u;
    {
        const bool branch_taken_0x2964b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2964B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2964B4u;
        // 0x2964b8: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2964b4) {
            ctx->pc = 0x296770u;
            goto label_296770;
        }
    }
    ctx->pc = 0x2964BCu;
    // 0x2964bc: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x2964bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x2964c0: 0x24429070  addiu       $v0, $v0, -0x6F90
    ctx->pc = 0x2964c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938736));
    // 0x2964c4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2964c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2964c8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2964c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2964cc: 0x800008  jr          $a0
    ctx->pc = 0x2964CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2964D4u: goto label_2964d4;
            case 0x2964E0u: goto label_2964e0;
            case 0x2964ECu: goto label_2964ec;
            case 0x296524u: goto label_296524;
            case 0x296530u: goto label_296530;
            case 0x29653Cu: goto label_29653c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2964CCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2964D4u;
label_2964d4:
    // 0x2964d4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2964d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2964d8: 0x1000009b  b           . + 4 + (0x9B << 2)
    ctx->pc = 0x2964D8u;
    {
        const bool branch_taken_0x2964d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2964DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2964D8u;
        // 0x2964dc: 0x8cc60038  lw          $a2, 0x38($a2) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2964d8) {
            ctx->pc = 0x296748u;
            goto label_296748;
        }
    }
    ctx->pc = 0x2964E0u;
label_2964e0:
    // 0x2964e0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2964e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2964e4: 0x10000098  b           . + 4 + (0x98 << 2)
    ctx->pc = 0x2964E4u;
    {
        const bool branch_taken_0x2964e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2964E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2964E4u;
        // 0x2964e8: 0x8cc6003c  lw          $a2, 0x3C($a2) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 60)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2964e4) {
            ctx->pc = 0x296748u;
            goto label_296748;
        }
    }
    ctx->pc = 0x2964ECu;
label_2964ec:
    // 0x2964ec: 0x8cc40038  lw          $a0, 0x38($a2)
    ctx->pc = 0x2964ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 56)));
    // 0x2964f0: 0x18800070  blez        $a0, . + 4 + (0x70 << 2)
    ctx->pc = 0x2964F0u;
    {
        const bool branch_taken_0x2964f0 = (GPR_S32(ctx, 4) <= 0);
        ctx->pc = 0x2964F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2964F0u;
        // 0x2964f4: 0x24030064  addiu       $v1, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2964f0) {
            ctx->pc = 0x2966B4u;
            goto label_2966b4;
        }
    }
    ctx->pc = 0x2964F8u;
    // 0x2964f8: 0x8cc2003c  lw          $v0, 0x3C($a2)
    ctx->pc = 0x2964f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 60)));
    // 0x2964fc: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x2964fcu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x296500: 0x0  nop
    ctx->pc = 0x296500u;
    // NOP
    // 0x296504: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x296504u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x296508: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x296508u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x29650c: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x29650cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x296510: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x296510u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x296514: 0x0  nop
    ctx->pc = 0x296514u;
    // NOP
    // 0x296518: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x296518u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x29651c: 0x1000005a  b           . + 4 + (0x5A << 2)
    ctx->pc = 0x29651Cu;
    {
        const bool branch_taken_0x29651c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x296520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29651Cu;
        // 0x296520: 0x2610d2a0  addiu       $s0, $s0, -0x2D60 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294955680));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29651c) {
            ctx->pc = 0x296688u;
            goto label_296688;
        }
    }
    ctx->pc = 0x296524u;
label_296524:
    // 0x296524: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x296524u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x296528: 0x10000087  b           . + 4 + (0x87 << 2)
    ctx->pc = 0x296528u;
    {
        const bool branch_taken_0x296528 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29652Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296528u;
        // 0x29652c: 0x8cc60048  lw          $a2, 0x48($a2) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x296528) {
            ctx->pc = 0x296748u;
            goto label_296748;
        }
    }
    ctx->pc = 0x296530u;
label_296530:
    // 0x296530: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x296530u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x296534: 0x10000084  b           . + 4 + (0x84 << 2)
    ctx->pc = 0x296534u;
    {
        const bool branch_taken_0x296534 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x296538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296534u;
        // 0x296538: 0x8cc60040  lw          $a2, 0x40($a2) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x296534) {
            ctx->pc = 0x296748u;
            goto label_296748;
        }
    }
    ctx->pc = 0x29653Cu;
label_29653c:
    // 0x29653c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x29653cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x296540: 0x10000081  b           . + 4 + (0x81 << 2)
    ctx->pc = 0x296540u;
    {
        const bool branch_taken_0x296540 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x296544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296540u;
        // 0x296544: 0x8cc60044  lw          $a2, 0x44($a2) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x296540) {
            ctx->pc = 0x296748u;
            goto label_296748;
        }
    }
    ctx->pc = 0x296548u;
label_296548:
    // 0x296548: 0x2e220005  sltiu       $v0, $s1, 0x5
    ctx->pc = 0x296548u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x29654c: 0x10400088  beqz        $v0, . + 4 + (0x88 << 2)
    ctx->pc = 0x29654Cu;
    {
        const bool branch_taken_0x29654c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x296550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29654Cu;
        // 0x296550: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29654c) {
            ctx->pc = 0x296770u;
            goto label_296770;
        }
    }
    ctx->pc = 0x296554u;
    // 0x296554: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x296554u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x296558: 0x24429090  addiu       $v0, $v0, -0x6F70
    ctx->pc = 0x296558u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938768));
    // 0x29655c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x29655cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x296560: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x296560u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x296564: 0x800008  jr          $a0
    ctx->pc = 0x296564u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x29656Cu: goto label_29656c;
            case 0x296578u: goto label_296578;
            case 0x296594u: goto label_296594;
            case 0x2965A0u: goto label_2965a0;
            case 0x2965ACu: goto label_2965ac;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x296564u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x29656Cu;
label_29656c:
    // 0x29656c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x29656cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x296570: 0x10000075  b           . + 4 + (0x75 << 2)
    ctx->pc = 0x296570u;
    {
        const bool branch_taken_0x296570 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x296574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296570u;
        // 0x296574: 0x8cc60050  lw          $a2, 0x50($a2) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x296570) {
            ctx->pc = 0x296748u;
            goto label_296748;
        }
    }
    ctx->pc = 0x296578u;
label_296578:
    // 0x296578: 0x8cc20050  lw          $v0, 0x50($a2)
    ctx->pc = 0x296578u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 80)));
    // 0x29657c: 0x1840004d  blez        $v0, . + 4 + (0x4D << 2)
    ctx->pc = 0x29657Cu;
    {
        const bool branch_taken_0x29657c = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x296580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29657Cu;
        // 0x296580: 0x3c100091  lui         $s0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29657c) {
            ctx->pc = 0x2966B4u;
            goto label_2966b4;
        }
    }
    ctx->pc = 0x296584u;
    // 0x296584: 0xc4cc004c  lwc1        $f12, 0x4C($a2)
    ctx->pc = 0x296584u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x296588: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x296588u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x29658c: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x29658Cu;
    {
        const bool branch_taken_0x29658c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x29658c) {
            ctx->pc = 0x296678u;
            goto label_296678;
        }
    }
    ctx->pc = 0x296594u;
label_296594:
    // 0x296594: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x296594u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x296598: 0x1000006b  b           . + 4 + (0x6B << 2)
    ctx->pc = 0x296598u;
    {
        const bool branch_taken_0x296598 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29659Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296598u;
        // 0x29659c: 0x8cc60058  lw          $a2, 0x58($a2) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 88)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x296598) {
            ctx->pc = 0x296748u;
            goto label_296748;
        }
    }
    ctx->pc = 0x2965A0u;
label_2965a0:
    // 0x2965a0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2965a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2965a4: 0x10000068  b           . + 4 + (0x68 << 2)
    ctx->pc = 0x2965A4u;
    {
        const bool branch_taken_0x2965a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2965A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2965A4u;
        // 0x2965a8: 0x8cc6005c  lw          $a2, 0x5C($a2) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 92)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2965a4) {
            ctx->pc = 0x296748u;
            goto label_296748;
        }
    }
    ctx->pc = 0x2965ACu;
label_2965ac:
    // 0x2965ac: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2965acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2965b0: 0x10000065  b           . + 4 + (0x65 << 2)
    ctx->pc = 0x2965B0u;
    {
        const bool branch_taken_0x2965b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2965B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2965B0u;
        // 0x2965b4: 0x8cc60054  lw          $a2, 0x54($a2) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 84)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2965b0) {
            ctx->pc = 0x296748u;
            goto label_296748;
        }
    }
    ctx->pc = 0x2965B8u;
label_2965b8:
    // 0x2965b8: 0x2e220005  sltiu       $v0, $s1, 0x5
    ctx->pc = 0x2965b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x2965bc: 0x1040006c  beqz        $v0, . + 4 + (0x6C << 2)
    ctx->pc = 0x2965BCu;
    {
        const bool branch_taken_0x2965bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2965C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2965BCu;
        // 0x2965c0: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2965bc) {
            ctx->pc = 0x296770u;
            goto label_296770;
        }
    }
    ctx->pc = 0x2965C4u;
    // 0x2965c4: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x2965c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x2965c8: 0x244290b0  addiu       $v0, $v0, -0x6F50
    ctx->pc = 0x2965c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938800));
    // 0x2965cc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2965ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2965d0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2965d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2965d4: 0x800008  jr          $a0
    ctx->pc = 0x2965D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2965DCu: goto label_2965dc;
            case 0x2965E8u: goto label_2965e8;
            case 0x2965F4u: goto label_2965f4;
            case 0x296610u: goto label_296610;
            case 0x29661Cu: goto label_29661c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2965D4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2965DCu;
label_2965dc:
    // 0x2965dc: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2965dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2965e0: 0x10000059  b           . + 4 + (0x59 << 2)
    ctx->pc = 0x2965E0u;
    {
        const bool branch_taken_0x2965e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2965E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2965E0u;
        // 0x2965e4: 0x8cc60060  lw          $a2, 0x60($a2) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2965e0) {
            ctx->pc = 0x296748u;
            goto label_296748;
        }
    }
    ctx->pc = 0x2965E8u;
label_2965e8:
    // 0x2965e8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2965e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2965ec: 0x10000056  b           . + 4 + (0x56 << 2)
    ctx->pc = 0x2965ECu;
    {
        const bool branch_taken_0x2965ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2965F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2965ECu;
        // 0x2965f0: 0x8cc60064  lw          $a2, 0x64($a2) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 100)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2965ec) {
            ctx->pc = 0x296748u;
            goto label_296748;
        }
    }
    ctx->pc = 0x2965F4u;
label_2965f4:
    // 0x2965f4: 0x8cc20060  lw          $v0, 0x60($a2)
    ctx->pc = 0x2965f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 96)));
    // 0x2965f8: 0x1840002e  blez        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x2965F8u;
    {
        const bool branch_taken_0x2965f8 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2965FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2965F8u;
        // 0x2965fc: 0x3c100091  lui         $s0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2965f8) {
            ctx->pc = 0x2966B4u;
            goto label_2966b4;
        }
    }
    ctx->pc = 0x296600u;
    // 0x296600: 0xc4cc0064  lwc1        $f12, 0x64($a2)
    ctx->pc = 0x296600u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x296604: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x296604u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x296608: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x296608u;
    {
        const bool branch_taken_0x296608 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x296608) {
            ctx->pc = 0x296678u;
            goto label_296678;
        }
    }
    ctx->pc = 0x296610u;
label_296610:
    // 0x296610: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x296610u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x296614: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x296614u;
    {
        const bool branch_taken_0x296614 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x296618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296614u;
        // 0x296618: 0x8cc6007c  lw          $a2, 0x7C($a2) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 124)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x296614) {
            ctx->pc = 0x296748u;
            goto label_296748;
        }
    }
    ctx->pc = 0x29661Cu;
label_29661c:
    // 0x29661c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x29661cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x296620: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x296620u;
    {
        const bool branch_taken_0x296620 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x296624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296620u;
        // 0x296624: 0x8cc60068  lw          $a2, 0x68($a2) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 104)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x296620) {
            ctx->pc = 0x296748u;
            goto label_296748;
        }
    }
    ctx->pc = 0x296628u;
label_296628:
    // 0x296628: 0x2e220005  sltiu       $v0, $s1, 0x5
    ctx->pc = 0x296628u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x29662c: 0x10400050  beqz        $v0, . + 4 + (0x50 << 2)
    ctx->pc = 0x29662Cu;
    {
        const bool branch_taken_0x29662c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x296630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29662Cu;
        // 0x296630: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29662c) {
            ctx->pc = 0x296770u;
            goto label_296770;
        }
    }
    ctx->pc = 0x296634u;
    // 0x296634: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x296634u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x296638: 0x244290d0  addiu       $v0, $v0, -0x6F30
    ctx->pc = 0x296638u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938832));
    // 0x29663c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x29663cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x296640: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x296640u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x296644: 0x800008  jr          $a0
    ctx->pc = 0x296644u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x29664Cu: goto label_29664c;
            case 0x296658u: goto label_296658;
            case 0x296664u: goto label_296664;
            case 0x2966D4u: goto label_2966d4;
            case 0x2966E0u: goto label_2966e0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x296644u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x29664Cu;
label_29664c:
    // 0x29664c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x29664cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x296650: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x296650u;
    {
        const bool branch_taken_0x296650 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x296654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296650u;
        // 0x296654: 0x8cc6006c  lw          $a2, 0x6C($a2) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 108)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x296650) {
            ctx->pc = 0x296748u;
            goto label_296748;
        }
    }
    ctx->pc = 0x296658u;
label_296658:
    // 0x296658: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x296658u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x29665c: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x29665Cu;
    {
        const bool branch_taken_0x29665c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x296660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29665Cu;
        // 0x296660: 0x8cc60070  lw          $a2, 0x70($a2) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29665c) {
            ctx->pc = 0x296748u;
            goto label_296748;
        }
    }
    ctx->pc = 0x296664u;
label_296664:
    // 0x296664: 0x8cc2006c  lw          $v0, 0x6C($a2)
    ctx->pc = 0x296664u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 108)));
    // 0x296668: 0x18400012  blez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x296668u;
    {
        const bool branch_taken_0x296668 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x29666Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296668u;
        // 0x29666c: 0x3c100091  lui         $s0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x296668) {
            ctx->pc = 0x2966B4u;
            goto label_2966b4;
        }
    }
    ctx->pc = 0x296670u;
    // 0x296670: 0xc4cc0070  lwc1        $f12, 0x70($a2)
    ctx->pc = 0x296670u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x296674: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x296674u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
label_296678:
    // 0x296678: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x296678u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29667c: 0x0  nop
    ctx->pc = 0x29667cu;
    // NOP
    // 0x296680: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x296680u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x296684: 0x2610d2a0  addiu       $s0, $s0, -0x2D60
    ctx->pc = 0x296684u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294955680));
label_296688:
    // 0x296688: 0x0  nop
    ctx->pc = 0x296688u;
    // NOP
    // 0x29668c: 0x0  nop
    ctx->pc = 0x29668cu;
    // NOP
    // 0x296690: 0x46006303  div.s       $f12, $f12, $f0
    ctx->pc = 0x296690u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[12] * 0.0f); } else ctx->f[12] = ctx->f[12] / ctx->f[0];
    // 0x296694: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x296694u;
    SET_GPR_U32(ctx, 31, 0x29669Cu);
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x296694u, 0x29669Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29669Cu;
label_29669c:
    // 0x29669c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x29669cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2966a0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2966a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2966a4: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2966A4u;
    SET_GPR_U32(ctx, 31, 0x2966ACu);
    ctx->pc = 0x2966A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2966A4u;
    // 0x2966a8: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2966A4u, 0x2966ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2966ACu;
label_2966ac:
    // 0x2966ac: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x2966ACu;
    {
        const bool branch_taken_0x2966ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2966B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2966ACu;
        // 0x2966b0: 0x2662fff7  addiu       $v0, $s3, -0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967287));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2966ac) {
            ctx->pc = 0x296774u;
            goto label_296774;
        }
    }
    ctx->pc = 0x2966B4u;
label_2966b4:
    // 0x2966b4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x2966b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x2966b8: 0x2446d2a8  addiu       $a2, $v0, -0x2D58
    ctx->pc = 0x2966b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955688));
    // 0x2966bc: 0x88c30003  lwl         $v1, 0x3($a2)
    ctx->pc = 0x2966bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x2966c0: 0x98c30000  lwr         $v1, 0x0($a2)
    ctx->pc = 0x2966c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x2966c4: 0xaa430003  swl         $v1, 0x3($s2)
    ctx->pc = 0x2966c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x2966c8: 0xba430000  swr         $v1, 0x0($s2)
    ctx->pc = 0x2966c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x2966cc: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x2966CCu;
    {
        const bool branch_taken_0x2966cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2966D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2966CCu;
        // 0x2966d0: 0x2662fff7  addiu       $v0, $s3, -0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967287));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2966cc) {
            ctx->pc = 0x296774u;
            goto label_296774;
        }
    }
    ctx->pc = 0x2966D4u;
label_2966d4:
    // 0x2966d4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2966d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2966d8: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x2966D8u;
    {
        const bool branch_taken_0x2966d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2966DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2966D8u;
        // 0x2966dc: 0x8cc60078  lw          $a2, 0x78($a2) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 120)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2966d8) {
            ctx->pc = 0x296748u;
            goto label_296748;
        }
    }
    ctx->pc = 0x2966E0u;
label_2966e0:
    // 0x2966e0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2966e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2966e4: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x2966E4u;
    {
        const bool branch_taken_0x2966e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2966E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2966E4u;
        // 0x2966e8: 0x8cc60074  lw          $a2, 0x74($a2) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 116)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2966e4) {
            ctx->pc = 0x296748u;
            goto label_296748;
        }
    }
    ctx->pc = 0x2966ECu;
label_2966ec:
    // 0x2966ec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2966ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2966f0: 0x12220010  beq         $s1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x2966F0u;
    {
        const bool branch_taken_0x2966f0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x2966F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2966F0u;
        // 0x2966f4: 0x2a220002  slti        $v0, $s1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2966f0) {
            ctx->pc = 0x296734u;
            goto label_296734;
        }
    }
    ctx->pc = 0x2966F8u;
    // 0x2966f8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2966F8u;
    {
        const bool branch_taken_0x2966f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2966FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2966F8u;
        // 0x2966fc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2966f8) {
            ctx->pc = 0x296710u;
            goto label_296710;
        }
    }
    ctx->pc = 0x296700u;
    // 0x296700: 0x12200009  beqz        $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x296700u;
    {
        const bool branch_taken_0x296700 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x296704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296700u;
        // 0x296704: 0x2662fff7  addiu       $v0, $s3, -0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967287));
        ctx->in_delay_slot = false;
        if (branch_taken_0x296700) {
            ctx->pc = 0x296728u;
            goto label_296728;
        }
    }
    ctx->pc = 0x296708u;
    // 0x296708: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x296708u;
    {
        const bool branch_taken_0x296708 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29670Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296708u;
        // 0x29670c: 0x2c420008  sltiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x296708) {
            ctx->pc = 0x296778u;
            goto label_296778;
        }
    }
    ctx->pc = 0x296710u;
label_296710:
    // 0x296710: 0x1222000b  beq         $s1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x296710u;
    {
        const bool branch_taken_0x296710 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x296714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296710u;
        // 0x296714: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x296710) {
            ctx->pc = 0x296740u;
            goto label_296740;
        }
    }
    ctx->pc = 0x296718u;
    // 0x296718: 0x12220010  beq         $s1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x296718u;
    {
        const bool branch_taken_0x296718 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x29671Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296718u;
        // 0x29671c: 0x2662fff7  addiu       $v0, $s3, -0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967287));
        ctx->in_delay_slot = false;
        if (branch_taken_0x296718) {
            ctx->pc = 0x29675Cu;
            goto label_29675c;
        }
    }
    ctx->pc = 0x296720u;
    // 0x296720: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x296720u;
    {
        const bool branch_taken_0x296720 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x296724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296720u;
        // 0x296724: 0x2c420008  sltiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x296720) {
            ctx->pc = 0x296778u;
            goto label_296778;
        }
    }
    ctx->pc = 0x296728u;
label_296728:
    // 0x296728: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x296728u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x29672c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x29672Cu;
    {
        const bool branch_taken_0x29672c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x296730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29672Cu;
        // 0x296730: 0x8cc60080  lw          $a2, 0x80($a2) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29672c) {
            ctx->pc = 0x296748u;
            goto label_296748;
        }
    }
    ctx->pc = 0x296734u;
label_296734:
    // 0x296734: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x296734u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x296738: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x296738u;
    {
        const bool branch_taken_0x296738 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29673Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296738u;
        // 0x29673c: 0x8cc60084  lw          $a2, 0x84($a2) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 132)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x296738) {
            ctx->pc = 0x296748u;
            goto label_296748;
        }
    }
    ctx->pc = 0x296740u;
label_296740:
    // 0x296740: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x296740u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x296744: 0x8cc60088  lw          $a2, 0x88($a2)
    ctx->pc = 0x296744u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 136)));
label_296748:
    // 0x296748: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x296748u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29674c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x29674Cu;
    SET_GPR_U32(ctx, 31, 0x296754u);
    ctx->pc = 0x296750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29674Cu;
    // 0x296750: 0x24a5d288  addiu       $a1, $a1, -0x2D78 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x29674Cu, 0x296754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x296754u;
label_296754:
    // 0x296754: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x296754u;
    {
        const bool branch_taken_0x296754 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x296758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296754u;
        // 0x296758: 0x2662fff7  addiu       $v0, $s3, -0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967287));
        ctx->in_delay_slot = false;
        if (branch_taken_0x296754) {
            ctx->pc = 0x296774u;
            goto label_296774;
        }
    }
    ctx->pc = 0x29675Cu;
label_29675c:
    // 0x29675c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x29675cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x296760: 0x8cc6008c  lw          $a2, 0x8C($a2)
    ctx->pc = 0x296760u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 140)));
    // 0x296764: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x296764u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x296768: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x296768u;
    SET_GPR_U32(ctx, 31, 0x296770u);
    ctx->pc = 0x29676Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x296768u;
    // 0x29676c: 0x24a5d288  addiu       $a1, $a1, -0x2D78 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x296768u, 0x296770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x296770u;
label_296770:
    // 0x296770: 0x2662fff7  addiu       $v0, $s3, -0x9
    ctx->pc = 0x296770u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967287));
label_296774:
    // 0x296774: 0x2c420008  sltiu       $v0, $v0, 0x8
    ctx->pc = 0x296774u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_296778:
    // 0x296778: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x296778u;
    {
        const bool branch_taken_0x296778 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x29677Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296778u;
        // 0x29677c: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x296778) {
            ctx->pc = 0x296790u;
            goto label_296790;
        }
    }
    ctx->pc = 0x296780u;
    // 0x296780: 0x2662ffe7  addiu       $v0, $s3, -0x19
    ctx->pc = 0x296780u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967271));
    // 0x296784: 0x2c420008  sltiu       $v0, $v0, 0x8
    ctx->pc = 0x296784u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x296788: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x296788u;
    {
        const bool branch_taken_0x296788 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x29678Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296788u;
        // 0x29678c: 0x2662ffef  addiu       $v0, $s3, -0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967279));
        ctx->in_delay_slot = false;
        if (branch_taken_0x296788) {
            ctx->pc = 0x296798u;
            goto label_296798;
        }
    }
    ctx->pc = 0x296790u;
label_296790:
    // 0x296790: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x296790u;
    {
        const bool branch_taken_0x296790 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x296794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296790u;
        // 0x296794: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x296790) {
            ctx->pc = 0x2967B8u;
            goto label_2967b8;
        }
    }
    ctx->pc = 0x296798u;
label_296798:
    // 0x296798: 0x2c420008  sltiu       $v0, $v0, 0x8
    ctx->pc = 0x296798u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x29679c: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x29679Cu;
    {
        const bool branch_taken_0x29679c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x29679c) {
            ctx->pc = 0x2967A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29679Cu;
            // 0x2967a0: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2967B8u;
            goto label_2967b8;
        }
    }
    ctx->pc = 0x2967A4u;
    // 0x2967a4: 0x2662ffdf  addiu       $v0, $s3, -0x21
    ctx->pc = 0x2967a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967263));
    // 0x2967a8: 0x2c420008  sltiu       $v0, $v0, 0x8
    ctx->pc = 0x2967a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x2967ac: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2967ACu;
    {
        const bool branch_taken_0x2967ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2967B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2967ACu;
        // 0x2967b0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2967ac) {
            ctx->pc = 0x2967BCu;
            goto label_2967bc;
        }
    }
    ctx->pc = 0x2967B4u;
    // 0x2967b4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2967b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2967b8:
    // 0x2967b8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2967b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2967bc:
    // 0x2967bc: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x2967bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2967c0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2967c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2967c4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2967c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2967c8: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x2967c8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2967cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2967ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2967d0: 0x3e00008  jr          $ra
    ctx->pc = 0x2967D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2967D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2967D0u;
        // 0x2967d4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2967D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2967D8u;
}
