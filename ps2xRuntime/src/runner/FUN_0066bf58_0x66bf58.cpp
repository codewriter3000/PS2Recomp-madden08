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

// Function: FUN_0066bf58
// Address: 0x66bf58 - 0x66c1c8
void FUN_0066bf58_0x66bf58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0066bf58_0x66bf58");
#endif

    switch (ctx->pc) {
        case 0x66bfa0u: goto label_66bfa0;
        case 0x66bfb8u: goto label_66bfb8;
        case 0x66c130u: goto label_66c130;
        case 0x66c190u: goto label_66c190;
        default: break;
    }

    ctx->pc = 0x66bf58u;

    // 0x66bf58: 0x27bdfe80  addiu       $sp, $sp, -0x180
    ctx->pc = 0x66bf58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966912));
    // 0x66bf5c: 0x7fb00170  sq          $s0, 0x170($sp)
    ctx->pc = 0x66bf5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 16));
    // 0x66bf60: 0x7fb70100  sq          $s7, 0x100($sp)
    ctx->pc = 0x66bf60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 23));
    // 0x66bf64: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x66bf64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66bf68: 0x7fbe00f0  sq          $fp, 0xF0($sp)
    ctx->pc = 0x66bf68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 30));
    // 0x66bf6c: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x66bf6cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66bf70: 0x8f84a410  lw          $a0, -0x5BF0($gp)
    ctx->pc = 0x66bf70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943760)));
    // 0x66bf74: 0x27a500d0  addiu       $a1, $sp, 0xD0
    ctx->pc = 0x66bf74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x66bf78: 0xafa600d4  sw          $a2, 0xD4($sp)
    ctx->pc = 0x66bf78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 6));
    // 0x66bf7c: 0x7fb10160  sq          $s1, 0x160($sp)
    ctx->pc = 0x66bf7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 17));
    // 0x66bf80: 0x7fb20150  sq          $s2, 0x150($sp)
    ctx->pc = 0x66bf80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 18));
    // 0x66bf84: 0x7fb30140  sq          $s3, 0x140($sp)
    ctx->pc = 0x66bf84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 19));
    // 0x66bf88: 0x7fb40130  sq          $s4, 0x130($sp)
    ctx->pc = 0x66bf88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 20));
    // 0x66bf8c: 0x7fb50120  sq          $s5, 0x120($sp)
    ctx->pc = 0x66bf8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 21));
    // 0x66bf90: 0x7fb60110  sq          $s6, 0x110($sp)
    ctx->pc = 0x66bf90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 22));
    // 0x66bf94: 0xffbf00e0  sd          $ra, 0xE0($sp)
    ctx->pc = 0x66bf94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 31));
    // 0x66bf98: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x66BF98u;
    SET_GPR_U32(ctx, 31, 0x66BFA0u);
    ctx->pc = 0x66BF9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66BF98u;
    // 0x66bf9c: 0xe0f02d  daddu       $fp, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x66BF98u, 0x66BFA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66BFA0u;
label_66bfa0:
    // 0x66bfa0: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x66bfa0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x66bfa4: 0x8fa600d0  lw          $a2, 0xD0($sp)
    ctx->pc = 0x66bfa4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x66bfa8: 0x24a55208  addiu       $a1, $a1, 0x5208
    ctx->pc = 0x66bfa8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21000));
    // 0x66bfac: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x66bfacu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66bfb0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x66BFB0u;
    SET_GPR_U32(ctx, 31, 0x66BFB8u);
    ctx->pc = 0x66BFB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66BFB0u;
    // 0x66bfb4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x66BFB0u, 0x66BFB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66BFB8u;
label_66bfb8:
    // 0x66bfb8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x66bfb8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66bfbc: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x66BFBCu;
    {
        const bool branch_taken_0x66bfbc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x66BFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66BFBCu;
        // 0x66bfc0: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66bfbc) {
            ctx->pc = 0x66BFDCu;
            goto label_66bfdc;
        }
    }
    ctx->pc = 0x66BFC4u;
    // 0x66bfc4: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x66BFC4u;
    {
        const bool branch_taken_0x66bfc4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x66BFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66BFC4u;
        // 0x66bfc8: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66bfc4) {
            ctx->pc = 0x66BFDCu;
            goto label_66bfdc;
        }
    }
    ctx->pc = 0x66BFCCu;
    // 0x66bfcc: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x66BFCCu;
    {
        const bool branch_taken_0x66bfcc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x66BFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66BFCCu;
        // 0x66bfd0: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66bfcc) {
            ctx->pc = 0x66BFDCu;
            goto label_66bfdc;
        }
    }
    ctx->pc = 0x66BFD4u;
    // 0x66bfd4: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x66BFD4u;
    {
        const bool branch_taken_0x66bfd4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x66BFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66BFD4u;
        // 0x66bfd8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66bfd4) {
            ctx->pc = 0x66BFE0u;
            goto label_66bfe0;
        }
    }
    ctx->pc = 0x66BFDCu;
label_66bfdc:
    // 0x66bfdc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x66bfdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_66bfe0:
    // 0x66bfe0: 0x1040006c  beqz        $v0, . + 4 + (0x6C << 2)
    ctx->pc = 0x66BFE0u;
    {
        const bool branch_taken_0x66bfe0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x66BFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66BFE0u;
        // 0x66bfe4: 0x8fb300d0  lw          $s3, 0xD0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66bfe0) {
            ctx->pc = 0x66C194u;
            goto label_66c194;
        }
    }
    ctx->pc = 0x66BFE8u;
    // 0x66bfe8: 0x3c027461  lui         $v0, 0x7461
    ctx->pc = 0x66bfe8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29793 << 16));
    // 0x66bfec: 0x34426167  ori         $v0, $v0, 0x6167
    ctx->pc = 0x66bfecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24935);
    // 0x66bff0: 0x3c046179  lui         $a0, 0x6179
    ctx->pc = 0x66bff0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24953 << 16));
    // 0x66bff4: 0x260502d  daddu       $t2, $s3, $zero
    ctx->pc = 0x66bff4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66bff8: 0x3c056d63  lui         $a1, 0x6D63
    ctx->pc = 0x66bff8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28003 << 16));
    // 0x66bffc: 0x3c066474  lui         $a2, 0x6474
    ctx->pc = 0x66bffcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)25716 << 16));
    // 0x66c000: 0x3c076e69  lui         $a3, 0x6E69
    ctx->pc = 0x66c000u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)28265 << 16));
    // 0x66c004: 0x3c087270  lui         $t0, 0x7270
    ctx->pc = 0x66c004u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)29296 << 16));
    // 0x66c008: 0x3c097070  lui         $t1, 0x7070
    ctx->pc = 0x66c008u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)28784 << 16));
    // 0x66c00c: 0x3c0b7470  lui         $t3, 0x7470
    ctx->pc = 0x66c00cu;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)29808 << 16));
    // 0x66c010: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x66c010u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x66c014: 0x140882d  daddu       $s1, $t2, $zero
    ctx->pc = 0x66c014u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c018: 0x140902d  daddu       $s2, $t2, $zero
    ctx->pc = 0x66c018u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c01c: 0x140a02d  daddu       $s4, $t2, $zero
    ctx->pc = 0x66c01cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c020: 0x140a82d  daddu       $s5, $t2, $zero
    ctx->pc = 0x66c020u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c024: 0x140b02d  daddu       $s6, $t2, $zero
    ctx->pc = 0x66c024u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c028: 0x34846167  ori         $a0, $a0, 0x6167
    ctx->pc = 0x66c028u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)24935);
    // 0x66c02c: 0x34a56167  ori         $a1, $a1, 0x6167
    ctx->pc = 0x66c02cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)24935);
    // 0x66c030: 0x34c66167  ori         $a2, $a2, 0x6167
    ctx->pc = 0x66c030u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)24935);
    // 0x66c034: 0x34e76167  ori         $a3, $a3, 0x6167
    ctx->pc = 0x66c034u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)24935);
    // 0x66c038: 0x35086370  ori         $t0, $t0, 0x6370
    ctx->pc = 0x66c038u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)25456);
    // 0x66c03c: 0x35296370  ori         $t1, $t1, 0x6370
    ctx->pc = 0x66c03cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)25456);
    // 0x66c040: 0x356b6370  ori         $t3, $t3, 0x6370
    ctx->pc = 0x66c040u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)25456);
    // 0x66c044: 0x3c0c7970  lui         $t4, 0x7970
    ctx->pc = 0x66c044u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)31088 << 16));
    // 0x66c048: 0xafa40018  sw          $a0, 0x18($sp)
    ctx->pc = 0x66c048u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 4));
    // 0x66c04c: 0xafa50028  sw          $a1, 0x28($sp)
    ctx->pc = 0x66c04cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 5));
    // 0x66c050: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x66c050u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c054: 0xafaa0024  sw          $t2, 0x24($sp)
    ctx->pc = 0x66c054u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 10));
    // 0x66c058: 0x358c6370  ori         $t4, $t4, 0x6370
    ctx->pc = 0x66c058u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)25456);
    // 0x66c05c: 0xafa60038  sw          $a2, 0x38($sp)
    ctx->pc = 0x66c05cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 6));
    // 0x66c060: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x66c060u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x66c064: 0xafa70048  sw          $a3, 0x48($sp)
    ctx->pc = 0x66c064u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 7));
    // 0x66c068: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x66c068u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x66c06c: 0xafa80058  sw          $t0, 0x58($sp)
    ctx->pc = 0x66c06cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 8));
    // 0x66c070: 0x27ad0090  addiu       $t5, $sp, 0x90
    ctx->pc = 0x66c070u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x66c074: 0xafa90068  sw          $t1, 0x68($sp)
    ctx->pc = 0x66c074u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 9));
    // 0x66c078: 0x27ae00a0  addiu       $t6, $sp, 0xA0
    ctx->pc = 0x66c078u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x66c07c: 0xafab0078  sw          $t3, 0x78($sp)
    ctx->pc = 0x66c07cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 11));
    // 0x66c080: 0x27af00b0  addiu       $t7, $sp, 0xB0
    ctx->pc = 0x66c080u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x66c084: 0xafb30014  sw          $s3, 0x14($sp)
    ctx->pc = 0x66c084u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 19));
    // 0x66c088: 0x24100002  addiu       $s0, $zero, 0x2
    ctx->pc = 0x66c088u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x66c08c: 0xafb10034  sw          $s1, 0x34($sp)
    ctx->pc = 0x66c08cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 17));
    // 0x66c090: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x66c090u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c094: 0xafb20044  sw          $s2, 0x44($sp)
    ctx->pc = 0x66c094u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 18));
    // 0x66c098: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x66c098u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c09c: 0xafb40054  sw          $s4, 0x54($sp)
    ctx->pc = 0x66c09cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 20));
    // 0x66c0a0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x66c0a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c0a4: 0xafb50064  sw          $s5, 0x64($sp)
    ctx->pc = 0x66c0a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 21));
    // 0x66c0a8: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x66c0a8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c0ac: 0xafb60074  sw          $s6, 0x74($sp)
    ctx->pc = 0x66c0acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 22));
    // 0x66c0b0: 0x24090002  addiu       $t1, $zero, 0x2
    ctx->pc = 0x66c0b0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x66c0b4: 0xafb30004  sw          $s3, 0x4($sp)
    ctx->pc = 0x66c0b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 19));
    // 0x66c0b8: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x66c0b8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c0bc: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x66c0bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x66c0c0: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x66c0c0u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c0c4: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x66c0c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x66c0c8: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x66c0c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x66c0cc: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x66c0ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x66c0d0: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x66c0d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x66c0d4: 0xafa00050  sw          $zero, 0x50($sp)
    ctx->pc = 0x66c0d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
    // 0x66c0d8: 0xafa00060  sw          $zero, 0x60($sp)
    ctx->pc = 0x66c0d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 0));
    // 0x66c0dc: 0xafa00070  sw          $zero, 0x70($sp)
    ctx->pc = 0x66c0dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 0));
    // 0x66c0e0: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x66c0e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x66c0e4: 0xac2028c0  sw          $zero, 0x28C0($at)
    ctx->pc = 0x66c0e4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x9128C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9128C0u, _value); } while (0);
    // 0x66c0e8: 0xafac0088  sw          $t4, 0x88($sp)
    ctx->pc = 0x66c0e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 12));
    // 0x66c0ec: 0xafa20084  sw          $v0, 0x84($sp)
    ctx->pc = 0x66c0ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 2));
    // 0x66c0f0: 0xafa00080  sw          $zero, 0x80($sp)
    ctx->pc = 0x66c0f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 0));
    // 0x66c0f4: 0xada30004  sw          $v1, 0x4($t5)
    ctx->pc = 0x66c0f4u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 3));
    // 0x66c0f8: 0xada30008  sw          $v1, 0x8($t5)
    ctx->pc = 0x66c0f8u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 8), GPR_U32(ctx, 3));
    // 0x66c0fc: 0xafa00090  sw          $zero, 0x90($sp)
    ctx->pc = 0x66c0fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 0));
    // 0x66c100: 0xadc30004  sw          $v1, 0x4($t6)
    ctx->pc = 0x66c100u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 3));
    // 0x66c104: 0xadc30008  sw          $v1, 0x8($t6)
    ctx->pc = 0x66c104u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 3));
    // 0x66c108: 0xafa000a0  sw          $zero, 0xA0($sp)
    ctx->pc = 0x66c108u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 0));
    // 0x66c10c: 0x8fa200d0  lw          $v0, 0xD0($sp)
    ctx->pc = 0x66c10cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x66c110: 0xafa000b8  sw          $zero, 0xB8($sp)
    ctx->pc = 0x66c110u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 0));
    // 0x66c114: 0xafa200b0  sw          $v0, 0xB0($sp)
    ctx->pc = 0x66c114u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
    // 0x66c118: 0xadf00004  sw          $s0, 0x4($t7)
    ctx->pc = 0x66c118u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 16));
    // 0x66c11c: 0x8f87a404  lw          $a3, -0x5BFC($gp)
    ctx->pc = 0x66c11cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943748)));
    // 0x66c120: 0xafa300bc  sw          $v1, 0xBC($sp)
    ctx->pc = 0x66c120u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 3));
    // 0x66c124: 0xafb000c0  sw          $s0, 0xC0($sp)
    ctx->pc = 0x66c124u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 16));
    // 0x66c128: 0xc1feb7e  jal         func_7FADF8
    ctx->pc = 0x66C128u;
    SET_GPR_U32(ctx, 31, 0x66C130u);
    ctx->pc = 0x66C12Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66C128u;
    // 0x66c12c: 0xafa000c4  sw          $zero, 0xC4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 196), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FADF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FADF8u, 0x66C128u, 0x66C130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66C130u;
label_66c130:
    // 0x66c130: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x66c130u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c134: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x66C134u;
    {
        const bool branch_taken_0x66c134 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x66C138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66C134u;
        // 0x66c138: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66c134) {
            ctx->pc = 0x66C154u;
            goto label_66c154;
        }
    }
    ctx->pc = 0x66C13Cu;
    // 0x66c13c: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x66C13Cu;
    {
        const bool branch_taken_0x66c13c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x66C140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66C13Cu;
        // 0x66c140: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66c13c) {
            ctx->pc = 0x66C154u;
            goto label_66c154;
        }
    }
    ctx->pc = 0x66C144u;
    // 0x66c144: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x66C144u;
    {
        const bool branch_taken_0x66c144 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x66C148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66C144u;
        // 0x66c148: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66c144) {
            ctx->pc = 0x66C154u;
            goto label_66c154;
        }
    }
    ctx->pc = 0x66C14Cu;
    // 0x66c14c: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x66C14Cu;
    {
        const bool branch_taken_0x66c14c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x66C150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66C14Cu;
        // 0x66c150: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66c14c) {
            ctx->pc = 0x66C158u;
            goto label_66c158;
        }
    }
    ctx->pc = 0x66C154u;
label_66c154:
    // 0x66c154: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x66c154u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_66c158:
    // 0x66c158: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x66C158u;
    {
        const bool branch_taken_0x66c158 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x66C15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66C158u;
        // 0x66c15c: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66c158) {
            ctx->pc = 0x66C194u;
            goto label_66c194;
        }
    }
    ctx->pc = 0x66C160u;
    // 0x66c160: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x66c160u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x66c164: 0x9483e  dsrl32      $t1, $t1, 0
    ctx->pc = 0x66c164u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) >> (32 + 0));
    // 0x66c168: 0x2e94824  and         $t1, $s7, $t1
    ctx->pc = 0x66c168u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 23) & GPR_U64(ctx, 9));
    // 0x66c16c: 0x8fa700d0  lw          $a3, 0xD0($sp)
    ctx->pc = 0x66c16cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x66c170: 0x8faa00d4  lw          $t2, 0xD4($sp)
    ctx->pc = 0x66c170u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
    // 0x66c174: 0x24a54c88  addiu       $a1, $a1, 0x4C88
    ctx->pc = 0x66c174u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19592));
    // 0x66c178: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x66c178u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c17c: 0x17403f  dsra32      $t0, $s7, 0
    ctx->pc = 0x66c17cu;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 23) >> (32 + 0));
    // 0x66c180: 0x9483c  dsll32      $t1, $t1, 0
    ctx->pc = 0x66c180u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << (32 + 0));
    // 0x66c184: 0x9483f  dsra32      $t1, $t1, 0
    ctx->pc = 0x66c184u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 0));
    // 0x66c188: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x66C188u;
    SET_GPR_U32(ctx, 31, 0x66C190u);
    ctx->pc = 0x66C18Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66C188u;
    // 0x66c18c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x66C188u, 0x66C190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66C190u;
label_66c190:
    // 0x66c190: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x66c190u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_66c194:
    // 0x66c194: 0x7bb00170  lq          $s0, 0x170($sp)
    ctx->pc = 0x66c194u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x66c198: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x66c198u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c19c: 0x7bb10160  lq          $s1, 0x160($sp)
    ctx->pc = 0x66c19cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x66c1a0: 0x7bb20150  lq          $s2, 0x150($sp)
    ctx->pc = 0x66c1a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x66c1a4: 0x7bb30140  lq          $s3, 0x140($sp)
    ctx->pc = 0x66c1a4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x66c1a8: 0x7bb40130  lq          $s4, 0x130($sp)
    ctx->pc = 0x66c1a8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x66c1ac: 0x7bb50120  lq          $s5, 0x120($sp)
    ctx->pc = 0x66c1acu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x66c1b0: 0x7bb60110  lq          $s6, 0x110($sp)
    ctx->pc = 0x66c1b0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x66c1b4: 0x7bb70100  lq          $s7, 0x100($sp)
    ctx->pc = 0x66c1b4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x66c1b8: 0x7bbe00f0  lq          $fp, 0xF0($sp)
    ctx->pc = 0x66c1b8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x66c1bc: 0xdfbf00e0  ld          $ra, 0xE0($sp)
    ctx->pc = 0x66c1bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x66c1c0: 0x3e00008  jr          $ra
    ctx->pc = 0x66C1C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66C1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66C1C0u;
        // 0x66c1c4: 0x27bd0180  addiu       $sp, $sp, 0x180 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66C1C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66C1C8u;
}
