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

// Function: FUN_002184a8
// Address: 0x2184a8 - 0x21875c
void FUN_002184a8_0x2184a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002184a8_0x2184a8");
#endif

    switch (ctx->pc) {
        case 0x2184f4u: goto label_2184f4;
        case 0x21850cu: goto label_21850c;
        case 0x218540u: goto label_218540;
        case 0x21855cu: goto label_21855c;
        case 0x2186ccu: goto label_2186cc;
        case 0x21872cu: goto label_21872c;
        default: break;
    }

    ctx->pc = 0x2184a8u;

    // 0x2184a8: 0x27bdfe90  addiu       $sp, $sp, -0x170
    ctx->pc = 0x2184a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966928));
    // 0x2184ac: 0x7fb20140  sq          $s2, 0x140($sp)
    ctx->pc = 0x2184acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 18));
    // 0x2184b0: 0x7fb40120  sq          $s4, 0x120($sp)
    ctx->pc = 0x2184b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 20));
    // 0x2184b4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2184b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2184b8: 0x7fb00160  sq          $s0, 0x160($sp)
    ctx->pc = 0x2184b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 16));
    // 0x2184bc: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x2184bcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2184c0: 0x7fb10150  sq          $s1, 0x150($sp)
    ctx->pc = 0x2184c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 17));
    // 0x2184c4: 0x27a500e0  addiu       $a1, $sp, 0xE0
    ctx->pc = 0x2184c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x2184c8: 0x7fb50110  sq          $s5, 0x110($sp)
    ctx->pc = 0x2184c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 21));
    // 0x2184cc: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x2184ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2184d0: 0x7fb60100  sq          $s6, 0x100($sp)
    ctx->pc = 0x2184d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 22));
    // 0x2184d4: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x2184d4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2184d8: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x2184d8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x2184dc: 0x8c847b80  lw          $a0, 0x7B80($a0)
    ctx->pc = 0x2184dcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x907B80u));
    // 0x2184e0: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x2184e0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2184e4: 0x7fb30130  sq          $s3, 0x130($sp)
    ctx->pc = 0x2184e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 19));
    // 0x2184e8: 0xffbf00f0  sd          $ra, 0xF0($sp)
    ctx->pc = 0x2184e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 240), GPR_U64(ctx, 31));
    // 0x2184ec: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x2184ECu;
    SET_GPR_U32(ctx, 31, 0x2184F4u);
    ctx->pc = 0x2184F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2184ECu;
    // 0x2184f0: 0x313000ff  andi        $s0, $t1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x2184ECu, 0x2184F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2184F4u;
label_2184f4:
    // 0x2184f4: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x2184f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x2184f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2184f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2184fc: 0x24a5da68  addiu       $a1, $a1, -0x2598
    ctx->pc = 0x2184fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957672));
    // 0x218500: 0x24061234  addiu       $a2, $zero, 0x1234
    ctx->pc = 0x218500u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4660));
    // 0x218504: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x218504u;
    SET_GPR_U32(ctx, 31, 0x21850Cu);
    ctx->pc = 0x218508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218504u;
    // 0x218508: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x218504u, 0x21850Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21850Cu;
label_21850c:
    // 0x21850c: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x21850Cu;
    {
        const bool branch_taken_0x21850c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x218510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21850Cu;
        // 0x218510: 0x2c530001  sltiu       $s3, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x21850c) {
            ctx->pc = 0x218524u;
            goto label_218524;
        }
    }
    ctx->pc = 0x218514u;
    // 0x218514: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x218514u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x218518: 0x8fa600e0  lw          $a2, 0xE0($sp)
    ctx->pc = 0x218518u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x21851c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x21851Cu;
    {
        const bool branch_taken_0x21851c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x218520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21851Cu;
        // 0x218520: 0x24a5daa8  addiu       $a1, $a1, -0x2558 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957736));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21851c) {
            ctx->pc = 0x218530u;
            goto label_218530;
        }
    }
    ctx->pc = 0x218524u;
label_218524:
    // 0x218524: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x218524u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x218528: 0x8fa600e0  lw          $a2, 0xE0($sp)
    ctx->pc = 0x218528u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x21852c: 0x24a5dd60  addiu       $a1, $a1, -0x22A0
    ctx->pc = 0x21852cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958432));
label_218530:
    // 0x218530: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x218530u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218534: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x218534u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218538: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x218538u;
    SET_GPR_U32(ctx, 31, 0x218540u);
    ctx->pc = 0x21853Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218538u;
    // 0x21853c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x218538u, 0x218540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218540u;
label_218540:
    // 0x218540: 0x12600006  beqz        $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x218540u;
    {
        const bool branch_taken_0x218540 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x218544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218540u;
        // 0x218544: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218540) {
            ctx->pc = 0x21855Cu;
            goto label_21855c;
        }
    }
    ctx->pc = 0x218548u;
    // 0x218548: 0x3c05494b  lui         $a1, 0x494B
    ctx->pc = 0x218548u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18763 << 16));
    // 0x21854c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21854cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218550: 0x34a55350  ori         $a1, $a1, 0x5350
    ctx->pc = 0x218550u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21328);
    // 0x218554: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x218554u;
    SET_GPR_U32(ctx, 31, 0x21855Cu);
    ctx->pc = 0x218558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218554u;
    // 0x218558: 0x24061234  addiu       $a2, $zero, 0x1234 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4660));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x218554u, 0x21855Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21855Cu;
label_21855c:
    // 0x21855c: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x21855Cu;
    {
        const bool branch_taken_0x21855c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x218560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21855Cu;
        // 0x218560: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21855c) {
            ctx->pc = 0x21857Cu;
            goto label_21857c;
        }
    }
    ctx->pc = 0x218564u;
    // 0x218564: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x218564u;
    {
        const bool branch_taken_0x218564 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x218568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218564u;
        // 0x218568: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218564) {
            ctx->pc = 0x21857Cu;
            goto label_21857c;
        }
    }
    ctx->pc = 0x21856Cu;
    // 0x21856c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21856Cu;
    {
        const bool branch_taken_0x21856c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x218570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21856Cu;
        // 0x218570: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21856c) {
            ctx->pc = 0x21857Cu;
            goto label_21857c;
        }
    }
    ctx->pc = 0x218574u;
    // 0x218574: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x218574u;
    {
        const bool branch_taken_0x218574 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x218578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218574u;
        // 0x218578: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218574) {
            ctx->pc = 0x218580u;
            goto label_218580;
        }
    }
    ctx->pc = 0x21857Cu;
label_21857c:
    // 0x21857c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21857cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_218580:
    // 0x218580: 0x1040006b  beqz        $v0, . + 4 + (0x6B << 2)
    ctx->pc = 0x218580u;
    {
        const bool branch_taken_0x218580 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x218584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218580u;
        // 0x218584: 0x9fa300e0  lwu         $v1, 0xE0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, READ32(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218580) {
            ctx->pc = 0x218730u;
            goto label_218730;
        }
    }
    ctx->pc = 0x218588u;
    // 0x218588: 0x3c027066  lui         $v0, 0x7066
    ctx->pc = 0x218588u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28774 << 16));
    // 0x21858c: 0x34426370  ori         $v0, $v0, 0x6370
    ctx->pc = 0x21858cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25456);
    // 0x218590: 0x3c060004  lui         $a2, 0x4
    ctx->pc = 0x218590u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)4 << 16));
    // 0x218594: 0x27a80020  addiu       $t0, $sp, 0x20
    ctx->pc = 0x218594u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x218598: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x218598u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x21859c: 0x34c6000f  ori         $a2, $a2, 0xF
    ctx->pc = 0x21859cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)15);
    // 0x2185a0: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x2185a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x2185a4: 0x2407000a  addiu       $a3, $zero, 0xA
    ctx->pc = 0x2185a4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2185a8: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x2185a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x2185ac: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x2185acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x2185b0: 0xad060020  sw          $a2, 0x20($t0)
    ctx->pc = 0x2185b0u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 32), GPR_U32(ctx, 6));
    // 0x2185b4: 0x240e0006  addiu       $t6, $zero, 0x6
    ctx->pc = 0x2185b4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2185b8: 0xafa70020  sw          $a3, 0x20($sp)
    ctx->pc = 0x2185b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 7));
    // 0x2185bc: 0x3c026166  lui         $v0, 0x6166
    ctx->pc = 0x2185bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24934 << 16));
    // 0x2185c0: 0x34426b73  ori         $v0, $v0, 0x6B73
    ctx->pc = 0x2185c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)27507);
    // 0x2185c4: 0xad050008  sw          $a1, 0x8($t0)
    ctx->pc = 0x2185c4u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 5));
    // 0x2185c8: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x2185c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x2185cc: 0xad0e0010  sw          $t6, 0x10($t0)
    ctx->pc = 0x2185ccu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 16), GPR_U32(ctx, 14));
    // 0x2185d0: 0x3c0a0004  lui         $t2, 0x4
    ctx->pc = 0x2185d0u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)4 << 16));
    // 0x2185d4: 0xffa30038  sd          $v1, 0x38($sp)
    ctx->pc = 0x2185d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 3));
    // 0x2185d8: 0x354a0010  ori         $t2, $t2, 0x10
    ctx->pc = 0x2185d8u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)16);
    // 0x2185dc: 0x8fa200e0  lw          $v0, 0xE0($sp)
    ctx->pc = 0x2185dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x2185e0: 0x3c046d66  lui         $a0, 0x6D66
    ctx->pc = 0x2185e0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28006 << 16));
    // 0x2185e4: 0x34846b73  ori         $a0, $a0, 0x6B73
    ctx->pc = 0x2185e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)27507);
    // 0x2185e8: 0xacaa0020  sw          $t2, 0x20($a1)
    ctx->pc = 0x2185e8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 10));
    // 0x2185ec: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x2185ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2185f0: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x2185f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x2185f4: 0xafae0070  sw          $t6, 0x70($sp)
    ctx->pc = 0x2185f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 14));
    // 0x2185f8: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x2185f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x2185fc: 0x3c037078  lui         $v1, 0x7078
    ctx->pc = 0x2185fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28792 << 16));
    // 0x218600: 0x34636370  ori         $v1, $v1, 0x6370
    ctx->pc = 0x218600u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)25456);
    // 0x218604: 0xffa20078  sd          $v0, 0x78($sp)
    ctx->pc = 0x218604u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 2));
    // 0x218608: 0x240d0064  addiu       $t5, $zero, 0x64
    ctx->pc = 0x218608u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x21860c: 0xacaf0010  sw          $t7, 0x10($a1)
    ctx->pc = 0x21860cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 15));
    // 0x218610: 0x27a40048  addiu       $a0, $sp, 0x48
    ctx->pc = 0x218610u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x218614: 0xafad0088  sw          $t5, 0x88($sp)
    ctx->pc = 0x218614u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 13));
    // 0x218618: 0x27ac0098  addiu       $t4, $sp, 0x98
    ctx->pc = 0x218618u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x21861c: 0x9fa200e0  lwu         $v0, 0xE0($sp)
    ctx->pc = 0x21861cu;
    SET_GPR_U32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x218620: 0x3c056165  lui         $a1, 0x6165
    ctx->pc = 0x218620u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24933 << 16));
    // 0x218624: 0x34a56b73  ori         $a1, $a1, 0x6B73
    ctx->pc = 0x218624u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)27507);
    // 0x218628: 0x3c116d65  lui         $s1, 0x6D65
    ctx->pc = 0x218628u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)28005 << 16));
    // 0x21862c: 0x36316b73  ori         $s1, $s1, 0x6B73
    ctx->pc = 0x21862cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)27507);
    // 0x218630: 0x2412ffff  addiu       $s2, $zero, -0x1
    ctx->pc = 0x218630u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x218634: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x218634u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x218638: 0x27b000c0  addiu       $s0, $sp, 0xC0
    ctx->pc = 0x218638u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x21863c: 0x431825  or          $v1, $v0, $v1
    ctx->pc = 0x21863cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x218640: 0x3c0bffff  lui         $t3, 0xFFFF
    ctx->pc = 0x218640u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)65535 << 16));
    // 0x218644: 0xffa30008  sd          $v1, 0x8($sp)
    ctx->pc = 0x218644u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 3));
    // 0x218648: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x218648u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x21864c: 0xac860020  sw          $a2, 0x20($a0)
    ctx->pc = 0x21864cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 6));
    // 0x218650: 0x356bffff  ori         $t3, $t3, 0xFFFF
    ctx->pc = 0x218650u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)65535);
    // 0x218654: 0xafa70048  sw          $a3, 0x48($sp)
    ctx->pc = 0x218654u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 7));
    // 0x218658: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x218658u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21865c: 0xac8e0010  sw          $t6, 0x10($a0)
    ctx->pc = 0x21865cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 14));
    // 0x218660: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x218660u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218664: 0xac8c0008  sw          $t4, 0x8($a0)
    ctx->pc = 0x218664u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 12));
    // 0x218668: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x218668u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21866c: 0xffa20060  sd          $v0, 0x60($sp)
    ctx->pc = 0x21866cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 2));
    // 0x218670: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x218670u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218674: 0x8fa200e0  lw          $v0, 0xE0($sp)
    ctx->pc = 0x218674u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x218678: 0xad8a0020  sw          $t2, 0x20($t4)
    ctx->pc = 0x218678u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 32), GPR_U32(ctx, 10));
    // 0x21867c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x21867cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x218680: 0xafae0098  sw          $t6, 0x98($sp)
    ctx->pc = 0x218680u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 14));
    // 0x218684: 0x511025  or          $v0, $v0, $s1
    ctx->pc = 0x218684u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 17));
    // 0x218688: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x218688u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x21868c: 0xac2d28c0  sw          $t5, 0x28C0($at)
    ctx->pc = 0x21868cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 13)); ps2TraceGuestWrite(rdram, 0x9128C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9128C0u, _value); } while (0);
    // 0x218690: 0xffa200a0  sd          $v0, 0xA0($sp)
    ctx->pc = 0x218690u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 2));
    // 0x218694: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x218694u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218698: 0xad8f0010  sw          $t7, 0x10($t4)
    ctx->pc = 0x218698u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 16), GPR_U32(ctx, 15));
    // 0x21869c: 0xafad00b0  sw          $t5, 0xB0($sp)
    ctx->pc = 0x21869cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 13));
    // 0x2186a0: 0x8fa200e0  lw          $v0, 0xE0($sp)
    ctx->pc = 0x2186a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x2186a4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x2186a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x2186a8: 0xafa200c0  sw          $v0, 0xC0($sp)
    ctx->pc = 0x2186a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 2));
    // 0x2186ac: 0xafa000c8  sw          $zero, 0xC8($sp)
    ctx->pc = 0x2186acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 0));
    // 0x2186b0: 0xae0f0004  sw          $t7, 0x4($s0)
    ctx->pc = 0x2186b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 15));
    // 0x2186b4: 0xafa000d4  sw          $zero, 0xD4($sp)
    ctx->pc = 0x2186b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 0));
    // 0x2186b8: 0xafab00cc  sw          $t3, 0xCC($sp)
    ctx->pc = 0x2186b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 204), GPR_U32(ctx, 11));
    // 0x2186bc: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x2186bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x2186c0: 0x8c847b80  lw          $a0, 0x7B80($a0)
    ctx->pc = 0x2186c0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x907B80u));
    // 0x2186c4: 0xc1fea7e  jal         func_7FA9F8
    ctx->pc = 0x2186C4u;
    SET_GPR_U32(ctx, 31, 0x2186CCu);
    ctx->pc = 0x2186C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2186C4u;
    // 0x2186c8: 0xafaf00d0  sw          $t7, 0xD0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA9F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA9F8u, 0x2186C4u, 0x2186CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2186CCu;
label_2186cc:
    // 0x2186cc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2186ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2186d0: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2186D0u;
    {
        const bool branch_taken_0x2186d0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2186D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2186D0u;
        // 0x2186d4: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2186d0) {
            ctx->pc = 0x2186F0u;
            goto label_2186f0;
        }
    }
    ctx->pc = 0x2186D8u;
    // 0x2186d8: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2186D8u;
    {
        const bool branch_taken_0x2186d8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2186DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2186D8u;
        // 0x2186dc: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2186d8) {
            ctx->pc = 0x2186F0u;
            goto label_2186f0;
        }
    }
    ctx->pc = 0x2186E0u;
    // 0x2186e0: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2186E0u;
    {
        const bool branch_taken_0x2186e0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2186E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2186E0u;
        // 0x2186e4: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2186e0) {
            ctx->pc = 0x2186F0u;
            goto label_2186f0;
        }
    }
    ctx->pc = 0x2186E8u;
    // 0x2186e8: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2186E8u;
    {
        const bool branch_taken_0x2186e8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x2186ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2186E8u;
        // 0x2186ec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2186e8) {
            ctx->pc = 0x2186F4u;
            goto label_2186f4;
        }
    }
    ctx->pc = 0x2186F0u;
label_2186f0:
    // 0x2186f0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2186f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2186f4:
    // 0x2186f4: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x2186F4u;
    {
        const bool branch_taken_0x2186f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2186F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2186F4u;
        // 0x2186f8: 0x3c050014  lui         $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2186f4) {
            ctx->pc = 0x218730u;
            goto label_218730;
        }
    }
    ctx->pc = 0x2186FCu;
    // 0x2186fc: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x2186fcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x218700: 0x9483e  dsrl32      $t1, $t1, 0
    ctx->pc = 0x218700u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) >> (32 + 0));
    // 0x218704: 0x2894824  and         $t1, $s4, $t1
    ctx->pc = 0x218704u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 20) & GPR_U64(ctx, 9));
    // 0x218708: 0x8fa700e0  lw          $a3, 0xE0($sp)
    ctx->pc = 0x218708u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x21870c: 0x24a5aec8  addiu       $a1, $a1, -0x5138
    ctx->pc = 0x21870cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946504));
    // 0x218710: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x218710u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218714: 0x14403f  dsra32      $t0, $s4, 0
    ctx->pc = 0x218714u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 20) >> (32 + 0));
    // 0x218718: 0x9483c  dsll32      $t1, $t1, 0
    ctx->pc = 0x218718u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << (32 + 0));
    // 0x21871c: 0x9483f  dsra32      $t1, $t1, 0
    ctx->pc = 0x21871cu;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 0));
    // 0x218720: 0x2c0502d  daddu       $t2, $s6, $zero
    ctx->pc = 0x218720u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218724: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x218724u;
    SET_GPR_U32(ctx, 31, 0x21872Cu);
    ctx->pc = 0x218728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218724u;
    // 0x218728: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x218724u, 0x21872Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21872Cu;
label_21872c:
    // 0x21872c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21872cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_218730:
    // 0x218730: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x218730u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218734: 0x7bb10150  lq          $s1, 0x150($sp)
    ctx->pc = 0x218734u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x218738: 0x7bb00160  lq          $s0, 0x160($sp)
    ctx->pc = 0x218738u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x21873c: 0x7bb20140  lq          $s2, 0x140($sp)
    ctx->pc = 0x21873cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x218740: 0x7bb30130  lq          $s3, 0x130($sp)
    ctx->pc = 0x218740u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x218744: 0x7bb40120  lq          $s4, 0x120($sp)
    ctx->pc = 0x218744u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x218748: 0x7bb50110  lq          $s5, 0x110($sp)
    ctx->pc = 0x218748u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x21874c: 0x7bb60100  lq          $s6, 0x100($sp)
    ctx->pc = 0x21874cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x218750: 0xdfbf00f0  ld          $ra, 0xF0($sp)
    ctx->pc = 0x218750u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x218754: 0x3e00008  jr          $ra
    ctx->pc = 0x218754u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x218758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218754u;
        // 0x218758: 0x27bd0170  addiu       $sp, $sp, 0x170 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x218754u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21875Cu;
}
