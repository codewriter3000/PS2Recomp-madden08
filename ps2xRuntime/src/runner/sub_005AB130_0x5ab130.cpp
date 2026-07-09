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

// Function: sub_005AB130
// Address: 0x5ab130 - 0x5ab308
void sub_005AB130_0x5ab130(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005AB130_0x5ab130");
#endif

    switch (ctx->pc) {
        case 0x5ab1a8u: goto label_5ab1a8;
        case 0x5ab1b0u: goto label_5ab1b0;
        case 0x5ab204u: goto label_5ab204;
        case 0x5ab214u: goto label_5ab214;
        case 0x5ab220u: goto label_5ab220;
        case 0x5ab228u: goto label_5ab228;
        case 0x5ab26cu: goto label_5ab26c;
        case 0x5ab274u: goto label_5ab274;
        case 0x5ab288u: goto label_5ab288;
        case 0x5ab290u: goto label_5ab290;
        case 0x5ab2a4u: goto label_5ab2a4;
        default: break;
    }

    ctx->pc = 0x5ab130u;

    // 0x5ab130: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x5ab130u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x5ab134: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x5ab134u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x5ab138: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x5ab138u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x5ab13c: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x5ab13cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x5ab140: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x5ab140u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ab144: 0x309100ff  andi        $s1, $a0, 0xFF
    ctx->pc = 0x5ab144u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5ab148: 0x2442d288  addiu       $v0, $v0, -0x2D78
    ctx->pc = 0x5ab148u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955656));
    // 0x5ab14c: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x5ab14cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x5ab150: 0x24420028  addiu       $v0, $v0, 0x28
    ctx->pc = 0x5ab150u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 40));
    // 0x5ab154: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x5ab154u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x5ab158: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x5ab158u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x5ab15c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x5ab15cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x5ab160: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5ab160u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5ab164: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x5ab164u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x5ab168: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x5ab168u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ab16c: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x5ab16cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x5ab170: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x5ab170u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ab174: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x5ab174u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x5ab178: 0x30f300ff  andi        $s3, $a3, 0xFF
    ctx->pc = 0x5ab178u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x5ab17c: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x5ab17cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x5ab180: 0x3116ffff  andi        $s6, $t0, 0xFFFF
    ctx->pc = 0x5ab180u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)65535);
    // 0x5ab184: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5ab184u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5ab188: 0x313e00ff  andi        $fp, $t1, 0xFF
    ctx->pc = 0x5ab188u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
    // 0x5ab18c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x5ab18cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x5ab190: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5ab190u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5ab194: 0x1082000b  beq         $a0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5AB194u;
    {
        const bool branch_taken_0x5ab194 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x5AB198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AB194u;
        // 0x5ab198: 0x315200ff  andi        $s2, $t2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ab194) {
            ctx->pc = 0x5AB1C4u;
            goto label_5ab1c4;
        }
    }
    ctx->pc = 0x5AB19Cu;
    // 0x5ab19c: 0x18800009  blez        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5AB19Cu;
    {
        const bool branch_taken_0x5ab19c = (GPR_S32(ctx, 4) <= 0);
        ctx->pc = 0x5AB1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AB19Cu;
        // 0x5ab1a0: 0x60802d  daddu       $s0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ab19c) {
            ctx->pc = 0x5AB1C4u;
            goto label_5ab1c4;
        }
    }
    ctx->pc = 0x5AB1A4u;
    // 0x5ab1a4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5ab1a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_5ab1a8:
    // 0x5ab1a8: 0xc16ab6c  jal         func_5AADB0
    ctx->pc = 0x5AB1A8u;
    SET_GPR_U32(ctx, 31, 0x5AB1B0u);
    ctx->pc = 0x5AB1ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AB1A8u;
    // 0x5ab1ac: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AADB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AADB0u, 0x5AB1A8u, 0x5AB1B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AB1B0u;
label_5ab1b0:
    // 0x5ab1b0: 0x8e070000  lw          $a3, 0x0($s0)
    ctx->pc = 0x5ab1b0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5ab1b4: 0x0  nop
    ctx->pc = 0x5ab1b4u;
    // NOP
    // 0x5ab1b8: 0x0  nop
    ctx->pc = 0x5ab1b8u;
    // NOP
    // 0x5ab1bc: 0x1ce0fffa  bgtz        $a3, . + 4 + (-0x6 << 2)
    ctx->pc = 0x5AB1BCu;
    {
        const bool branch_taken_0x5ab1bc = (GPR_S32(ctx, 7) > 0);
        ctx->pc = 0x5AB1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AB1BCu;
        // 0x5ab1c0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ab1bc) {
            ctx->pc = 0x5AB1A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5ab1a8;
        }
    }
    ctx->pc = 0x5AB1C4u;
label_5ab1c4:
    // 0x5ab1c4: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x5ab1c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x5ab1c8: 0x26e3d288  addiu       $v1, $s7, -0x2D78
    ctx->pc = 0x5ab1c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 23), 4294955656));
    // 0x5ab1cc: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x5ab1ccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5ab1d0: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x5ab1d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5ab1d4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5ab1d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ab1d8: 0x119080  sll         $s2, $s1, 2
    ctx->pc = 0x5ab1d8u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x5ab1dc: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x5ab1dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5ab1e0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5ab1e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5ab1e4: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x5ab1e4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
    // 0x5ab1e8: 0x16a00037  bnez        $s5, . + 4 + (0x37 << 2)
    ctx->pc = 0x5AB1E8u;
    {
        const bool branch_taken_0x5ab1e8 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x5AB1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AB1E8u;
        // 0x5ab1ec: 0xac600030  sw          $zero, 0x30($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 48), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ab1e8) {
            ctx->pc = 0x5AB2C8u;
            goto label_5ab2c8;
        }
    }
    ctx->pc = 0x5AB1F0u;
    // 0x5ab1f0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5ab1f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ab1f4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x5ab1f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ab1f8: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x5ab1f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ab1fc: 0xc169d7e  jal         func_5A75F8
    ctx->pc = 0x5AB1FCu;
    SET_GPR_U32(ctx, 31, 0x5AB204u);
    ctx->pc = 0x5AB200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AB1FCu;
    // 0x5ab200: 0x168400  sll         $s0, $s6, 16 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 22), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A75F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A75F8u, 0x5AB1FCu, 0x5AB204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AB204u;
label_5ab204:
    // 0x5ab204: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5ab204u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ab208: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x5ab208u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ab20c: 0xc169c94  jal         func_5A7250
    ctx->pc = 0x5AB20Cu;
    SET_GPR_U32(ctx, 31, 0x5AB214u);
    ctx->pc = 0x5AB210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AB20Cu;
    // 0x5ab210: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A7250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A7250u, 0x5AB20Cu, 0x5AB214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AB214u;
label_5ab214:
    // 0x5ab214: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x5AB214u;
    {
        const bool branch_taken_0x5ab214 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5AB218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AB214u;
        // 0x5ab218: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ab214) {
            ctx->pc = 0x5AB264u;
            goto label_5ab264;
        }
    }
    ctx->pc = 0x5AB21Cu;
    // 0x5ab21c: 0x0  nop
    ctx->pc = 0x5ab21cu;
    // NOP
label_5ab220:
    // 0x5ab220: 0xc169d3e  jal         func_5A74F8
    ctx->pc = 0x5AB220u;
    SET_GPR_U32(ctx, 31, 0x5AB228u);
    ctx->pc = 0x5AB224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AB220u;
    // 0x5ab224: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A74F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A74F8u, 0x5AB220u, 0x5AB228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AB228u;
label_5ab228:
    // 0x5ab228: 0x0  nop
    ctx->pc = 0x5ab228u;
    // NOP
    // 0x5ab22c: 0x0  nop
    ctx->pc = 0x5ab22cu;
    // NOP
    // 0x5ab230: 0x0  nop
    ctx->pc = 0x5ab230u;
    // NOP
    // 0x5ab234: 0x5040fffa  beql        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x5AB234u;
    {
        const bool branch_taken_0x5ab234 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5ab234) {
            ctx->pc = 0x5AB238u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5AB234u;
            // 0x5ab238: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5AB220u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5ab220;
        }
    }
    ctx->pc = 0x5AB23Cu;
    // 0x5ab23c: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x5ab23cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x5ab240: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5ab240u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5ab244: 0x8c632828  lw          $v1, 0x2828($v1)
    ctx->pc = 0x5ab244u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912828u));
    // 0x5ab248: 0x34422044  ori         $v0, $v0, 0x2044
    ctx->pc = 0x5ab248u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8260);
    // 0x5ab24c: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x5ab24cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5ab250: 0x622021  addu        $a0, $v1, $v0
    ctx->pc = 0x5ab250u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5ab254: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x5ab254u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ab258: 0x90930034  lbu         $s3, 0x34($a0)
    ctx->pc = 0x5ab258u;
    SET_GPR_U32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 52)));
    // 0x5ab25c: 0x8c740030  lw          $s4, 0x30($v1)
    ctx->pc = 0x5ab25cu;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x5ab260: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5ab260u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_5ab264:
    // 0x5ab264: 0xc16a0fa  jal         func_5A83E8
    ctx->pc = 0x5AB264u;
    SET_GPR_U32(ctx, 31, 0x5AB26Cu);
    ctx->pc = 0x5AB268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AB264u;
    // 0x5ab268: 0x108403  sra         $s0, $s0, 16 (Delay Slot)
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A83E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A83E8u, 0x5AB264u, 0x5AB26Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AB26Cu;
label_5ab26c:
    // 0x5ab26c: 0xc16a132  jal         func_5A84C8
    ctx->pc = 0x5AB26Cu;
    SET_GPR_U32(ctx, 31, 0x5AB274u);
    ctx->pc = 0x5AB270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AB26Cu;
    // 0x5ab270: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A84C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A84C8u, 0x5AB26Cu, 0x5AB274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AB274u;
label_5ab274:
    // 0x5ab274: 0x3c0382d  daddu       $a3, $fp, $zero
    ctx->pc = 0x5ab274u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ab278: 0x328500ff  andi        $a1, $s4, 0xFF
    ctx->pc = 0x5ab278u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x5ab27c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x5ab27cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ab280: 0xc16a5f8  jal         func_5A97E0
    ctx->pc = 0x5AB280u;
    SET_GPR_U32(ctx, 31, 0x5AB288u);
    ctx->pc = 0x5AB284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AB280u;
    // 0x5ab284: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A97E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A97E0u, 0x5AB280u, 0x5AB288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AB288u;
label_5ab288:
    // 0x5ab288: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5AB288u;
    SET_GPR_U32(ctx, 31, 0x5AB290u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5AB288u, 0x5AB290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AB290u;
label_5ab290:
    // 0x5ab290: 0x2221026  xor         $v0, $s1, $v0
    ctx->pc = 0x5ab290u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ GPR_U64(ctx, 2));
    // 0x5ab294: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5ab294u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ab298: 0x2c450001  sltiu       $a1, $v0, 0x1
    ctx->pc = 0x5ab298u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x5ab29c: 0xc16b286  jal         func_5ACA18
    ctx->pc = 0x5AB29Cu;
    SET_GPR_U32(ctx, 31, 0x5AB2A4u);
    ctx->pc = 0x5AB2A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AB29Cu;
    // 0x5ab2a0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ACA18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ACA18u, 0x5AB29Cu, 0x5AB2A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AB2A4u;
label_5ab2a4:
    // 0x5ab2a4: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x5ab2a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x5ab2a8: 0x26e3d288  addiu       $v1, $s7, -0x2D78
    ctx->pc = 0x5ab2a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 23), 4294955656));
    // 0x5ab2ac: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x5ab2acu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5ab2b0: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x5ab2b0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5ab2b4: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x5ab2b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x5ab2b8: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x5ab2b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5ab2bc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5ab2bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5ab2c0: 0xac870000  sw          $a3, 0x0($a0)
    ctx->pc = 0x5ab2c0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 7));
    // 0x5ab2c4: 0xac600030  sw          $zero, 0x30($v1)
    ctx->pc = 0x5ab2c4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 48), GPR_U32(ctx, 0));
label_5ab2c8:
    // 0x5ab2c8: 0x26e2d288  addiu       $v0, $s7, -0x2D78
    ctx->pc = 0x5ab2c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 4294955656));
    // 0x5ab2cc: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x5ab2ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5ab2d0: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x5ab2d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x5ab2d4: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x5ab2d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5ab2d8: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x5ab2d8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5ab2dc: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x5ab2dcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5ab2e0: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x5ab2e0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5ab2e4: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x5ab2e4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5ab2e8: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x5ab2e8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5ab2ec: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x5ab2ecu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5ab2f0: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x5ab2f0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5ab2f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5ab2f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5ab2f8: 0xac470028  sw          $a3, 0x28($v0)
    ctx->pc = 0x5ab2f8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 7));
    // 0x5ab2fc: 0x3e00008  jr          $ra
    ctx->pc = 0x5AB2FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5AB300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AB2FCu;
        // 0x5ab300: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5AB2FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5AB304u;
    // 0x5ab304: 0x0  nop
    ctx->pc = 0x5ab304u;
    // NOP
}
