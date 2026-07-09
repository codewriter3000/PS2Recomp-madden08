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

// Function: sub_00708248
// Address: 0x708248 - 0x708370
void sub_00708248_0x708248(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00708248_0x708248");
#endif

    switch (ctx->pc) {
        case 0x7082a8u: goto label_7082a8;
        case 0x7082b0u: goto label_7082b0;
        case 0x7082e4u: goto label_7082e4;
        case 0x7082f8u: goto label_7082f8;
        case 0x708300u: goto label_708300;
        case 0x708314u: goto label_708314;
        case 0x70834cu: goto label_70834c;
        default: break;
    }

    ctx->pc = 0x708248u;

    // 0x708248: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x708248u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x70824c: 0x2407001c  addiu       $a3, $zero, 0x1C
    ctx->pc = 0x70824cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x708250: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x708250u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x708254: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x708254u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x708258: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x708258u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70825c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x70825cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x708260: 0x2273818  mult        $a3, $s1, $a3
    ctx->pc = 0x708260u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x708264: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x708264u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x708268: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x708268u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70826c: 0x2404004c  addiu       $a0, $zero, 0x4C
    ctx->pc = 0x70826cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x708270: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x708270u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x708274: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x708274u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x708278: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x708278u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x70827c: 0x2442018  mult        $a0, $s2, $a0
    ctx->pc = 0x70827cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x708280: 0xafa60000  sw          $a2, 0x0($sp)
    ctx->pc = 0x708280u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
    // 0x708284: 0x2442e400  addiu       $v0, $v0, -0x1C00
    ctx->pc = 0x708284u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960128));
    // 0x708288: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x708288u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x70828c: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x70828cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x708290: 0x648021  addu        $s0, $v1, $a0
    ctx->pc = 0x708290u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x708294: 0x9202000c  lbu         $v0, 0xC($s0)
    ctx->pc = 0x708294u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x708298: 0x5040002e  beql        $v0, $zero, . + 4 + (0x2E << 2)
    ctx->pc = 0x708298u;
    {
        const bool branch_taken_0x708298 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x708298) {
            ctx->pc = 0x70829Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x708298u;
            // 0x70829c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x708354u;
            goto label_708354;
        }
    }
    ctx->pc = 0x7082A0u;
    // 0x7082a0: 0xc1f29d0  jal         func_7CA740
    ctx->pc = 0x7082A0u;
    SET_GPR_U32(ctx, 31, 0x7082A8u);
    ctx->pc = 0x7CA740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA740u, 0x7082A0u, 0x7082A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7082A8u;
label_7082a8:
    // 0x7082a8: 0xc1f2a06  jal         func_7CA818
    ctx->pc = 0x7082A8u;
    SET_GPR_U32(ctx, 31, 0x7082B0u);
    ctx->pc = 0x7082ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7082A8u;
    // 0x7082ac: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA818u, 0x7082A8u, 0x7082B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7082B0u;
label_7082b0:
    // 0x7082b0: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x7082b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x7082b4: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x7082b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x7082b8: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7082B8u;
    {
        const bool branch_taken_0x7082b8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x7082BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7082B8u;
        // 0x7082bc: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7082b8) {
            ctx->pc = 0x7082C8u;
            goto label_7082c8;
        }
    }
    ctx->pc = 0x7082C0u;
    // 0x7082c0: 0x16220009  bne         $s1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7082C0u;
    {
        const bool branch_taken_0x7082c0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x7082C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7082C0u;
        // 0x7082c4: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7082c0) {
            ctx->pc = 0x7082E8u;
            goto label_7082e8;
        }
    }
    ctx->pc = 0x7082C8u;
label_7082c8:
    // 0x7082c8: 0x3c044741  lui         $a0, 0x4741
    ctx->pc = 0x7082c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18241 << 16));
    // 0x7082cc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7082ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7082d0: 0x3484454c  ori         $a0, $a0, 0x454C
    ctx->pc = 0x7082d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17740);
    // 0x7082d4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7082d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7082d8: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x7082d8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7082dc: 0xc1fe3a6  jal         func_7F8E98
    ctx->pc = 0x7082DCu;
    SET_GPR_U32(ctx, 31, 0x7082E4u);
    ctx->pc = 0x7082E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7082DCu;
    // 0x7082e0: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F8E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8E98u, 0x7082DCu, 0x7082E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7082E4u;
label_7082e4:
    // 0x7082e4: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x7082e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_7082e8:
    // 0x7082e8: 0x24050015  addiu       $a1, $zero, 0x15
    ctx->pc = 0x7082e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x7082ec: 0x26040021  addiu       $a0, $s0, 0x21
    ctx->pc = 0x7082ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 33));
    // 0x7082f0: 0xc1f2ad2  jal         func_7CAB48
    ctx->pc = 0x7082F0u;
    SET_GPR_U32(ctx, 31, 0x7082F8u);
    ctx->pc = 0x7082F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7082F0u;
    // 0x7082f4: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CAB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CAB48u, 0x7082F0u, 0x7082F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7082F8u;
label_7082f8:
    // 0x7082f8: 0xc1f29da  jal         func_7CA768
    ctx->pc = 0x7082F8u;
    SET_GPR_U32(ctx, 31, 0x708300u);
    ctx->pc = 0x7082FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7082F8u;
    // 0x7082fc: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA768u, 0x7082F8u, 0x708300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x708300u;
label_708300:
    // 0x708300: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x708300u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x708304: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x708304u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x708308: 0x26060036  addiu       $a2, $s0, 0x36
    ctx->pc = 0x708308u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 54));
    // 0x70830c: 0xc1f3338  jal         func_7CCCE0
    ctx->pc = 0x70830Cu;
    SET_GPR_U32(ctx, 31, 0x708314u);
    ctx->pc = 0x708310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70830Cu;
    // 0x708310: 0x24070015  addiu       $a3, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CCCE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CCCE0u, 0x70830Cu, 0x708314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x708314u;
label_708314:
    // 0x708314: 0x9382ca74  lbu         $v0, -0x358C($gp)
    ctx->pc = 0x708314u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294953588)));
    // 0x708318: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x708318u;
    {
        const bool branch_taken_0x708318 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x708318) {
            ctx->pc = 0x70831Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x708318u;
            // 0x70831c: 0xa200000f  sb          $zero, 0xF($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 15), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x708320u;
            goto label_708320;
        }
    }
    ctx->pc = 0x708320u;
label_708320:
    // 0x708320: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x708320u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x708324: 0x2405004c  addiu       $a1, $zero, 0x4C
    ctx->pc = 0x708324u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x708328: 0x2242018  mult        $a0, $s1, $a0
    ctx->pc = 0x708328u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x70832c: 0x2452818  mult        $a1, $s2, $a1
    ctx->pc = 0x70832cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x708330: 0x2662e400  addiu       $v0, $s3, -0x1C00
    ctx->pc = 0x708330u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294960128));
    // 0x708334: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x708334u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x708338: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x708338u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x70833c: 0x658021  addu        $s0, $v1, $a1
    ctx->pc = 0x70833cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x708340: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x708340u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x708344: 0xc1c1ef8  jal         func_707BE0
    ctx->pc = 0x708344u;
    SET_GPR_U32(ctx, 31, 0x70834Cu);
    ctx->pc = 0x708348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x708344u;
    // 0x708348: 0x26050021  addiu       $a1, $s0, 0x21 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 33));
    ctx->in_delay_slot = false;
    ctx->pc = 0x707BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x707BE0u, 0x708344u, 0x70834Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70834Cu;
label_70834c:
    // 0x70834c: 0xa200000e  sb          $zero, 0xE($s0)
    ctx->pc = 0x70834cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 14), (uint8_t)GPR_U32(ctx, 0));
    // 0x708350: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x708350u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_708354:
    // 0x708354: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x708354u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x708358: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x708358u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x70835c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x70835cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x708360: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x708360u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x708364: 0x3e00008  jr          $ra
    ctx->pc = 0x708364u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x708368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x708364u;
        // 0x708368: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x708364u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70836Cu;
    // 0x70836c: 0x0  nop
    ctx->pc = 0x70836cu;
    // NOP
}
