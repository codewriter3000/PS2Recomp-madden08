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

// Function: sub_0032A128
// Address: 0x32a128 - 0x32a200
void sub_0032A128_0x32a128(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0032A128_0x32a128");
#endif

    switch (ctx->pc) {
        case 0x32a128u: goto label_32a128;
        case 0x32a12cu: goto label_32a12c;
        case 0x32a130u: goto label_32a130;
        case 0x32a134u: goto label_32a134;
        case 0x32a138u: goto label_32a138;
        case 0x32a13cu: goto label_32a13c;
        case 0x32a140u: goto label_32a140;
        case 0x32a144u: goto label_32a144;
        case 0x32a148u: goto label_32a148;
        case 0x32a14cu: goto label_32a14c;
        case 0x32a150u: goto label_32a150;
        case 0x32a154u: goto label_32a154;
        case 0x32a158u: goto label_32a158;
        case 0x32a15cu: goto label_32a15c;
        case 0x32a160u: goto label_32a160;
        case 0x32a164u: goto label_32a164;
        case 0x32a168u: goto label_32a168;
        case 0x32a16cu: goto label_32a16c;
        case 0x32a170u: goto label_32a170;
        case 0x32a174u: goto label_32a174;
        case 0x32a178u: goto label_32a178;
        case 0x32a17cu: goto label_32a17c;
        case 0x32a180u: goto label_32a180;
        case 0x32a184u: goto label_32a184;
        case 0x32a188u: goto label_32a188;
        case 0x32a18cu: goto label_32a18c;
        case 0x32a190u: goto label_32a190;
        case 0x32a194u: goto label_32a194;
        case 0x32a198u: goto label_32a198;
        case 0x32a19cu: goto label_32a19c;
        case 0x32a1a0u: goto label_32a1a0;
        case 0x32a1a4u: goto label_32a1a4;
        case 0x32a1a8u: goto label_32a1a8;
        case 0x32a1acu: goto label_32a1ac;
        case 0x32a1b0u: goto label_32a1b0;
        case 0x32a1b4u: goto label_32a1b4;
        case 0x32a1b8u: goto label_32a1b8;
        case 0x32a1bcu: goto label_32a1bc;
        case 0x32a1c0u: goto label_32a1c0;
        case 0x32a1c4u: goto label_32a1c4;
        case 0x32a1c8u: goto label_32a1c8;
        case 0x32a1ccu: goto label_32a1cc;
        case 0x32a1d0u: goto label_32a1d0;
        case 0x32a1d4u: goto label_32a1d4;
        case 0x32a1d8u: goto label_32a1d8;
        case 0x32a1dcu: goto label_32a1dc;
        case 0x32a1e0u: goto label_32a1e0;
        case 0x32a1e4u: goto label_32a1e4;
        case 0x32a1e8u: goto label_32a1e8;
        case 0x32a1ecu: goto label_32a1ec;
        case 0x32a1f0u: goto label_32a1f0;
        case 0x32a1f4u: goto label_32a1f4;
        case 0x32a1f8u: goto label_32a1f8;
        case 0x32a1fcu: goto label_32a1fc;
        default: break;
    }

    ctx->pc = 0x32a128u;

label_32a128:
    // 0x32a128: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x32a128u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_32a12c:
    // 0x32a12c: 0x3c080089  lui         $t0, 0x89
    ctx->pc = 0x32a12cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)137 << 16));
label_32a130:
    // 0x32a130: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x32a130u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_32a134:
    // 0x32a134: 0x8d062cc4  lw          $a2, 0x2CC4($t0)
    ctx->pc = 0x32a134u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 11460)));
label_32a138:
    // 0x32a138: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x32a138u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_32a13c:
    // 0x32a13c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x32a13cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_32a140:
    // 0x32a140: 0x10c0001b  beqz        $a2, . + 4 + (0x1B << 2)
label_32a144:
    if (ctx->pc == 0x32A144u) {
        ctx->pc = 0x32A144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A140u;
        // 0x32a144: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32A148u;
        goto label_32a148;
    }
    ctx->pc = 0x32A140u;
    {
        const bool branch_taken_0x32a140 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x32A144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A140u;
        // 0x32a144: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32a140) {
            ctx->pc = 0x32A1B0u;
            goto label_32a1b0;
        }
    }
    ctx->pc = 0x32A148u;
label_32a148:
    // 0x32a148: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x32a148u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_32a14c:
    // 0x32a14c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x32a14cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_32a150:
    // 0x32a150: 0x8cc50008  lw          $a1, 0x8($a2)
    ctx->pc = 0x32a150u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_32a154:
    // 0x32a154: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x32a154u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_32a158:
    // 0x32a158: 0x8c471634  lw          $a3, 0x1634($v0)
    ctx->pc = 0x32a158u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_32a15c:
    // 0x32a15c: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x32a15cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_32a160:
    // 0x32a160: 0xad052cc4  sw          $a1, 0x2CC4($t0)
    ctx->pc = 0x32a160u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 11460), GPR_U32(ctx, 5));
label_32a164:
    // 0x32a164: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x32a164u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_32a168:
    // 0x32a168: 0x8ce40004  lw          $a0, 0x4($a3)
    ctx->pc = 0x32a168u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_32a16c:
    // 0x32a16c: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x32a16cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_32a170:
    // 0x32a170: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x32a170u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_32a174:
    // 0x32a174: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_32a178:
    if (ctx->pc == 0x32A178u) {
        ctx->pc = 0x32A178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A174u;
        // 0x32a178: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32A17Cu;
        goto label_32a17c;
    }
    ctx->pc = 0x32A174u;
    {
        const bool branch_taken_0x32a174 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x32a174) {
            ctx->pc = 0x32A178u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32A174u;
            // 0x32a178: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32A190u;
            goto label_32a190;
        }
    }
    ctx->pc = 0x32A17Cu;
label_32a17c:
    // 0x32a17c: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x32a17cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_32a180:
    // 0x32a180: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x32a180u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_32a184:
    // 0x32a184: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x32a184u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_32a188:
    // 0x32a188: 0x10000006  b           . + 4 + (0x6 << 2)
label_32a18c:
    if (ctx->pc == 0x32A18Cu) {
        ctx->pc = 0x32A18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A188u;
        // 0x32a18c: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32A190u;
        goto label_32a190;
    }
    ctx->pc = 0x32A188u;
    {
        const bool branch_taken_0x32a188 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32A18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A188u;
        // 0x32a18c: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32a188) {
            ctx->pc = 0x32A1A4u;
            goto label_32a1a4;
        }
    }
    ctx->pc = 0x32A190u;
label_32a190:
    // 0x32a190: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x32a190u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_32a194:
    // 0x32a194: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x32a194u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_32a198:
    // 0x32a198: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x32a198u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_32a19c:
    // 0x32a19c: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x32a19cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
label_32a1a0:
    // 0x32a1a0: 0xace40004  sw          $a0, 0x4($a3)
    ctx->pc = 0x32a1a0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 4));
label_32a1a4:
    // 0x32a1a4: 0xacd10008  sw          $s1, 0x8($a2)
    ctx->pc = 0x32a1a4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 17));
label_32a1a8:
    // 0x32a1a8: 0x1000000e  b           . + 4 + (0xE << 2)
label_32a1ac:
    if (ctx->pc == 0x32A1ACu) {
        ctx->pc = 0x32A1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A1A8u;
        // 0x32a1ac: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32A1B0u;
        goto label_32a1b0;
    }
    ctx->pc = 0x32A1A8u;
    {
        const bool branch_taken_0x32a1a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32A1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A1A8u;
        // 0x32a1ac: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32a1a8) {
            ctx->pc = 0x32A1E4u;
            goto label_32a1e4;
        }
    }
    ctx->pc = 0x32A1B0u;
label_32a1b0:
    // 0x32a1b0: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x32a1b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_32a1b4:
    // 0x32a1b4: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x32a1b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_32a1b8:
    // 0x32a1b8: 0x40f809  jalr        $v0
label_32a1bc:
    if (ctx->pc == 0x32A1BCu) {
        ctx->pc = 0x32A1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A1B8u;
        // 0x32a1bc: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32A1C0u;
        goto label_32a1c0;
    }
    ctx->pc = 0x32A1B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x32A1C0u);
        ctx->pc = 0x32A1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A1B8u;
        // 0x32a1bc: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32A1B8u, 0x32A1C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x32A1C0u;
label_32a1c0:
    // 0x32a1c0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x32a1c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_32a1c4:
    // 0x32a1c4: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x32a1c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_32a1c8:
    // 0x32a1c8: 0xc0ca318  jal         func_328C60
label_32a1cc:
    if (ctx->pc == 0x32A1CCu) {
        ctx->pc = 0x32A1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A1C8u;
        // 0x32a1cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32A1D0u;
        goto label_32a1d0;
    }
    ctx->pc = 0x32A1C8u;
    SET_GPR_U32(ctx, 31, 0x32A1D0u);
    ctx->pc = 0x32A1CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A1C8u;
    // 0x32a1cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x32A1C8u, 0x32A1D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A1D0u;
label_32a1d0:
    // 0x32a1d0: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x32a1d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_32a1d4:
    // 0x32a1d4: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x32a1d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_32a1d8:
    // 0x32a1d8: 0x24637e98  addiu       $v1, $v1, 0x7E98
    ctx->pc = 0x32a1d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
label_32a1dc:
    // 0x32a1dc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x32a1dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_32a1e0:
    // 0x32a1e0: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x32a1e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_32a1e4:
    // 0x32a1e4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x32a1e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_32a1e8:
    // 0x32a1e8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x32a1e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_32a1ec:
    // 0x32a1ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32a1ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_32a1f0:
    // 0x32a1f0: 0x3e00008  jr          $ra
label_32a1f4:
    if (ctx->pc == 0x32A1F4u) {
        ctx->pc = 0x32A1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A1F0u;
        // 0x32a1f4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32A1F8u;
        goto label_32a1f8;
    }
    ctx->pc = 0x32A1F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32A1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A1F0u;
        // 0x32a1f4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32A1F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32A1F8u;
label_32a1f8:
    // 0x32a1f8: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x32a1f8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
label_32a1fc:
    // 0x32a1fc: 0x0  nop
    ctx->pc = 0x32a1fcu;
    // NOP
}
