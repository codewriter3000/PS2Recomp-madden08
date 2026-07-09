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

// Function: sub_0082BA28
// Address: 0x82ba28 - 0x82bc48
void sub_0082BA28_0x82ba28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0082BA28_0x82ba28");
#endif

    switch (ctx->pc) {
        case 0x82ba28u: goto label_82ba28;
        case 0x82ba2cu: goto label_82ba2c;
        case 0x82ba30u: goto label_82ba30;
        case 0x82ba34u: goto label_82ba34;
        case 0x82ba38u: goto label_82ba38;
        case 0x82ba3cu: goto label_82ba3c;
        case 0x82ba40u: goto label_82ba40;
        case 0x82ba44u: goto label_82ba44;
        case 0x82ba48u: goto label_82ba48;
        case 0x82ba4cu: goto label_82ba4c;
        case 0x82ba50u: goto label_82ba50;
        case 0x82ba54u: goto label_82ba54;
        case 0x82ba58u: goto label_82ba58;
        case 0x82ba5cu: goto label_82ba5c;
        case 0x82ba60u: goto label_82ba60;
        case 0x82ba64u: goto label_82ba64;
        case 0x82ba68u: goto label_82ba68;
        case 0x82ba6cu: goto label_82ba6c;
        case 0x82ba70u: goto label_82ba70;
        case 0x82ba74u: goto label_82ba74;
        case 0x82ba78u: goto label_82ba78;
        case 0x82ba7cu: goto label_82ba7c;
        case 0x82ba80u: goto label_82ba80;
        case 0x82ba84u: goto label_82ba84;
        case 0x82ba88u: goto label_82ba88;
        case 0x82ba8cu: goto label_82ba8c;
        case 0x82ba90u: goto label_82ba90;
        case 0x82ba94u: goto label_82ba94;
        case 0x82ba98u: goto label_82ba98;
        case 0x82ba9cu: goto label_82ba9c;
        case 0x82baa0u: goto label_82baa0;
        case 0x82baa4u: goto label_82baa4;
        case 0x82baa8u: goto label_82baa8;
        case 0x82baacu: goto label_82baac;
        case 0x82bab0u: goto label_82bab0;
        case 0x82bab4u: goto label_82bab4;
        case 0x82bab8u: goto label_82bab8;
        case 0x82babcu: goto label_82babc;
        case 0x82bac0u: goto label_82bac0;
        case 0x82bac4u: goto label_82bac4;
        case 0x82bac8u: goto label_82bac8;
        case 0x82baccu: goto label_82bacc;
        case 0x82bad0u: goto label_82bad0;
        case 0x82bad4u: goto label_82bad4;
        case 0x82bad8u: goto label_82bad8;
        case 0x82badcu: goto label_82badc;
        case 0x82bae0u: goto label_82bae0;
        case 0x82bae4u: goto label_82bae4;
        case 0x82bae8u: goto label_82bae8;
        case 0x82baecu: goto label_82baec;
        case 0x82baf0u: goto label_82baf0;
        case 0x82baf4u: goto label_82baf4;
        case 0x82baf8u: goto label_82baf8;
        case 0x82bafcu: goto label_82bafc;
        case 0x82bb00u: goto label_82bb00;
        case 0x82bb04u: goto label_82bb04;
        case 0x82bb08u: goto label_82bb08;
        case 0x82bb0cu: goto label_82bb0c;
        case 0x82bb10u: goto label_82bb10;
        case 0x82bb14u: goto label_82bb14;
        case 0x82bb18u: goto label_82bb18;
        case 0x82bb1cu: goto label_82bb1c;
        case 0x82bb20u: goto label_82bb20;
        case 0x82bb24u: goto label_82bb24;
        case 0x82bb28u: goto label_82bb28;
        case 0x82bb2cu: goto label_82bb2c;
        case 0x82bb30u: goto label_82bb30;
        case 0x82bb34u: goto label_82bb34;
        case 0x82bb38u: goto label_82bb38;
        case 0x82bb3cu: goto label_82bb3c;
        case 0x82bb40u: goto label_82bb40;
        case 0x82bb44u: goto label_82bb44;
        case 0x82bb48u: goto label_82bb48;
        case 0x82bb4cu: goto label_82bb4c;
        case 0x82bb50u: goto label_82bb50;
        case 0x82bb54u: goto label_82bb54;
        case 0x82bb58u: goto label_82bb58;
        case 0x82bb5cu: goto label_82bb5c;
        case 0x82bb60u: goto label_82bb60;
        case 0x82bb64u: goto label_82bb64;
        case 0x82bb68u: goto label_82bb68;
        case 0x82bb6cu: goto label_82bb6c;
        case 0x82bb70u: goto label_82bb70;
        case 0x82bb74u: goto label_82bb74;
        case 0x82bb78u: goto label_82bb78;
        case 0x82bb7cu: goto label_82bb7c;
        case 0x82bb80u: goto label_82bb80;
        case 0x82bb84u: goto label_82bb84;
        case 0x82bb88u: goto label_82bb88;
        case 0x82bb8cu: goto label_82bb8c;
        case 0x82bb90u: goto label_82bb90;
        case 0x82bb94u: goto label_82bb94;
        case 0x82bb98u: goto label_82bb98;
        case 0x82bb9cu: goto label_82bb9c;
        case 0x82bba0u: goto label_82bba0;
        case 0x82bba4u: goto label_82bba4;
        case 0x82bba8u: goto label_82bba8;
        case 0x82bbacu: goto label_82bbac;
        case 0x82bbb0u: goto label_82bbb0;
        case 0x82bbb4u: goto label_82bbb4;
        case 0x82bbb8u: goto label_82bbb8;
        case 0x82bbbcu: goto label_82bbbc;
        case 0x82bbc0u: goto label_82bbc0;
        case 0x82bbc4u: goto label_82bbc4;
        case 0x82bbc8u: goto label_82bbc8;
        case 0x82bbccu: goto label_82bbcc;
        case 0x82bbd0u: goto label_82bbd0;
        case 0x82bbd4u: goto label_82bbd4;
        case 0x82bbd8u: goto label_82bbd8;
        case 0x82bbdcu: goto label_82bbdc;
        case 0x82bbe0u: goto label_82bbe0;
        case 0x82bbe4u: goto label_82bbe4;
        case 0x82bbe8u: goto label_82bbe8;
        case 0x82bbecu: goto label_82bbec;
        case 0x82bbf0u: goto label_82bbf0;
        case 0x82bbf4u: goto label_82bbf4;
        case 0x82bbf8u: goto label_82bbf8;
        case 0x82bbfcu: goto label_82bbfc;
        case 0x82bc00u: goto label_82bc00;
        case 0x82bc04u: goto label_82bc04;
        case 0x82bc08u: goto label_82bc08;
        case 0x82bc0cu: goto label_82bc0c;
        case 0x82bc10u: goto label_82bc10;
        case 0x82bc14u: goto label_82bc14;
        case 0x82bc18u: goto label_82bc18;
        case 0x82bc1cu: goto label_82bc1c;
        case 0x82bc20u: goto label_82bc20;
        case 0x82bc24u: goto label_82bc24;
        case 0x82bc28u: goto label_82bc28;
        case 0x82bc2cu: goto label_82bc2c;
        case 0x82bc30u: goto label_82bc30;
        case 0x82bc34u: goto label_82bc34;
        case 0x82bc38u: goto label_82bc38;
        case 0x82bc3cu: goto label_82bc3c;
        case 0x82bc40u: goto label_82bc40;
        case 0x82bc44u: goto label_82bc44;
        default: break;
    }

    ctx->pc = 0x82ba28u;

label_82ba28:
    // 0x82ba28: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x82ba28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_82ba2c:
    // 0x82ba2c: 0x24020140  addiu       $v0, $zero, 0x140
    ctx->pc = 0x82ba2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
label_82ba30:
    // 0x82ba30: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x82ba30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
label_82ba34:
    // 0x82ba34: 0xffb40050  sd          $s4, 0x50($sp)
    ctx->pc = 0x82ba34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 20));
label_82ba38:
    // 0x82ba38: 0xa22818  mult        $a1, $a1, $v0
    ctx->pc = 0x82ba38u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
label_82ba3c:
    // 0x82ba3c: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x82ba3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
label_82ba40:
    // 0x82ba40: 0xffbe0090  sd          $fp, 0x90($sp)
    ctx->pc = 0x82ba40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 30));
label_82ba44:
    // 0x82ba44: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x82ba44u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_82ba48:
    // 0x82ba48: 0xffb70080  sd          $s7, 0x80($sp)
    ctx->pc = 0x82ba48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 23));
label_82ba4c:
    // 0x82ba4c: 0xffb60070  sd          $s6, 0x70($sp)
    ctx->pc = 0x82ba4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 22));
label_82ba50:
    // 0x82ba50: 0xffb50060  sd          $s5, 0x60($sp)
    ctx->pc = 0x82ba50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 21));
label_82ba54:
    // 0x82ba54: 0x2851021  addu        $v0, $s4, $a1
    ctx->pc = 0x82ba54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 5)));
label_82ba58:
    // 0x82ba58: 0xffb30040  sd          $s3, 0x40($sp)
    ctx->pc = 0x82ba58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 19));
label_82ba5c:
    // 0x82ba5c: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x82ba5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
label_82ba60:
    // 0x82ba60: 0xffb10020  sd          $s1, 0x20($sp)
    ctx->pc = 0x82ba60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 17));
label_82ba64:
    // 0x82ba64: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x82ba64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_82ba68:
    // 0x82ba68: 0x8c4306d8  lw          $v1, 0x6D8($v0)
    ctx->pc = 0x82ba68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1752)));
label_82ba6c:
    // 0x82ba6c: 0x10600027  beqz        $v1, . + 4 + (0x27 << 2)
label_82ba70:
    if (ctx->pc == 0x82BA70u) {
        ctx->pc = 0x82BA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82BA6Cu;
        // 0x82ba70: 0x268206cc  addiu       $v0, $s4, 0x6CC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1740));
        ctx->in_delay_slot = false;
        ctx->pc = 0x82BA74u;
        goto label_82ba74;
    }
    ctx->pc = 0x82BA6Cu;
    {
        const bool branch_taken_0x82ba6c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x82BA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82BA6Cu;
        // 0x82ba70: 0x268206cc  addiu       $v0, $s4, 0x6CC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1740));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82ba6c) {
            ctx->pc = 0x82BB0Cu;
            goto label_82bb0c;
        }
    }
    ctx->pc = 0x82BA74u;
label_82ba74:
    // 0x82ba74: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x82ba74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_82ba78:
    // 0x82ba78: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x82ba78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_82ba7c:
    // 0x82ba7c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x82ba7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_82ba80:
    // 0x82ba80: 0x18600026  blez        $v1, . + 4 + (0x26 << 2)
label_82ba84:
    if (ctx->pc == 0x82BA84u) {
        ctx->pc = 0x82BA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82BA80u;
        // 0x82ba84: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x82BA88u;
        goto label_82ba88;
    }
    ctx->pc = 0x82BA80u;
    {
        const bool branch_taken_0x82ba80 = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x82BA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82BA80u;
        // 0x82ba84: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82ba80) {
            ctx->pc = 0x82BB1Cu;
            goto label_82bb1c;
        }
    }
    ctx->pc = 0x82BA88u;
label_82ba88:
    // 0x82ba88: 0x268306d0  addiu       $v1, $s4, 0x6D0
    ctx->pc = 0x82ba88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 1744));
label_82ba8c:
    // 0x82ba8c: 0x269705c8  addiu       $s7, $s4, 0x5C8
    ctx->pc = 0x82ba8cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 20), 1480));
label_82ba90:
    // 0x82ba90: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x82ba90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
label_82ba94:
    // 0x82ba94: 0x269605d8  addiu       $s6, $s4, 0x5D8
    ctx->pc = 0x82ba94u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 20), 1496));
label_82ba98:
    // 0x82ba98: 0x269e06c8  addiu       $fp, $s4, 0x6C8
    ctx->pc = 0x82ba98u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 20), 1736));
label_82ba9c:
    // 0x82ba9c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x82ba9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_82baa0:
    // 0x82baa0: 0x24110140  addiu       $s1, $zero, 0x140
    ctx->pc = 0x82baa0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
label_82baa4:
    // 0x82baa4: 0x2413001c  addiu       $s3, $zero, 0x1C
    ctx->pc = 0x82baa4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_82baa8:
    // 0x82baa8: 0x158080  sll         $s0, $s5, 2
    ctx->pc = 0x82baa8u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
label_82baac:
    // 0x82baac: 0x518818  mult        $s1, $v0, $s1
    ctx->pc = 0x82baacu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
label_82bab0:
    // 0x82bab0: 0x72b39818  mult1       $s3, $s5, $s3
    ctx->pc = 0x82bab0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 21) * (int64_t)GPR_S32(ctx, 19); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 19, (int32_t)result); }
label_82bab4:
    // 0x82bab4: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x82bab4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
label_82bab8:
    // 0x82bab8: 0x2118021  addu        $s0, $s0, $s1
    ctx->pc = 0x82bab8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
label_82babc:
    // 0x82babc: 0x263205a0  addiu       $s2, $s1, 0x5A0
    ctx->pc = 0x82babcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 1440));
label_82bac0:
    // 0x82bac0: 0x2f01021  addu        $v0, $s7, $s0
    ctx->pc = 0x82bac0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 16)));
label_82bac4:
    // 0x82bac4: 0x2929021  addu        $s2, $s4, $s2
    ctx->pc = 0x82bac4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 18)));
label_82bac8:
    // 0x82bac8: 0x26640048  addiu       $a0, $s3, 0x48
    ctx->pc = 0x82bac8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 72));
label_82bacc:
    // 0x82bacc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x82baccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_82bad0:
    // 0x82bad0: 0x60f809  jalr        $v1
label_82bad4:
    if (ctx->pc == 0x82BAD4u) {
        ctx->pc = 0x82BAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82BAD0u;
        // 0x82bad4: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x82BAD8u;
        goto label_82bad8;
    }
    ctx->pc = 0x82BAD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x82BAD8u);
        ctx->pc = 0x82BAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82BAD0u;
        // 0x82bad4: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x82BAD0u, 0x82BAD8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x82BAD8u;
label_82bad8:
    // 0x82bad8: 0x2d08021  addu        $s0, $s6, $s0
    ctx->pc = 0x82bad8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 16)));
label_82badc:
    // 0x82badc: 0x267300b8  addiu       $s3, $s3, 0xB8
    ctx->pc = 0x82badcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 184));
label_82bae0:
    // 0x82bae0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x82bae0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_82bae4:
    // 0x82bae4: 0x40f809  jalr        $v0
label_82bae8:
    if (ctx->pc == 0x82BAE8u) {
        ctx->pc = 0x82BAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82BAE4u;
        // 0x82bae8: 0x2532021  addu        $a0, $s2, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x82BAECu;
        goto label_82baec;
    }
    ctx->pc = 0x82BAE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x82BAECu);
        ctx->pc = 0x82BAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82BAE4u;
        // 0x82bae8: 0x2532021  addu        $a0, $s2, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x82BAE4u, 0x82BAECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x82BAECu;
label_82baec:
    // 0x82baec: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x82baecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_82baf0:
    // 0x82baf0: 0x718821  addu        $s1, $v1, $s1
    ctx->pc = 0x82baf0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
label_82baf4:
    // 0x82baf4: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x82baf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_82baf8:
    // 0x82baf8: 0x2a2102a  slt         $v0, $s5, $v0
    ctx->pc = 0x82baf8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_82bafc:
    // 0x82bafc: 0x1440ffe8  bnez        $v0, . + 4 + (-0x18 << 2)
label_82bb00:
    if (ctx->pc == 0x82BB00u) {
        ctx->pc = 0x82BB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82BAFCu;
        // 0x82bb00: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x82BB04u;
        goto label_82bb04;
    }
    ctx->pc = 0x82BAFCu;
    {
        const bool branch_taken_0x82bafc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x82BB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82BAFCu;
        // 0x82bb00: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82bafc) {
            ctx->pc = 0x82BAA0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_82baa0;
        }
    }
    ctx->pc = 0x82BB04u;
label_82bb04:
    // 0x82bb04: 0x10000009  b           . + 4 + (0x9 << 2)
label_82bb08:
    if (ctx->pc == 0x82BB08u) {
        ctx->pc = 0x82BB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82BB04u;
        // 0x82bb08: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x82BB0Cu;
        goto label_82bb0c;
    }
    ctx->pc = 0x82BB04u;
    {
        const bool branch_taken_0x82bb04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82BB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82BB04u;
        // 0x82bb08: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82bb04) {
            ctx->pc = 0x82BB2Cu;
            goto label_82bb2c;
        }
    }
    ctx->pc = 0x82BB0Cu;
label_82bb0c:
    // 0x82bb0c: 0x268206d0  addiu       $v0, $s4, 0x6D0
    ctx->pc = 0x82bb0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1744));
label_82bb10:
    // 0x82bb10: 0x269e06c8  addiu       $fp, $s4, 0x6C8
    ctx->pc = 0x82bb10u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 20), 1736));
label_82bb14:
    // 0x82bb14: 0x10000004  b           . + 4 + (0x4 << 2)
label_82bb18:
    if (ctx->pc == 0x82BB18u) {
        ctx->pc = 0x82BB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82BB14u;
        // 0x82bb18: 0xafa20008  sw          $v0, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x82BB1Cu;
        goto label_82bb1c;
    }
    ctx->pc = 0x82BB14u;
    {
        const bool branch_taken_0x82bb14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82BB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82BB14u;
        // 0x82bb18: 0xafa20008  sw          $v0, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82bb14) {
            ctx->pc = 0x82BB28u;
            goto label_82bb28;
        }
    }
    ctx->pc = 0x82BB1Cu;
label_82bb1c:
    // 0x82bb1c: 0x268306d0  addiu       $v1, $s4, 0x6D0
    ctx->pc = 0x82bb1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 1744));
label_82bb20:
    // 0x82bb20: 0x269e06c8  addiu       $fp, $s4, 0x6C8
    ctx->pc = 0x82bb20u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 20), 1736));
label_82bb24:
    // 0x82bb24: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x82bb24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
label_82bb28:
    // 0x82bb28: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x82bb28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_82bb2c:
    // 0x82bb2c: 0x24020140  addiu       $v0, $zero, 0x140
    ctx->pc = 0x82bb2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
label_82bb30:
    // 0x82bb30: 0x622018  mult        $a0, $v1, $v0
    ctx->pc = 0x82bb30u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_82bb34:
    // 0x82bb34: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x82bb34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_82bb38:
    // 0x82bb38: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x82bb38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_82bb3c:
    // 0x82bb3c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x82bb3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_82bb40:
    // 0x82bb40: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_82bb44:
    if (ctx->pc == 0x82BB44u) {
        ctx->pc = 0x82BB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82BB40u;
        // 0x82bb44: 0x2841021  addu        $v0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x82BB48u;
        goto label_82bb48;
    }
    ctx->pc = 0x82BB40u;
    {
        const bool branch_taken_0x82bb40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x82BB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82BB40u;
        // 0x82bb44: 0x2841021  addu        $v0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82bb40) {
            ctx->pc = 0x82BB60u;
            goto label_82bb60;
        }
    }
    ctx->pc = 0x82BB48u;
label_82bb48:
    // 0x82bb48: 0x8c4306dc  lw          $v1, 0x6DC($v0)
    ctx->pc = 0x82bb48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1756)));
label_82bb4c:
    // 0x82bb4c: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
label_82bb50:
    if (ctx->pc == 0x82BB50u) {
        ctx->pc = 0x82BB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82BB4Cu;
        // 0x82bb50: 0x3c050090  lui         $a1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x82BB54u;
        goto label_82bb54;
    }
    ctx->pc = 0x82BB4Cu;
    {
        const bool branch_taken_0x82bb4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x82BB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82BB4Cu;
        // 0x82bb50: 0x3c050090  lui         $a1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82bb4c) {
            ctx->pc = 0x82BB60u;
            goto label_82bb60;
        }
    }
    ctx->pc = 0x82BB54u;
label_82bb54:
    // 0x82bb54: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x82bb54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_82bb58:
    // 0x82bb58: 0xc20aa88  jal         func_82AA20
label_82bb5c:
    if (ctx->pc == 0x82BB5Cu) {
        ctx->pc = 0x82BB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82BB58u;
        // 0x82bb5c: 0x24a52e48  addiu       $a1, $a1, 0x2E48 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11848));
        ctx->in_delay_slot = false;
        ctx->pc = 0x82BB60u;
        goto label_82bb60;
    }
    ctx->pc = 0x82BB58u;
    SET_GPR_U32(ctx, 31, 0x82BB60u);
    ctx->pc = 0x82BB5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82BB58u;
    // 0x82bb5c: 0x24a52e48  addiu       $a1, $a1, 0x2E48 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11848));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82AA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82AA20u, 0x82BB58u, 0x82BB60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82BB60u;
label_82bb60:
    // 0x82bb60: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x82bb60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_82bb64:
    // 0x82bb64: 0x24020140  addiu       $v0, $zero, 0x140
    ctx->pc = 0x82bb64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
label_82bb68:
    // 0x82bb68: 0x622818  mult        $a1, $v1, $v0
    ctx->pc = 0x82bb68u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
label_82bb6c:
    // 0x82bb6c: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x82bb6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_82bb70:
    // 0x82bb70: 0x451821  addu        $v1, $v0, $a1
    ctx->pc = 0x82bb70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_82bb74:
    // 0x82bb74: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x82bb74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_82bb78:
    // 0x82bb78: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
label_82bb7c:
    if (ctx->pc == 0x82BB7Cu) {
        ctx->pc = 0x82BB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82BB78u;
        // 0x82bb7c: 0x2851021  addu        $v0, $s4, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x82BB80u;
        goto label_82bb80;
    }
    ctx->pc = 0x82BB78u;
    {
        const bool branch_taken_0x82bb78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x82BB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82BB78u;
        // 0x82bb7c: 0x2851021  addu        $v0, $s4, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82bb78) {
            ctx->pc = 0x82BBC0u;
            goto label_82bbc0;
        }
    }
    ctx->pc = 0x82BB80u;
label_82bb80:
    // 0x82bb80: 0x3c51021  addu        $v0, $fp, $a1
    ctx->pc = 0x82bb80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 5)));
label_82bb84:
    // 0x82bb84: 0x2851821  addu        $v1, $s4, $a1
    ctx->pc = 0x82bb84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 5)));
label_82bb88:
    // 0x82bb88: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x82bb88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_82bb8c:
    // 0x82bb8c: 0x8c6505a4  lw          $a1, 0x5A4($v1)
    ctx->pc = 0x82bb8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 1444)));
label_82bb90:
    // 0x82bb90: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x82bb90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
label_82bb94:
    // 0x82bb94: 0xdfbe0090  ld          $fp, 0x90($sp)
    ctx->pc = 0x82bb94u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_82bb98:
    // 0x82bb98: 0xdfb70080  ld          $s7, 0x80($sp)
    ctx->pc = 0x82bb98u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_82bb9c:
    // 0x82bb9c: 0xdfb60070  ld          $s6, 0x70($sp)
    ctx->pc = 0x82bb9cu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_82bba0:
    // 0x82bba0: 0xdfb50060  ld          $s5, 0x60($sp)
    ctx->pc = 0x82bba0u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_82bba4:
    // 0x82bba4: 0xdfb40050  ld          $s4, 0x50($sp)
    ctx->pc = 0x82bba4u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_82bba8:
    // 0x82bba8: 0xdfb30040  ld          $s3, 0x40($sp)
    ctx->pc = 0x82bba8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_82bbac:
    // 0x82bbac: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x82bbacu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_82bbb0:
    // 0x82bbb0: 0xdfb10020  ld          $s1, 0x20($sp)
    ctx->pc = 0x82bbb0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_82bbb4:
    // 0x82bbb4: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x82bbb4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_82bbb8:
    // 0x82bbb8: 0x820b54e  j           func_82D538
label_82bbbc:
    if (ctx->pc == 0x82BBBCu) {
        ctx->pc = 0x82BBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82BBB8u;
        // 0x82bbbc: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x82BBC0u;
        goto label_82bbc0;
    }
    ctx->pc = 0x82BBB8u;
    ctx->pc = 0x82BBBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82BBB8u;
    // 0x82bbbc: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D538u;
    FUN_0082d538_0x82d538(rdram, ctx, runtime); return;
    ctx->pc = 0x82BBC0u;
label_82bbc0:
    // 0x82bbc0: 0x8c4306dc  lw          $v1, 0x6DC($v0)
    ctx->pc = 0x82bbc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1756)));
label_82bbc4:
    // 0x82bbc4: 0x1060000f  beqz        $v1, . + 4 + (0xF << 2)
label_82bbc8:
    if (ctx->pc == 0x82BBC8u) {
        ctx->pc = 0x82BBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82BBC4u;
        // 0x82bbc8: 0x3c51021  addu        $v0, $fp, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x82BBCCu;
        goto label_82bbcc;
    }
    ctx->pc = 0x82BBC4u;
    {
        const bool branch_taken_0x82bbc4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x82BBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82BBC4u;
        // 0x82bbc8: 0x3c51021  addu        $v0, $fp, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82bbc4) {
            ctx->pc = 0x82BC04u;
            goto label_82bc04;
        }
    }
    ctx->pc = 0x82BBCCu;
label_82bbcc:
    // 0x82bbcc: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x82bbccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
label_82bbd0:
    // 0x82bbd0: 0x8e850830  lw          $a1, 0x830($s4)
    ctx->pc = 0x82bbd0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 2096)));
label_82bbd4:
    // 0x82bbd4: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x82bbd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_82bbd8:
    // 0x82bbd8: 0xdfbe0090  ld          $fp, 0x90($sp)
    ctx->pc = 0x82bbd8u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_82bbdc:
    // 0x82bbdc: 0xdfb70080  ld          $s7, 0x80($sp)
    ctx->pc = 0x82bbdcu;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_82bbe0:
    // 0x82bbe0: 0xdfb60070  ld          $s6, 0x70($sp)
    ctx->pc = 0x82bbe0u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_82bbe4:
    // 0x82bbe4: 0xdfb50060  ld          $s5, 0x60($sp)
    ctx->pc = 0x82bbe4u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_82bbe8:
    // 0x82bbe8: 0xdfb40050  ld          $s4, 0x50($sp)
    ctx->pc = 0x82bbe8u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_82bbec:
    // 0x82bbec: 0xdfb30040  ld          $s3, 0x40($sp)
    ctx->pc = 0x82bbecu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_82bbf0:
    // 0x82bbf0: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x82bbf0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_82bbf4:
    // 0x82bbf4: 0xdfb10020  ld          $s1, 0x20($sp)
    ctx->pc = 0x82bbf4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_82bbf8:
    // 0x82bbf8: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x82bbf8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_82bbfc:
    // 0x82bbfc: 0x820b54e  j           func_82D538
label_82bc00:
    if (ctx->pc == 0x82BC00u) {
        ctx->pc = 0x82BC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82BBFCu;
        // 0x82bc00: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x82BC04u;
        goto label_82bc04;
    }
    ctx->pc = 0x82BBFCu;
    ctx->pc = 0x82BC00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82BBFCu;
    // 0x82bc00: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D538u;
    FUN_0082d538_0x82d538(rdram, ctx, runtime); return;
    ctx->pc = 0x82BC04u;
label_82bc04:
    // 0x82bc04: 0x2851821  addu        $v1, $s4, $a1
    ctx->pc = 0x82bc04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 5)));
label_82bc08:
    // 0x82bc08: 0x8e850830  lw          $a1, 0x830($s4)
    ctx->pc = 0x82bc08u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 2096)));
label_82bc0c:
    // 0x82bc0c: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x82bc0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_82bc10:
    // 0x82bc10: 0x8c6605a4  lw          $a2, 0x5A4($v1)
    ctx->pc = 0x82bc10u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 1444)));
label_82bc14:
    // 0x82bc14: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x82bc14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
label_82bc18:
    // 0x82bc18: 0xdfbe0090  ld          $fp, 0x90($sp)
    ctx->pc = 0x82bc18u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_82bc1c:
    // 0x82bc1c: 0xdfb70080  ld          $s7, 0x80($sp)
    ctx->pc = 0x82bc1cu;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_82bc20:
    // 0x82bc20: 0xdfb60070  ld          $s6, 0x70($sp)
    ctx->pc = 0x82bc20u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_82bc24:
    // 0x82bc24: 0xdfb50060  ld          $s5, 0x60($sp)
    ctx->pc = 0x82bc24u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_82bc28:
    // 0x82bc28: 0xdfb40050  ld          $s4, 0x50($sp)
    ctx->pc = 0x82bc28u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_82bc2c:
    // 0x82bc2c: 0xdfb30040  ld          $s3, 0x40($sp)
    ctx->pc = 0x82bc2cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_82bc30:
    // 0x82bc30: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x82bc30u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_82bc34:
    // 0x82bc34: 0xdfb10020  ld          $s1, 0x20($sp)
    ctx->pc = 0x82bc34u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_82bc38:
    // 0x82bc38: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x82bc38u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_82bc3c:
    // 0x82bc3c: 0x820b512  j           func_82D448
label_82bc40:
    if (ctx->pc == 0x82BC40u) {
        ctx->pc = 0x82BC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82BC3Cu;
        // 0x82bc40: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x82BC44u;
        goto label_82bc44;
    }
    ctx->pc = 0x82BC3Cu;
    ctx->pc = 0x82BC40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82BC3Cu;
    // 0x82bc40: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D448u;
    FUN_0082d448_0x82d448(rdram, ctx, runtime); return;
    ctx->pc = 0x82BC44u;
label_82bc44:
    // 0x82bc44: 0x0  nop
    ctx->pc = 0x82bc44u;
    // NOP
}
