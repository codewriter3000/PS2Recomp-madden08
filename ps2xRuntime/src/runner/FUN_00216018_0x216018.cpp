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

// Function: FUN_00216018
// Address: 0x216018 - 0x216324
void FUN_00216018_0x216018(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00216018_0x216018");
#endif

    switch (ctx->pc) {
        case 0x216074u: goto label_216074;
        case 0x21608cu: goto label_21608c;
        case 0x2160a4u: goto label_2160a4;
        case 0x2160d4u: goto label_2160d4;
        case 0x2160f4u: goto label_2160f4;
        case 0x21610cu: goto label_21610c;
        case 0x21628cu: goto label_21628c;
        case 0x2162ecu: goto label_2162ec;
        default: break;
    }

    ctx->pc = 0x216018u;

    // 0x216018: 0x27bdfe80  addiu       $sp, $sp, -0x180
    ctx->pc = 0x216018u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966912));
    // 0x21601c: 0x7fb20150  sq          $s2, 0x150($sp)
    ctx->pc = 0x21601cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 18));
    // 0x216020: 0x7fb60110  sq          $s6, 0x110($sp)
    ctx->pc = 0x216020u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 22));
    // 0x216024: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x216024u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216028: 0x7fb10160  sq          $s1, 0x160($sp)
    ctx->pc = 0x216028u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 17));
    // 0x21602c: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x21602cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216030: 0x7fb70100  sq          $s7, 0x100($sp)
    ctx->pc = 0x216030u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 23));
    // 0x216034: 0x27a500d0  addiu       $a1, $sp, 0xD0
    ctx->pc = 0x216034u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x216038: 0x7fbe00f0  sq          $fp, 0xF0($sp)
    ctx->pc = 0x216038u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 30));
    // 0x21603c: 0xe0b82d  daddu       $s7, $a3, $zero
    ctx->pc = 0x21603cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216040: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x216040u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x216044: 0x8c847b80  lw          $a0, 0x7B80($a0)
    ctx->pc = 0x216044u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x907B80u));
    // 0x216048: 0x311100ff  andi        $s1, $t0, 0xFF
    ctx->pc = 0x216048u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x21604c: 0x7fb00170  sq          $s0, 0x170($sp)
    ctx->pc = 0x21604cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 16));
    // 0x216050: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x216050u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216054: 0x7fb30140  sq          $s3, 0x140($sp)
    ctx->pc = 0x216054u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 19));
    // 0x216058: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x216058u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21605c: 0x7fb40130  sq          $s4, 0x130($sp)
    ctx->pc = 0x21605cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 20));
    // 0x216060: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x216060u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216064: 0x7fb50120  sq          $s5, 0x120($sp)
    ctx->pc = 0x216064u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 21));
    // 0x216068: 0xffbf00e0  sd          $ra, 0xE0($sp)
    ctx->pc = 0x216068u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 31));
    // 0x21606c: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x21606Cu;
    SET_GPR_U32(ctx, 31, 0x216074u);
    ctx->pc = 0x216070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21606Cu;
    // 0x216070: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x21606Cu, 0x216074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216074u;
label_216074:
    // 0x216074: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x216074u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x216078: 0x3c064449  lui         $a2, 0x4449
    ctx->pc = 0x216078u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
    // 0x21607c: 0x24a5a9e8  addiu       $a1, $a1, -0x5618
    ctx->pc = 0x21607cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945256));
    // 0x216080: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x216080u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216084: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x216084u;
    SET_GPR_U32(ctx, 31, 0x21608Cu);
    ctx->pc = 0x216088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x216084u;
    // 0x216088: 0x34c64750  ori         $a2, $a2, 0x4750 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18256);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x216084u, 0x21608Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21608Cu;
label_21608c:
    // 0x21608c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21608cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x216090: 0x202980a  movz        $s3, $s0, $v0
    ctx->pc = 0x216090u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 16));
    // 0x216094: 0x24a5aa18  addiu       $a1, $a1, -0x55E8
    ctx->pc = 0x216094u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945304));
    // 0x216098: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x216098u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21609c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21609Cu;
    SET_GPR_U32(ctx, 31, 0x2160A4u);
    ctx->pc = 0x2160A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21609Cu;
    // 0x2160a0: 0x24061234  addiu       $a2, $zero, 0x1234 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4660));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21609Cu, 0x2160A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2160A4u;
label_2160a4:
    // 0x2160a4: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2160A4u;
    {
        const bool branch_taken_0x2160a4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2160A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2160A4u;
        // 0x2160a8: 0x202a00a  movz        $s4, $s0, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2160a4) {
            ctx->pc = 0x2160BCu;
            goto label_2160bc;
        }
    }
    ctx->pc = 0x2160ACu;
    // 0x2160ac: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x2160acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x2160b0: 0x8fa600d0  lw          $a2, 0xD0($sp)
    ctx->pc = 0x2160b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x2160b4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2160B4u;
    {
        const bool branch_taken_0x2160b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2160B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2160B4u;
        // 0x2160b8: 0x24a5aa58  addiu       $a1, $a1, -0x55A8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945368));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2160b4) {
            ctx->pc = 0x2160C8u;
            goto label_2160c8;
        }
    }
    ctx->pc = 0x2160BCu;
label_2160bc:
    // 0x2160bc: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x2160bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x2160c0: 0x8fa600d0  lw          $a2, 0xD0($sp)
    ctx->pc = 0x2160c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x2160c4: 0x24a5aca8  addiu       $a1, $a1, -0x5358
    ctx->pc = 0x2160c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945960));
label_2160c8:
    // 0x2160c8: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x2160c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2160cc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2160CCu;
    SET_GPR_U32(ctx, 31, 0x2160D4u);
    ctx->pc = 0x2160D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2160CCu;
    // 0x2160d0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2160CCu, 0x2160D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2160D4u;
label_2160d4:
    // 0x2160d4: 0x12600007  beqz        $s3, . + 4 + (0x7 << 2)
    ctx->pc = 0x2160D4u;
    {
        const bool branch_taken_0x2160d4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x2160D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2160D4u;
        // 0x2160d8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2160d4) {
            ctx->pc = 0x2160F4u;
            goto label_2160f4;
        }
    }
    ctx->pc = 0x2160DCu;
    // 0x2160dc: 0x3c05474e  lui         $a1, 0x474E
    ctx->pc = 0x2160dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18254 << 16));
    // 0x2160e0: 0x3c064449  lui         $a2, 0x4449
    ctx->pc = 0x2160e0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
    // 0x2160e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2160e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2160e8: 0x34a54350  ori         $a1, $a1, 0x4350
    ctx->pc = 0x2160e8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17232);
    // 0x2160ec: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x2160ECu;
    SET_GPR_U32(ctx, 31, 0x2160F4u);
    ctx->pc = 0x2160F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2160ECu;
    // 0x2160f0: 0x34c64750  ori         $a2, $a2, 0x4750 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18256);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x2160ECu, 0x2160F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2160F4u;
label_2160f4:
    // 0x2160f4: 0x12800005  beqz        $s4, . + 4 + (0x5 << 2)
    ctx->pc = 0x2160F4u;
    {
        const bool branch_taken_0x2160f4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x2160F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2160F4u;
        // 0x2160f8: 0x3c05464f  lui         $a1, 0x464F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17999 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2160f4) {
            ctx->pc = 0x21610Cu;
            goto label_21610c;
        }
    }
    ctx->pc = 0x2160FCu;
    // 0x2160fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2160fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216100: 0x34a54350  ori         $a1, $a1, 0x4350
    ctx->pc = 0x216100u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17232);
    // 0x216104: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x216104u;
    SET_GPR_U32(ctx, 31, 0x21610Cu);
    ctx->pc = 0x216108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x216104u;
    // 0x216108: 0x24061234  addiu       $a2, $zero, 0x1234 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4660));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x216104u, 0x21610Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21610Cu;
label_21610c:
    // 0x21610c: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x21610Cu;
    {
        const bool branch_taken_0x21610c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x216110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21610Cu;
        // 0x216110: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21610c) {
            ctx->pc = 0x21612Cu;
            goto label_21612c;
        }
    }
    ctx->pc = 0x216114u;
    // 0x216114: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x216114u;
    {
        const bool branch_taken_0x216114 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x216118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216114u;
        // 0x216118: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216114) {
            ctx->pc = 0x21612Cu;
            goto label_21612c;
        }
    }
    ctx->pc = 0x21611Cu;
    // 0x21611c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21611Cu;
    {
        const bool branch_taken_0x21611c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x216120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21611Cu;
        // 0x216120: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21611c) {
            ctx->pc = 0x21612Cu;
            goto label_21612c;
        }
    }
    ctx->pc = 0x216124u;
    // 0x216124: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x216124u;
    {
        const bool branch_taken_0x216124 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x216128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216124u;
        // 0x216128: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216124) {
            ctx->pc = 0x216130u;
            goto label_216130;
        }
    }
    ctx->pc = 0x21612Cu;
label_21612c:
    // 0x21612c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21612cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_216130:
    // 0x216130: 0x1040006f  beqz        $v0, . + 4 + (0x6F << 2)
    ctx->pc = 0x216130u;
    {
        const bool branch_taken_0x216130 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x216134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216130u;
        // 0x216134: 0x8fb300d0  lw          $s3, 0xD0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216130) {
            ctx->pc = 0x2162F0u;
            goto label_2162f0;
        }
    }
    ctx->pc = 0x216138u;
    // 0x216138: 0x3c077270  lui         $a3, 0x7270
    ctx->pc = 0x216138u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)29296 << 16));
    // 0x21613c: 0x34e76370  ori         $a3, $a3, 0x6370
    ctx->pc = 0x21613cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)25456);
    // 0x216140: 0x3c027461  lui         $v0, 0x7461
    ctx->pc = 0x216140u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29793 << 16));
    // 0x216144: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x216144u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216148: 0x3c036179  lui         $v1, 0x6179
    ctx->pc = 0x216148u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24953 << 16));
    // 0x21614c: 0x3c046d63  lui         $a0, 0x6D63
    ctx->pc = 0x21614cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28003 << 16));
    // 0x216150: 0x3c056474  lui         $a1, 0x6474
    ctx->pc = 0x216150u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25716 << 16));
    // 0x216154: 0x3c066e69  lui         $a2, 0x6E69
    ctx->pc = 0x216154u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)28265 << 16));
    // 0x216158: 0x3c087070  lui         $t0, 0x7070
    ctx->pc = 0x216158u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)28784 << 16));
    // 0x21615c: 0x3c0a7470  lui         $t2, 0x7470
    ctx->pc = 0x21615cu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)29808 << 16));
    // 0x216160: 0x120582d  daddu       $t3, $t1, $zero
    ctx->pc = 0x216160u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216164: 0x120882d  daddu       $s1, $t1, $zero
    ctx->pc = 0x216164u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216168: 0xafa70058  sw          $a3, 0x58($sp)
    ctx->pc = 0x216168u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 7));
    // 0x21616c: 0x120902d  daddu       $s2, $t1, $zero
    ctx->pc = 0x21616cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216170: 0x120a02d  daddu       $s4, $t1, $zero
    ctx->pc = 0x216170u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216174: 0x120a82d  daddu       $s5, $t1, $zero
    ctx->pc = 0x216174u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216178: 0x34426163  ori         $v0, $v0, 0x6163
    ctx->pc = 0x216178u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24931);
    // 0x21617c: 0x34636163  ori         $v1, $v1, 0x6163
    ctx->pc = 0x21617cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)24931);
    // 0x216180: 0x34846163  ori         $a0, $a0, 0x6163
    ctx->pc = 0x216180u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)24931);
    // 0x216184: 0x34a56163  ori         $a1, $a1, 0x6163
    ctx->pc = 0x216184u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)24931);
    // 0x216188: 0x34c66163  ori         $a2, $a2, 0x6163
    ctx->pc = 0x216188u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)24931);
    // 0x21618c: 0x35086370  ori         $t0, $t0, 0x6370
    ctx->pc = 0x21618cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)25456);
    // 0x216190: 0x354a6370  ori         $t2, $t2, 0x6370
    ctx->pc = 0x216190u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)25456);
    // 0x216194: 0x3c0d706d  lui         $t5, 0x706D
    ctx->pc = 0x216194u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)28781 << 16));
    // 0x216198: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x216198u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x21619c: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x21619cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x2161a0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x2161a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2161a4: 0xafa40028  sw          $a0, 0x28($sp)
    ctx->pc = 0x2161a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 4));
    // 0x2161a8: 0x35ad6763  ori         $t5, $t5, 0x6763
    ctx->pc = 0x2161a8u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)26467);
    // 0x2161ac: 0xafa90024  sw          $t1, 0x24($sp)
    ctx->pc = 0x2161acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 9));
    // 0x2161b0: 0x3c0c7970  lui         $t4, 0x7970
    ctx->pc = 0x2161b0u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)31088 << 16));
    // 0x2161b4: 0xafa50038  sw          $a1, 0x38($sp)
    ctx->pc = 0x2161b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 5));
    // 0x2161b8: 0x358c6370  ori         $t4, $t4, 0x6370
    ctx->pc = 0x2161b8u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)25456);
    // 0x2161bc: 0xafab0034  sw          $t3, 0x34($sp)
    ctx->pc = 0x2161bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 11));
    // 0x2161c0: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x2161c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x2161c4: 0xafa60048  sw          $a2, 0x48($sp)
    ctx->pc = 0x2161c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 6));
    // 0x2161c8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x2161c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x2161cc: 0xafa80068  sw          $t0, 0x68($sp)
    ctx->pc = 0x2161ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 8));
    // 0x2161d0: 0x27ae00a0  addiu       $t6, $sp, 0xA0
    ctx->pc = 0x2161d0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x2161d4: 0xafaa0078  sw          $t2, 0x78($sp)
    ctx->pc = 0x2161d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 10));
    // 0x2161d8: 0x27af00b0  addiu       $t7, $sp, 0xB0
    ctx->pc = 0x2161d8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x2161dc: 0xafb30014  sw          $s3, 0x14($sp)
    ctx->pc = 0x2161dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 19));
    // 0x2161e0: 0x24100002  addiu       $s0, $zero, 0x2
    ctx->pc = 0x2161e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2161e4: 0xafb10044  sw          $s1, 0x44($sp)
    ctx->pc = 0x2161e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 17));
    // 0x2161e8: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x2161e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2161ec: 0xafb20054  sw          $s2, 0x54($sp)
    ctx->pc = 0x2161ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 18));
    // 0x2161f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2161f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2161f4: 0xafb40064  sw          $s4, 0x64($sp)
    ctx->pc = 0x2161f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 20));
    // 0x2161f8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2161f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2161fc: 0xafb50074  sw          $s5, 0x74($sp)
    ctx->pc = 0x2161fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 21));
    // 0x216200: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x216200u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216204: 0xafb30004  sw          $s3, 0x4($sp)
    ctx->pc = 0x216204u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 19));
    // 0x216208: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x216208u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21620c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x21620cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x216210: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x216210u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216214: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x216214u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x216218: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x216218u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21621c: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x21621cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x216220: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x216220u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x216224: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x216224u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x216228: 0xafa00050  sw          $zero, 0x50($sp)
    ctx->pc = 0x216228u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
    // 0x21622c: 0xafa00060  sw          $zero, 0x60($sp)
    ctx->pc = 0x21622cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 0));
    // 0x216230: 0xafa00070  sw          $zero, 0x70($sp)
    ctx->pc = 0x216230u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 0));
    // 0x216234: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x216234u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x216238: 0xac2028c0  sw          $zero, 0x28C0($at)
    ctx->pc = 0x216238u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x9128C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9128C0u, _value); } while (0);
    // 0x21623c: 0xafad0088  sw          $t5, 0x88($sp)
    ctx->pc = 0x21623cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 13));
    // 0x216240: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x216240u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216244: 0xafa70084  sw          $a3, 0x84($sp)
    ctx->pc = 0x216244u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 7));
    // 0x216248: 0xafa20094  sw          $v0, 0x94($sp)
    ctx->pc = 0x216248u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 2));
    // 0x21624c: 0xafac0098  sw          $t4, 0x98($sp)
    ctx->pc = 0x21624cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 12));
    // 0x216250: 0xafa00080  sw          $zero, 0x80($sp)
    ctx->pc = 0x216250u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 0));
    // 0x216254: 0xafa00090  sw          $zero, 0x90($sp)
    ctx->pc = 0x216254u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 0));
    // 0x216258: 0xadc30004  sw          $v1, 0x4($t6)
    ctx->pc = 0x216258u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 3));
    // 0x21625c: 0xadc30008  sw          $v1, 0x8($t6)
    ctx->pc = 0x21625cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 3));
    // 0x216260: 0xafa000a0  sw          $zero, 0xA0($sp)
    ctx->pc = 0x216260u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 0));
    // 0x216264: 0x8fa200d0  lw          $v0, 0xD0($sp)
    ctx->pc = 0x216264u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x216268: 0xafa000b8  sw          $zero, 0xB8($sp)
    ctx->pc = 0x216268u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 0));
    // 0x21626c: 0xafa200b0  sw          $v0, 0xB0($sp)
    ctx->pc = 0x21626cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
    // 0x216270: 0xadf00004  sw          $s0, 0x4($t7)
    ctx->pc = 0x216270u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 16));
    // 0x216274: 0x3c070090  lui         $a3, 0x90
    ctx->pc = 0x216274u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)144 << 16));
    // 0x216278: 0x8ce77b74  lw          $a3, 0x7B74($a3)
    ctx->pc = 0x216278u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x907B74u));
    // 0x21627c: 0xafb000c0  sw          $s0, 0xC0($sp)
    ctx->pc = 0x21627cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 16));
    // 0x216280: 0xafa300bc  sw          $v1, 0xBC($sp)
    ctx->pc = 0x216280u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 3));
    // 0x216284: 0xc1feb7e  jal         func_7FADF8
    ctx->pc = 0x216284u;
    SET_GPR_U32(ctx, 31, 0x21628Cu);
    ctx->pc = 0x216288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x216284u;
    // 0x216288: 0xafa000c4  sw          $zero, 0xC4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 196), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FADF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FADF8u, 0x216284u, 0x21628Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21628Cu;
label_21628c:
    // 0x21628c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21628cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216290: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x216290u;
    {
        const bool branch_taken_0x216290 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x216294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216290u;
        // 0x216294: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216290) {
            ctx->pc = 0x2162B0u;
            goto label_2162b0;
        }
    }
    ctx->pc = 0x216298u;
    // 0x216298: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x216298u;
    {
        const bool branch_taken_0x216298 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x21629Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216298u;
        // 0x21629c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216298) {
            ctx->pc = 0x2162B0u;
            goto label_2162b0;
        }
    }
    ctx->pc = 0x2162A0u;
    // 0x2162a0: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2162A0u;
    {
        const bool branch_taken_0x2162a0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2162A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2162A0u;
        // 0x2162a4: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2162a0) {
            ctx->pc = 0x2162B0u;
            goto label_2162b0;
        }
    }
    ctx->pc = 0x2162A8u;
    // 0x2162a8: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2162A8u;
    {
        const bool branch_taken_0x2162a8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x2162ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2162A8u;
        // 0x2162ac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2162a8) {
            ctx->pc = 0x2162B4u;
            goto label_2162b4;
        }
    }
    ctx->pc = 0x2162B0u;
label_2162b0:
    // 0x2162b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2162b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2162b4:
    // 0x2162b4: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x2162B4u;
    {
        const bool branch_taken_0x2162b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2162B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2162B4u;
        // 0x2162b8: 0x3c050014  lui         $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2162b4) {
            ctx->pc = 0x2162F0u;
            goto label_2162f0;
        }
    }
    ctx->pc = 0x2162BCu;
    // 0x2162bc: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x2162bcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2162c0: 0x9483e  dsrl32      $t1, $t1, 0
    ctx->pc = 0x2162c0u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) >> (32 + 0));
    // 0x2162c4: 0x2c94824  and         $t1, $s6, $t1
    ctx->pc = 0x2162c4u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 22) & GPR_U64(ctx, 9));
    // 0x2162c8: 0x8fa700d0  lw          $a3, 0xD0($sp)
    ctx->pc = 0x2162c8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x2162cc: 0x24a5aec8  addiu       $a1, $a1, -0x5138
    ctx->pc = 0x2162ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946504));
    // 0x2162d0: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x2162d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2162d4: 0x16403f  dsra32      $t0, $s6, 0
    ctx->pc = 0x2162d4u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 22) >> (32 + 0));
    // 0x2162d8: 0x9483c  dsll32      $t1, $t1, 0
    ctx->pc = 0x2162d8u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << (32 + 0));
    // 0x2162dc: 0x9483f  dsra32      $t1, $t1, 0
    ctx->pc = 0x2162dcu;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 0));
    // 0x2162e0: 0x3c0502d  daddu       $t2, $fp, $zero
    ctx->pc = 0x2162e0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2162e4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2162E4u;
    SET_GPR_U32(ctx, 31, 0x2162ECu);
    ctx->pc = 0x2162E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2162E4u;
    // 0x2162e8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2162E4u, 0x2162ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2162ECu;
label_2162ec:
    // 0x2162ec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2162ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2162f0:
    // 0x2162f0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2162f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2162f4: 0x7bb10160  lq          $s1, 0x160($sp)
    ctx->pc = 0x2162f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x2162f8: 0x7bb00170  lq          $s0, 0x170($sp)
    ctx->pc = 0x2162f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x2162fc: 0x7bb20150  lq          $s2, 0x150($sp)
    ctx->pc = 0x2162fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x216300: 0x7bb30140  lq          $s3, 0x140($sp)
    ctx->pc = 0x216300u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x216304: 0x7bb40130  lq          $s4, 0x130($sp)
    ctx->pc = 0x216304u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x216308: 0x7bb50120  lq          $s5, 0x120($sp)
    ctx->pc = 0x216308u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x21630c: 0x7bb60110  lq          $s6, 0x110($sp)
    ctx->pc = 0x21630cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x216310: 0x7bb70100  lq          $s7, 0x100($sp)
    ctx->pc = 0x216310u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x216314: 0x7bbe00f0  lq          $fp, 0xF0($sp)
    ctx->pc = 0x216314u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x216318: 0xdfbf00e0  ld          $ra, 0xE0($sp)
    ctx->pc = 0x216318u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x21631c: 0x3e00008  jr          $ra
    ctx->pc = 0x21631Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x216320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21631Cu;
        // 0x216320: 0x27bd0180  addiu       $sp, $sp, 0x180 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21631Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x216324u;
}
