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

// Function: FUN_00667088
// Address: 0x667088 - 0x667240
void FUN_00667088_0x667088(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00667088_0x667088");
#endif

    switch (ctx->pc) {
        case 0x6670dcu: goto label_6670dc;
        case 0x667214u: goto label_667214;
        default: break;
    }

    ctx->pc = 0x667088u;

    // 0x667088: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x667088u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x66708c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x66708cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x667090: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x667090u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x667094: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x667094u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x667098: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x667098u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x66709c: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x66709cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6670a0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x6670a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x6670a4: 0x24127fff  addiu       $s2, $zero, 0x7FFF
    ctx->pc = 0x6670a4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x6670a8: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x6670a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x6670ac: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x6670acu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6670b0: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x6670b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x6670b4: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x6670b4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6670b8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6670b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6670bc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6670bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6670c0: 0x311500ff  andi        $s5, $t0, 0xFF
    ctx->pc = 0x6670c0u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x6670c4: 0xafb20000  sw          $s2, 0x0($sp)
    ctx->pc = 0x6670c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 18));
    // 0x6670c8: 0xafb20004  sw          $s2, 0x4($sp)
    ctx->pc = 0x6670c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 18));
    // 0x6670cc: 0xafb20008  sw          $s2, 0x8($sp)
    ctx->pc = 0x6670ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 18));
    // 0x6670d0: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x6670d0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x6670d4: 0xc199f34  jal         func_667CD0
    ctx->pc = 0x6670D4u;
    SET_GPR_U32(ctx, 31, 0x6670DCu);
    ctx->pc = 0x6670D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6670D4u;
    // 0x6670d8: 0x37a70008  ori         $a3, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x667CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x667CD0u, 0x6670D4u, 0x6670DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6670DCu;
label_6670dc:
    // 0x6670dc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6670dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6670e0: 0x54a0004e  bnel        $a1, $zero, . + 4 + (0x4E << 2)
    ctx->pc = 0x6670E0u;
    {
        const bool branch_taken_0x6670e0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x6670e0) {
            ctx->pc = 0x6670E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6670E0u;
            // 0x6670e4: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x66721Cu;
            goto label_66721c;
        }
    }
    ctx->pc = 0x6670E8u;
    // 0x6670e8: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x6670e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x6670ec: 0x54520015  bnel        $v0, $s2, . + 4 + (0x15 << 2)
    ctx->pc = 0x6670ECu;
    {
        const bool branch_taken_0x6670ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x6670ec) {
            ctx->pc = 0x6670F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6670ECu;
            // 0x6670f0: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x667144u;
            goto label_667144;
        }
    }
    ctx->pc = 0x6670F4u;
    // 0x6670f4: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6670f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6670f8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x6670f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6670fc: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6670FCu;
    {
        const bool branch_taken_0x6670fc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x667100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6670FCu;
        // 0x667100: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6670fc) {
            ctx->pc = 0x66710Cu;
            goto label_66710c;
        }
    }
    ctx->pc = 0x667104u;
    // 0x667104: 0x5462000e  bnel        $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x667104u;
    {
        const bool branch_taken_0x667104 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x667104) {
            ctx->pc = 0x667108u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x667104u;
            // 0x667108: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x667140u;
            goto label_667140;
        }
    }
    ctx->pc = 0x66710Cu;
label_66710c:
    // 0x66710c: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x66710cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x667110: 0x50820005  beql        $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x667110u;
    {
        const bool branch_taken_0x667110 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x667110) {
            ctx->pc = 0x667114u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x667110u;
            // 0x667114: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x667128u;
            goto label_667128;
        }
    }
    ctx->pc = 0x667118u;
    // 0x667118: 0x50620003  beql        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x667118u;
    {
        const bool branch_taken_0x667118 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x667118) {
            ctx->pc = 0x66711Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x667118u;
            // 0x66711c: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x667128u;
            goto label_667128;
        }
    }
    ctx->pc = 0x667120u;
    // 0x667120: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x667120u;
    {
        const bool branch_taken_0x667120 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x667124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x667120u;
        // 0x667124: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x667120) {
            ctx->pc = 0x667140u;
            goto label_667140;
        }
    }
    ctx->pc = 0x667128u;
label_667128:
    // 0x667128: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x667128u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x66712c: 0x50430005  beql        $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x66712Cu;
    {
        const bool branch_taken_0x66712c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x66712c) {
            ctx->pc = 0x667130u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x66712Cu;
            // 0x667130: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x667144u;
            goto label_667144;
        }
    }
    ctx->pc = 0x667134u;
    // 0x667134: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x667134u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x667138: 0x54430001  bnel        $v0, $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x667138u;
    {
        const bool branch_taken_0x667138 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x667138) {
            ctx->pc = 0x66713Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x667138u;
            // 0x66713c: 0xae630000  sw          $v1, 0x0($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x667140u;
            goto label_667140;
        }
    }
    ctx->pc = 0x667140u;
label_667140:
    // 0x667140: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x667140u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_667144:
    // 0x667144: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x667144u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x667148: 0x14620015  bne         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x667148u;
    {
        const bool branch_taken_0x667148 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x66714Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x667148u;
        // 0x66714c: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x667148) {
            ctx->pc = 0x6671A0u;
            goto label_6671a0;
        }
    }
    ctx->pc = 0x667150u;
    // 0x667150: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x667150u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x667154: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x667154u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x667158: 0x50820004  beql        $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x667158u;
    {
        const bool branch_taken_0x667158 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x667158) {
            ctx->pc = 0x66715Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x667158u;
            // 0x66715c: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x66716Cu;
            goto label_66716c;
        }
    }
    ctx->pc = 0x667160u;
    // 0x667160: 0x5462000d  bnel        $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x667160u;
    {
        const bool branch_taken_0x667160 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x667160) {
            ctx->pc = 0x667164u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x667160u;
            // 0x667164: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x667198u;
            goto label_667198;
        }
    }
    ctx->pc = 0x667168u;
    // 0x667168: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x667168u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_66716c:
    // 0x66716c: 0x50820005  beql        $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x66716Cu;
    {
        const bool branch_taken_0x66716c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x66716c) {
            ctx->pc = 0x667170u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x66716Cu;
            // 0x667170: 0x8fa30008  lw          $v1, 0x8($sp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x667184u;
            goto label_667184;
        }
    }
    ctx->pc = 0x667174u;
    // 0x667174: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x667174u;
    {
        const bool branch_taken_0x667174 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x667178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x667174u;
        // 0x667178: 0x8fa30008  lw          $v1, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x667174) {
            ctx->pc = 0x667184u;
            goto label_667184;
        }
    }
    ctx->pc = 0x66717Cu;
    // 0x66717c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x66717Cu;
    {
        const bool branch_taken_0x66717c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x667180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66717Cu;
        // 0x667180: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66717c) {
            ctx->pc = 0x667198u;
            goto label_667198;
        }
    }
    ctx->pc = 0x667184u;
label_667184:
    // 0x667184: 0x50830005  beql        $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x667184u;
    {
        const bool branch_taken_0x667184 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x667184) {
            ctx->pc = 0x667188u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x667184u;
            // 0x667188: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x66719Cu;
            goto label_66719c;
        }
    }
    ctx->pc = 0x66718Cu;
    // 0x66718c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x66718cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x667190: 0x54430001  bnel        $v0, $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x667190u;
    {
        const bool branch_taken_0x667190 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x667190) {
            ctx->pc = 0x667194u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x667190u;
            // 0x667194: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x667198u;
            goto label_667198;
        }
    }
    ctx->pc = 0x667198u;
label_667198:
    // 0x667198: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x667198u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_66719c:
    // 0x66719c: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x66719cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
label_6671a0:
    // 0x6671a0: 0x14620013  bne         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x6671A0u;
    {
        const bool branch_taken_0x6671a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6671A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6671A0u;
        // 0x6671a4: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6671a0) {
            ctx->pc = 0x6671F0u;
            goto label_6671f0;
        }
    }
    ctx->pc = 0x6671A8u;
    // 0x6671a8: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x6671a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x6671ac: 0x50830005  beql        $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x6671ACu;
    {
        const bool branch_taken_0x6671ac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x6671ac) {
            ctx->pc = 0x6671B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6671ACu;
            // 0x6671b0: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6671C4u;
            goto label_6671c4;
        }
    }
    ctx->pc = 0x6671B4u;
    // 0x6671b4: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x6671b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6671b8: 0x5443000d  bnel        $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x6671B8u;
    {
        const bool branch_taken_0x6671b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x6671b8) {
            ctx->pc = 0x6671BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6671B8u;
            // 0x6671bc: 0xae230000  sw          $v1, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6671F0u;
            goto label_6671f0;
        }
    }
    ctx->pc = 0x6671C0u;
    // 0x6671c0: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x6671c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_6671c4:
    // 0x6671c4: 0x50830005  beql        $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x6671C4u;
    {
        const bool branch_taken_0x6671c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x6671c4) {
            ctx->pc = 0x6671C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6671C4u;
            // 0x6671c8: 0x8fa30008  lw          $v1, 0x8($sp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6671DCu;
            goto label_6671dc;
        }
    }
    ctx->pc = 0x6671CCu;
    // 0x6671cc: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x6671ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6671d0: 0x54430007  bnel        $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x6671D0u;
    {
        const bool branch_taken_0x6671d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x6671d0) {
            ctx->pc = 0x6671D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6671D0u;
            // 0x6671d4: 0xae230000  sw          $v1, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6671F0u;
            goto label_6671f0;
        }
    }
    ctx->pc = 0x6671D8u;
    // 0x6671d8: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x6671d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_6671dc:
    // 0x6671dc: 0x10830004  beq         $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x6671DCu;
    {
        const bool branch_taken_0x6671dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x6671dc) {
            ctx->pc = 0x6671F0u;
            goto label_6671f0;
        }
    }
    ctx->pc = 0x6671E4u;
    // 0x6671e4: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x6671e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6671e8: 0x54430001  bnel        $v0, $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x6671E8u;
    {
        const bool branch_taken_0x6671e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x6671e8) {
            ctx->pc = 0x6671ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6671E8u;
            // 0x6671ec: 0xae230000  sw          $v1, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6671F0u;
            goto label_6671f0;
        }
    }
    ctx->pc = 0x6671F0u;
label_6671f0:
    // 0x6671f0: 0x12a00009  beqz        $s5, . + 4 + (0x9 << 2)
    ctx->pc = 0x6671F0u;
    {
        const bool branch_taken_0x6671f0 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x6671F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6671F0u;
        // 0x6671f4: 0x280482d  daddu       $t1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6671f0) {
            ctx->pc = 0x667218u;
            goto label_667218;
        }
    }
    ctx->pc = 0x6671F8u;
    // 0x6671f8: 0x8e660000  lw          $a2, 0x0($s3)
    ctx->pc = 0x6671f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x6671fc: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6671fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x667200: 0x8e070000  lw          $a3, 0x0($s0)
    ctx->pc = 0x667200u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x667204: 0x24a530e8  addiu       $a1, $a1, 0x30E8
    ctx->pc = 0x667204u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12520));
    // 0x667208: 0x8e280000  lw          $t0, 0x0($s1)
    ctx->pc = 0x667208u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x66720c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x66720Cu;
    SET_GPR_U32(ctx, 31, 0x667214u);
    ctx->pc = 0x667210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66720Cu;
    // 0x667210: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x66720Cu, 0x667214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x667214u;
label_667214:
    // 0x667214: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x667214u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_667218:
    // 0x667218: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x667218u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_66721c:
    // 0x66721c: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x66721cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x667220: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x667220u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x667224: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x667224u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x667228: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x667228u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x66722c: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x66722cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x667230: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x667230u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x667234: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x667234u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x667238: 0x3e00008  jr          $ra
    ctx->pc = 0x667238u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66723Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x667238u;
        // 0x66723c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x667238u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x667240u;
}
