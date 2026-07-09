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

// Function: FUN_0030c0b0
// Address: 0x30c0b0 - 0x30c1b8
void FUN_0030c0b0_0x30c0b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0030c0b0_0x30c0b0");
#endif

    switch (ctx->pc) {
        case 0x30c0b0u: goto label_30c0b0;
        case 0x30c0b4u: goto label_30c0b4;
        case 0x30c0b8u: goto label_30c0b8;
        case 0x30c0bcu: goto label_30c0bc;
        case 0x30c0c0u: goto label_30c0c0;
        case 0x30c0c4u: goto label_30c0c4;
        case 0x30c0c8u: goto label_30c0c8;
        case 0x30c0ccu: goto label_30c0cc;
        case 0x30c0d0u: goto label_30c0d0;
        case 0x30c0d4u: goto label_30c0d4;
        case 0x30c0d8u: goto label_30c0d8;
        case 0x30c0dcu: goto label_30c0dc;
        case 0x30c0e0u: goto label_30c0e0;
        case 0x30c0e4u: goto label_30c0e4;
        case 0x30c0e8u: goto label_30c0e8;
        case 0x30c0ecu: goto label_30c0ec;
        case 0x30c0f0u: goto label_30c0f0;
        case 0x30c0f4u: goto label_30c0f4;
        case 0x30c0f8u: goto label_30c0f8;
        case 0x30c0fcu: goto label_30c0fc;
        case 0x30c100u: goto label_30c100;
        case 0x30c104u: goto label_30c104;
        case 0x30c108u: goto label_30c108;
        case 0x30c10cu: goto label_30c10c;
        case 0x30c110u: goto label_30c110;
        case 0x30c114u: goto label_30c114;
        case 0x30c118u: goto label_30c118;
        case 0x30c11cu: goto label_30c11c;
        case 0x30c120u: goto label_30c120;
        case 0x30c124u: goto label_30c124;
        case 0x30c128u: goto label_30c128;
        case 0x30c12cu: goto label_30c12c;
        case 0x30c130u: goto label_30c130;
        case 0x30c134u: goto label_30c134;
        case 0x30c138u: goto label_30c138;
        case 0x30c13cu: goto label_30c13c;
        case 0x30c140u: goto label_30c140;
        case 0x30c144u: goto label_30c144;
        case 0x30c148u: goto label_30c148;
        case 0x30c14cu: goto label_30c14c;
        case 0x30c150u: goto label_30c150;
        case 0x30c154u: goto label_30c154;
        case 0x30c158u: goto label_30c158;
        case 0x30c15cu: goto label_30c15c;
        case 0x30c160u: goto label_30c160;
        case 0x30c164u: goto label_30c164;
        case 0x30c168u: goto label_30c168;
        case 0x30c16cu: goto label_30c16c;
        case 0x30c170u: goto label_30c170;
        case 0x30c174u: goto label_30c174;
        case 0x30c178u: goto label_30c178;
        case 0x30c17cu: goto label_30c17c;
        case 0x30c180u: goto label_30c180;
        case 0x30c184u: goto label_30c184;
        case 0x30c188u: goto label_30c188;
        case 0x30c18cu: goto label_30c18c;
        case 0x30c190u: goto label_30c190;
        case 0x30c194u: goto label_30c194;
        case 0x30c198u: goto label_30c198;
        case 0x30c19cu: goto label_30c19c;
        case 0x30c1a0u: goto label_30c1a0;
        case 0x30c1a4u: goto label_30c1a4;
        case 0x30c1a8u: goto label_30c1a8;
        case 0x30c1acu: goto label_30c1ac;
        case 0x30c1b0u: goto label_30c1b0;
        case 0x30c1b4u: goto label_30c1b4;
        default: break;
    }

    ctx->pc = 0x30c0b0u;

label_30c0b0:
    // 0x30c0b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x30c0b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_30c0b4:
    // 0x30c0b4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x30c0b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_30c0b8:
    // 0x30c0b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x30c0b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_30c0bc:
    // 0x30c0bc: 0x1ca00004  bgtz        $a1, . + 4 + (0x4 << 2)
label_30c0c0:
    if (ctx->pc == 0x30C0C0u) {
        ctx->pc = 0x30C0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C0BCu;
        // 0x30c0c0: 0xe7b40020  swc1        $f20, 0x20($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C0C4u;
        goto label_30c0c4;
    }
    ctx->pc = 0x30C0BCu;
    {
        const bool branch_taken_0x30c0bc = (GPR_S32(ctx, 5) > 0);
        ctx->pc = 0x30C0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C0BCu;
        // 0x30c0c0: 0xe7b40020  swc1        $f20, 0x20($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x30c0bc) {
            ctx->pc = 0x30C0D0u;
            goto label_30c0d0;
        }
    }
    ctx->pc = 0x30C0C4u;
label_30c0c4:
    // 0x30c0c4: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30c0c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30c0c8:
    // 0x30c0c8: 0x10000036  b           . + 4 + (0x36 << 2)
label_30c0cc:
    if (ctx->pc == 0x30C0CCu) {
        ctx->pc = 0x30C0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C0C8u;
        // 0x30c0cc: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C0D0u;
        goto label_30c0d0;
    }
    ctx->pc = 0x30C0C8u;
    {
        const bool branch_taken_0x30c0c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30C0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C0C8u;
        // 0x30c0cc: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30c0c8) {
            ctx->pc = 0x30C1A4u;
            goto label_30c1a4;
        }
    }
    ctx->pc = 0x30C0D0u;
label_30c0d0:
    // 0x30c0d0: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x30c0d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_30c0d4:
    // 0x30c0d4: 0x8c433148  lw          $v1, 0x3148($v0)
    ctx->pc = 0x30c0d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
label_30c0d8:
    // 0x30c0d8: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x30c0d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_30c0dc:
    // 0x30c0dc: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x30c0dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_30c0e0:
    // 0x30c0e0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x30c0e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_30c0e4:
    // 0x30c0e4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x30c0e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_30c0e8:
    // 0x30c0e8: 0xc0c5bba  jal         func_316EE8
label_30c0ec:
    if (ctx->pc == 0x30C0ECu) {
        ctx->pc = 0x30C0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C0E8u;
        // 0x30c0ec: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C0F0u;
        goto label_30c0f0;
    }
    ctx->pc = 0x30C0E8u;
    SET_GPR_U32(ctx, 31, 0x30C0F0u);
    ctx->pc = 0x30C0ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30C0E8u;
    // 0x30c0ec: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x30C0E8u, 0x30C0F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30C0F0u;
label_30c0f0:
    // 0x30c0f0: 0xc20cbae  jal         func_832EB8
label_30c0f4:
    if (ctx->pc == 0x30C0F4u) {
        ctx->pc = 0x30C0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C0F0u;
        // 0x30c0f4: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C0F8u;
        goto label_30c0f8;
    }
    ctx->pc = 0x30C0F0u;
    SET_GPR_U32(ctx, 31, 0x30C0F8u);
    ctx->pc = 0x30C0F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30C0F0u;
    // 0x30c0f4: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x832EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x832EB8u, 0x30C0F0u, 0x30C0F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30C0F8u;
label_30c0f8:
    // 0x30c0f8: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x30c0f8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_30c0fc:
    // 0x30c0fc: 0x8cf02cc0  lw          $s0, 0x2CC0($a3)
    ctx->pc = 0x30c0fcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11456)));
label_30c100:
    // 0x30c100: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_30c104:
    if (ctx->pc == 0x30C104u) {
        ctx->pc = 0x30C104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C100u;
        // 0x30c104: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C108u;
        goto label_30c108;
    }
    ctx->pc = 0x30C100u;
    {
        const bool branch_taken_0x30c100 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x30C104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C100u;
        // 0x30c104: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x30c100) {
            ctx->pc = 0x30C170u;
            goto label_30c170;
        }
    }
    ctx->pc = 0x30C108u;
label_30c108:
    // 0x30c108: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30c108u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30c10c:
    // 0x30c10c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x30c10cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_30c110:
    // 0x30c110: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x30c110u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_30c114:
    // 0x30c114: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x30c114u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_30c118:
    // 0x30c118: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x30c118u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_30c11c:
    // 0x30c11c: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x30c11cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_30c120:
    // 0x30c120: 0xace52cc0  sw          $a1, 0x2CC0($a3)
    ctx->pc = 0x30c120u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11456), GPR_U32(ctx, 5));
label_30c124:
    // 0x30c124: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x30c124u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_30c128:
    // 0x30c128: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x30c128u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_30c12c:
    // 0x30c12c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x30c12cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_30c130:
    // 0x30c130: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x30c130u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_30c134:
    // 0x30c134: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_30c138:
    if (ctx->pc == 0x30C138u) {
        ctx->pc = 0x30C138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C134u;
        // 0x30c138: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C13Cu;
        goto label_30c13c;
    }
    ctx->pc = 0x30C134u;
    {
        const bool branch_taken_0x30c134 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30c134) {
            ctx->pc = 0x30C138u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30C134u;
            // 0x30c138: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30C150u;
            goto label_30c150;
        }
    }
    ctx->pc = 0x30C13Cu;
label_30c13c:
    // 0x30c13c: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x30c13cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_30c140:
    // 0x30c140: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x30c140u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_30c144:
    // 0x30c144: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x30c144u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_30c148:
    // 0x30c148: 0x10000006  b           . + 4 + (0x6 << 2)
label_30c14c:
    if (ctx->pc == 0x30C14Cu) {
        ctx->pc = 0x30C14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C148u;
        // 0x30c14c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C150u;
        goto label_30c150;
    }
    ctx->pc = 0x30C148u;
    {
        const bool branch_taken_0x30c148 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30C14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C148u;
        // 0x30c14c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30c148) {
            ctx->pc = 0x30C164u;
            goto label_30c164;
        }
    }
    ctx->pc = 0x30C150u;
label_30c150:
    // 0x30c150: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x30c150u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_30c154:
    // 0x30c154: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x30c154u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_30c158:
    // 0x30c158: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x30c158u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_30c15c:
    // 0x30c15c: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x30c15cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_30c160:
    // 0x30c160: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x30c160u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_30c164:
    // 0x30c164: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x30c164u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_30c168:
    // 0x30c168: 0x1000000e  b           . + 4 + (0xE << 2)
label_30c16c:
    if (ctx->pc == 0x30C16Cu) {
        ctx->pc = 0x30C16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C168u;
        // 0x30c16c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C170u;
        goto label_30c170;
    }
    ctx->pc = 0x30C168u;
    {
        const bool branch_taken_0x30c168 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30C16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C168u;
        // 0x30c16c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30c168) {
            ctx->pc = 0x30C1A4u;
            goto label_30c1a4;
        }
    }
    ctx->pc = 0x30C170u;
label_30c170:
    // 0x30c170: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30c170u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30c174:
    // 0x30c174: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x30c174u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_30c178:
    // 0x30c178: 0x40f809  jalr        $v0
label_30c17c:
    if (ctx->pc == 0x30C17Cu) {
        ctx->pc = 0x30C17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C178u;
        // 0x30c17c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C180u;
        goto label_30c180;
    }
    ctx->pc = 0x30C178u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30C180u);
        ctx->pc = 0x30C17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C178u;
        // 0x30c17c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30C178u, 0x30C180u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30C180u;
label_30c180:
    // 0x30c180: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30c180u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30c184:
    // 0x30c184: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x30c184u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_30c188:
    // 0x30c188: 0xc0ca318  jal         func_328C60
label_30c18c:
    if (ctx->pc == 0x30C18Cu) {
        ctx->pc = 0x30C18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C188u;
        // 0x30c18c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C190u;
        goto label_30c190;
    }
    ctx->pc = 0x30C188u;
    SET_GPR_U32(ctx, 31, 0x30C190u);
    ctx->pc = 0x30C18Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30C188u;
    // 0x30c18c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30C188u, 0x30C190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30C190u;
label_30c190:
    // 0x30c190: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30c190u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30c194:
    // 0x30c194: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x30c194u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_30c198:
    // 0x30c198: 0x24637e10  addiu       $v1, $v1, 0x7E10
    ctx->pc = 0x30c198u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32272));
label_30c19c:
    // 0x30c19c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x30c19cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30c1a0:
    // 0x30c1a0: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x30c1a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_30c1a4:
    // 0x30c1a4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x30c1a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_30c1a8:
    // 0x30c1a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x30c1a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_30c1ac:
    // 0x30c1ac: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x30c1acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_30c1b0:
    // 0x30c1b0: 0x3e00008  jr          $ra
label_30c1b4:
    if (ctx->pc == 0x30C1B4u) {
        ctx->pc = 0x30C1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C1B0u;
        // 0x30c1b4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C1B8u;
        goto label_fallthrough_0x30c1b0;
    }
    ctx->pc = 0x30C1B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30C1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C1B0u;
        // 0x30c1b4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30C1B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x30c1b0:
    ctx->pc = 0x30C1B8u;
}
