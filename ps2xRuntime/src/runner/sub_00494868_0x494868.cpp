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

// Function: sub_00494868
// Address: 0x494868 - 0x494b78
void sub_00494868_0x494868(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00494868_0x494868");
#endif

    ctx->pc = 0x494868u;

    // 0x494868: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x494868u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x49486c: 0x2402011c  addiu       $v0, $zero, 0x11C
    ctx->pc = 0x49486cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 284));
    // 0x494870: 0xaca00034  sw          $zero, 0x34($a1)
    ctx->pc = 0x494870u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 52), GPR_U32(ctx, 0));
    // 0x494874: 0x1062009f  beq         $v1, $v0, . + 4 + (0x9F << 2)
    ctx->pc = 0x494874u;
    {
        const bool branch_taken_0x494874 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x494878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x494874u;
        // 0x494878: 0xaca00038  sw          $zero, 0x38($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 56), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x494874) {
            ctx->pc = 0x494AF4u;
            goto label_494af4;
        }
    }
    ctx->pc = 0x49487Cu;
    // 0x49487c: 0x2c62011d  sltiu       $v0, $v1, 0x11D
    ctx->pc = 0x49487cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)285) ? 1 : 0);
    // 0x494880: 0x1040004e  beqz        $v0, . + 4 + (0x4E << 2)
    ctx->pc = 0x494880u;
    {
        const bool branch_taken_0x494880 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x494884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x494880u;
        // 0x494884: 0x24020090  addiu       $v0, $zero, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
        ctx->in_delay_slot = false;
        if (branch_taken_0x494880) {
            ctx->pc = 0x4949BCu;
            goto label_4949bc;
        }
    }
    ctx->pc = 0x494888u;
    // 0x494888: 0x1062009e  beq         $v1, $v0, . + 4 + (0x9E << 2)
    ctx->pc = 0x494888u;
    {
        const bool branch_taken_0x494888 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x49488Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x494888u;
        // 0x49488c: 0x2c620091  sltiu       $v0, $v1, 0x91 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)145) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x494888) {
            ctx->pc = 0x494B04u;
            goto label_494b04;
        }
    }
    ctx->pc = 0x494890u;
    // 0x494890: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x494890u;
    {
        const bool branch_taken_0x494890 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x494894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x494890u;
        // 0x494894: 0x24020064  addiu       $v0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x494890) {
            ctx->pc = 0x494924u;
            goto label_494924;
        }
    }
    ctx->pc = 0x494898u;
    // 0x494898: 0x1062009e  beq         $v1, $v0, . + 4 + (0x9E << 2)
    ctx->pc = 0x494898u;
    {
        const bool branch_taken_0x494898 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x49489Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x494898u;
        // 0x49489c: 0x2c620065  sltiu       $v0, $v1, 0x65 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)101) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x494898) {
            ctx->pc = 0x494B14u;
            goto label_494b14;
        }
    }
    ctx->pc = 0x4948A0u;
    // 0x4948a0: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x4948A0u;
    {
        const bool branch_taken_0x4948a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4948A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4948A0u;
        // 0x4948a4: 0x2402004c  addiu       $v0, $zero, 0x4C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4948a0) {
            ctx->pc = 0x4948E4u;
            goto label_4948e4;
        }
    }
    ctx->pc = 0x4948A8u;
    // 0x4948a8: 0x1062009a  beq         $v1, $v0, . + 4 + (0x9A << 2)
    ctx->pc = 0x4948A8u;
    {
        const bool branch_taken_0x4948a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4948ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4948A8u;
        // 0x4948ac: 0x2c62004d  sltiu       $v0, $v1, 0x4D (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)77) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4948a8) {
            ctx->pc = 0x494B14u;
            goto label_494b14;
        }
    }
    ctx->pc = 0x4948B0u;
    // 0x4948b0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4948B0u;
    {
        const bool branch_taken_0x4948b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4948B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4948B0u;
        // 0x4948b4: 0x24020048  addiu       $v0, $zero, 0x48 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4948b0) {
            ctx->pc = 0x4948C8u;
            goto label_4948c8;
        }
    }
    ctx->pc = 0x4948B8u;
    // 0x4948b8: 0x10620097  beq         $v1, $v0, . + 4 + (0x97 << 2)
    ctx->pc = 0x4948B8u;
    {
        const bool branch_taken_0x4948b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4948BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4948B8u;
        // 0x4948bc: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4948b8) {
            ctx->pc = 0x494B18u;
            goto label_494b18;
        }
    }
    ctx->pc = 0x4948C0u;
    // 0x4948c0: 0x10000097  b           . + 4 + (0x97 << 2)
    ctx->pc = 0x4948C0u;
    {
        const bool branch_taken_0x4948c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4948C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4948C0u;
        // 0x4948c4: 0xaca00034  sw          $zero, 0x34($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 52), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4948c0) {
            ctx->pc = 0x494B20u;
            goto label_494b20;
        }
    }
    ctx->pc = 0x4948C8u;
label_4948c8:
    // 0x4948c8: 0x24020050  addiu       $v0, $zero, 0x50
    ctx->pc = 0x4948c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x4948cc: 0x10620091  beq         $v1, $v0, . + 4 + (0x91 << 2)
    ctx->pc = 0x4948CCu;
    {
        const bool branch_taken_0x4948cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4948D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4948CCu;
        // 0x4948d0: 0x24020060  addiu       $v0, $zero, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4948cc) {
            ctx->pc = 0x494B14u;
            goto label_494b14;
        }
    }
    ctx->pc = 0x4948D4u;
    // 0x4948d4: 0x10620090  beq         $v1, $v0, . + 4 + (0x90 << 2)
    ctx->pc = 0x4948D4u;
    {
        const bool branch_taken_0x4948d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4948D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4948D4u;
        // 0x4948d8: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4948d4) {
            ctx->pc = 0x494B18u;
            goto label_494b18;
        }
    }
    ctx->pc = 0x4948DCu;
    // 0x4948dc: 0x10000090  b           . + 4 + (0x90 << 2)
    ctx->pc = 0x4948DCu;
    {
        const bool branch_taken_0x4948dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4948E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4948DCu;
        // 0x4948e0: 0xaca00034  sw          $zero, 0x34($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 52), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4948dc) {
            ctx->pc = 0x494B20u;
            goto label_494b20;
        }
    }
    ctx->pc = 0x4948E4u;
label_4948e4:
    // 0x4948e4: 0x24020084  addiu       $v0, $zero, 0x84
    ctx->pc = 0x4948e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    // 0x4948e8: 0x10620084  beq         $v1, $v0, . + 4 + (0x84 << 2)
    ctx->pc = 0x4948E8u;
    {
        const bool branch_taken_0x4948e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4948ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4948E8u;
        // 0x4948ec: 0x2c620085  sltiu       $v0, $v1, 0x85 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)133) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4948e8) {
            ctx->pc = 0x494AFCu;
            goto label_494afc;
        }
    }
    ctx->pc = 0x4948F0u;
    // 0x4948f0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4948F0u;
    {
        const bool branch_taken_0x4948f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4948F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4948F0u;
        // 0x4948f4: 0x24020068  addiu       $v0, $zero, 0x68 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 104));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4948f0) {
            ctx->pc = 0x494908u;
            goto label_494908;
        }
    }
    ctx->pc = 0x4948F8u;
    // 0x4948f8: 0x10620087  beq         $v1, $v0, . + 4 + (0x87 << 2)
    ctx->pc = 0x4948F8u;
    {
        const bool branch_taken_0x4948f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4948FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4948F8u;
        // 0x4948fc: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4948f8) {
            ctx->pc = 0x494B18u;
            goto label_494b18;
        }
    }
    ctx->pc = 0x494900u;
    // 0x494900: 0x10000087  b           . + 4 + (0x87 << 2)
    ctx->pc = 0x494900u;
    {
        const bool branch_taken_0x494900 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x494904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x494900u;
        // 0x494904: 0xaca00034  sw          $zero, 0x34($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 52), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x494900) {
            ctx->pc = 0x494B20u;
            goto label_494b20;
        }
    }
    ctx->pc = 0x494908u;
label_494908:
    // 0x494908: 0x24020088  addiu       $v0, $zero, 0x88
    ctx->pc = 0x494908u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 136));
    // 0x49490c: 0x1062007b  beq         $v1, $v0, . + 4 + (0x7B << 2)
    ctx->pc = 0x49490Cu;
    {
        const bool branch_taken_0x49490c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x494910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49490Cu;
        // 0x494910: 0x2402008c  addiu       $v0, $zero, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 140));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49490c) {
            ctx->pc = 0x494AFCu;
            goto label_494afc;
        }
    }
    ctx->pc = 0x494914u;
    // 0x494914: 0x1062007c  beq         $v1, $v0, . + 4 + (0x7C << 2)
    ctx->pc = 0x494914u;
    {
        const bool branch_taken_0x494914 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x494918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x494914u;
        // 0x494918: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x494914) {
            ctx->pc = 0x494B08u;
            goto label_494b08;
        }
    }
    ctx->pc = 0x49491Cu;
    // 0x49491c: 0x10000080  b           . + 4 + (0x80 << 2)
    ctx->pc = 0x49491Cu;
    {
        const bool branch_taken_0x49491c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x494920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49491Cu;
        // 0x494920: 0xaca00034  sw          $zero, 0x34($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 52), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49491c) {
            ctx->pc = 0x494B20u;
            goto label_494b20;
        }
    }
    ctx->pc = 0x494924u;
label_494924:
    // 0x494924: 0x240200bc  addiu       $v0, $zero, 0xBC
    ctx->pc = 0x494924u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 188));
    // 0x494928: 0x1062007a  beq         $v1, $v0, . + 4 + (0x7A << 2)
    ctx->pc = 0x494928u;
    {
        const bool branch_taken_0x494928 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x49492Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x494928u;
        // 0x49492c: 0x2c6200bd  sltiu       $v0, $v1, 0xBD (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)189) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x494928) {
            ctx->pc = 0x494B14u;
            goto label_494b14;
        }
    }
    ctx->pc = 0x494930u;
    // 0x494930: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x494930u;
    {
        const bool branch_taken_0x494930 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x494934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x494930u;
        // 0x494934: 0x24020098  addiu       $v0, $zero, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 152));
        ctx->in_delay_slot = false;
        if (branch_taken_0x494930) {
            ctx->pc = 0x494974u;
            goto label_494974;
        }
    }
    ctx->pc = 0x494938u;
    // 0x494938: 0x10620072  beq         $v1, $v0, . + 4 + (0x72 << 2)
    ctx->pc = 0x494938u;
    {
        const bool branch_taken_0x494938 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x49493Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x494938u;
        // 0x49493c: 0x2c620099  sltiu       $v0, $v1, 0x99 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)153) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x494938) {
            ctx->pc = 0x494B04u;
            goto label_494b04;
        }
    }
    ctx->pc = 0x494940u;
    // 0x494940: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x494940u;
    {
        const bool branch_taken_0x494940 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x494944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x494940u;
        // 0x494944: 0x24020094  addiu       $v0, $zero, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 148));
        ctx->in_delay_slot = false;
        if (branch_taken_0x494940) {
            ctx->pc = 0x494958u;
            goto label_494958;
        }
    }
    ctx->pc = 0x494948u;
    // 0x494948: 0x1062006f  beq         $v1, $v0, . + 4 + (0x6F << 2)
    ctx->pc = 0x494948u;
    {
        const bool branch_taken_0x494948 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x49494Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x494948u;
        // 0x49494c: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x494948) {
            ctx->pc = 0x494B08u;
            goto label_494b08;
        }
    }
    ctx->pc = 0x494950u;
    // 0x494950: 0x10000073  b           . + 4 + (0x73 << 2)
    ctx->pc = 0x494950u;
    {
        const bool branch_taken_0x494950 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x494954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x494950u;
        // 0x494954: 0xaca00034  sw          $zero, 0x34($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 52), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x494950) {
            ctx->pc = 0x494B20u;
            goto label_494b20;
        }
    }
    ctx->pc = 0x494958u;
label_494958:
    // 0x494958: 0x240200b4  addiu       $v0, $zero, 0xB4
    ctx->pc = 0x494958u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
    // 0x49495c: 0x1062006d  beq         $v1, $v0, . + 4 + (0x6D << 2)
    ctx->pc = 0x49495Cu;
    {
        const bool branch_taken_0x49495c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x494960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49495Cu;
        // 0x494960: 0x240200b8  addiu       $v0, $zero, 0xB8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 184));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49495c) {
            ctx->pc = 0x494B14u;
            goto label_494b14;
        }
    }
    ctx->pc = 0x494964u;
    // 0x494964: 0x1062006c  beq         $v1, $v0, . + 4 + (0x6C << 2)
    ctx->pc = 0x494964u;
    {
        const bool branch_taken_0x494964 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x494968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x494964u;
        // 0x494968: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x494964) {
            ctx->pc = 0x494B18u;
            goto label_494b18;
        }
    }
    ctx->pc = 0x49496Cu;
    // 0x49496c: 0x1000006c  b           . + 4 + (0x6C << 2)
    ctx->pc = 0x49496Cu;
    {
        const bool branch_taken_0x49496c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x494970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49496Cu;
        // 0x494970: 0xaca00034  sw          $zero, 0x34($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 52), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49496c) {
            ctx->pc = 0x494B20u;
            goto label_494b20;
        }
    }
    ctx->pc = 0x494974u;
label_494974:
    // 0x494974: 0x240200e0  addiu       $v0, $zero, 0xE0
    ctx->pc = 0x494974u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
    // 0x494978: 0x10620066  beq         $v1, $v0, . + 4 + (0x66 << 2)
    ctx->pc = 0x494978u;
    {
        const bool branch_taken_0x494978 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x49497Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x494978u;
        // 0x49497c: 0x2c6200e1  sltiu       $v0, $v1, 0xE1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)225) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x494978) {
            ctx->pc = 0x494B14u;
            goto label_494b14;
        }
    }
    ctx->pc = 0x494980u;
    // 0x494980: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x494980u;
    {
        const bool branch_taken_0x494980 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x494984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x494980u;
        // 0x494984: 0x240200d8  addiu       $v0, $zero, 0xD8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 216));
        ctx->in_delay_slot = false;
        if (branch_taken_0x494980) {
            ctx->pc = 0x4949A0u;
            goto label_4949a0;
        }
    }
    ctx->pc = 0x494988u;
    // 0x494988: 0x10620062  beq         $v1, $v0, . + 4 + (0x62 << 2)
    ctx->pc = 0x494988u;
    {
        const bool branch_taken_0x494988 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x49498Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x494988u;
        // 0x49498c: 0x240200dc  addiu       $v0, $zero, 0xDC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 220));
        ctx->in_delay_slot = false;
        if (branch_taken_0x494988) {
            ctx->pc = 0x494B14u;
            goto label_494b14;
        }
    }
    ctx->pc = 0x494990u;
    // 0x494990: 0x10620061  beq         $v1, $v0, . + 4 + (0x61 << 2)
    ctx->pc = 0x494990u;
    {
        const bool branch_taken_0x494990 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x494994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x494990u;
        // 0x494994: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x494990) {
            ctx->pc = 0x494B18u;
            goto label_494b18;
        }
    }
    ctx->pc = 0x494998u;
    // 0x494998: 0x10000061  b           . + 4 + (0x61 << 2)
    ctx->pc = 0x494998u;
    {
        const bool branch_taken_0x494998 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49499Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x494998u;
        // 0x49499c: 0xaca00034  sw          $zero, 0x34($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 52), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x494998) {
            ctx->pc = 0x494B20u;
            goto label_494b20;
        }
    }
    ctx->pc = 0x4949A0u;
label_4949a0:
    // 0x4949a0: 0x24020114  addiu       $v0, $zero, 0x114
    ctx->pc = 0x4949a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 276));
    // 0x4949a4: 0x10620053  beq         $v1, $v0, . + 4 + (0x53 << 2)
    ctx->pc = 0x4949A4u;
    {
        const bool branch_taken_0x4949a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4949A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4949A4u;
        // 0x4949a8: 0x24020118  addiu       $v0, $zero, 0x118 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 280));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4949a4) {
            ctx->pc = 0x494AF4u;
            goto label_494af4;
        }
    }
    ctx->pc = 0x4949ACu;
    // 0x4949ac: 0x10620056  beq         $v1, $v0, . + 4 + (0x56 << 2)
    ctx->pc = 0x4949ACu;
    {
        const bool branch_taken_0x4949ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4949B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4949ACu;
        // 0x4949b0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4949ac) {
            ctx->pc = 0x494B08u;
            goto label_494b08;
        }
    }
    ctx->pc = 0x4949B4u;
    // 0x4949b4: 0x1000005a  b           . + 4 + (0x5A << 2)
    ctx->pc = 0x4949B4u;
    {
        const bool branch_taken_0x4949b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4949B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4949B4u;
        // 0x4949b8: 0xaca00034  sw          $zero, 0x34($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 52), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4949b4) {
            ctx->pc = 0x494B20u;
            goto label_494b20;
        }
    }
    ctx->pc = 0x4949BCu;
label_4949bc:
    // 0x4949bc: 0x2402016c  addiu       $v0, $zero, 0x16C
    ctx->pc = 0x4949bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 364));
    // 0x4949c0: 0x10620054  beq         $v1, $v0, . + 4 + (0x54 << 2)
    ctx->pc = 0x4949C0u;
    {
        const bool branch_taken_0x4949c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4949C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4949C0u;
        // 0x4949c4: 0x2c62016d  sltiu       $v0, $v1, 0x16D (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)365) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4949c0) {
            ctx->pc = 0x494B14u;
            goto label_494b14;
        }
    }
    ctx->pc = 0x4949C8u;
    // 0x4949c8: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x4949C8u;
    {
        const bool branch_taken_0x4949c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4949CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4949C8u;
        // 0x4949cc: 0x24020154  addiu       $v0, $zero, 0x154 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 340));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4949c8) {
            ctx->pc = 0x494A64u;
            goto label_494a64;
        }
    }
    ctx->pc = 0x4949D0u;
    // 0x4949d0: 0x10620050  beq         $v1, $v0, . + 4 + (0x50 << 2)
    ctx->pc = 0x4949D0u;
    {
        const bool branch_taken_0x4949d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4949D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4949D0u;
        // 0x4949d4: 0x2c620155  sltiu       $v0, $v1, 0x155 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)341) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4949d0) {
            ctx->pc = 0x494B14u;
            goto label_494b14;
        }
    }
    ctx->pc = 0x4949D8u;
    // 0x4949d8: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x4949D8u;
    {
        const bool branch_taken_0x4949d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4949DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4949D8u;
        // 0x4949dc: 0x2402013c  addiu       $v0, $zero, 0x13C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 316));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4949d8) {
            ctx->pc = 0x494A1Cu;
            goto label_494a1c;
        }
    }
    ctx->pc = 0x4949E0u;
    // 0x4949e0: 0x1062004c  beq         $v1, $v0, . + 4 + (0x4C << 2)
    ctx->pc = 0x4949E0u;
    {
        const bool branch_taken_0x4949e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4949E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4949E0u;
        // 0x4949e4: 0x2c62013d  sltiu       $v0, $v1, 0x13D (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)317) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4949e0) {
            ctx->pc = 0x494B14u;
            goto label_494b14;
        }
    }
    ctx->pc = 0x4949E8u;
    // 0x4949e8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4949E8u;
    {
        const bool branch_taken_0x4949e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4949ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4949E8u;
        // 0x4949ec: 0x24020138  addiu       $v0, $zero, 0x138 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 312));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4949e8) {
            ctx->pc = 0x494A00u;
            goto label_494a00;
        }
    }
    ctx->pc = 0x4949F0u;
    // 0x4949f0: 0x10620049  beq         $v1, $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x4949F0u;
    {
        const bool branch_taken_0x4949f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4949F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4949F0u;
        // 0x4949f4: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4949f0) {
            ctx->pc = 0x494B18u;
            goto label_494b18;
        }
    }
    ctx->pc = 0x4949F8u;
    // 0x4949f8: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x4949F8u;
    {
        const bool branch_taken_0x4949f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4949FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4949F8u;
        // 0x4949fc: 0xaca00034  sw          $zero, 0x34($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 52), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4949f8) {
            ctx->pc = 0x494B20u;
            goto label_494b20;
        }
    }
    ctx->pc = 0x494A00u;
label_494a00:
    // 0x494a00: 0x24020140  addiu       $v0, $zero, 0x140
    ctx->pc = 0x494a00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x494a04: 0x10620043  beq         $v1, $v0, . + 4 + (0x43 << 2)
    ctx->pc = 0x494A04u;
    {
        const bool branch_taken_0x494a04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x494A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x494A04u;
        // 0x494a08: 0x24020150  addiu       $v0, $zero, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 336));
        ctx->in_delay_slot = false;
        if (branch_taken_0x494a04) {
            ctx->pc = 0x494B14u;
            goto label_494b14;
        }
    }
    ctx->pc = 0x494A0Cu;
    // 0x494a0c: 0x10620042  beq         $v1, $v0, . + 4 + (0x42 << 2)
    ctx->pc = 0x494A0Cu;
    {
        const bool branch_taken_0x494a0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x494A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x494A0Cu;
        // 0x494a10: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x494a0c) {
            ctx->pc = 0x494B18u;
            goto label_494b18;
        }
    }
    ctx->pc = 0x494A14u;
    // 0x494a14: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x494A14u;
    {
        const bool branch_taken_0x494a14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x494A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x494A14u;
        // 0x494a18: 0xaca00034  sw          $zero, 0x34($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 52), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x494a14) {
            ctx->pc = 0x494B20u;
            goto label_494b20;
        }
    }
    ctx->pc = 0x494A1Cu;
label_494a1c:
    // 0x494a1c: 0x24020160  addiu       $v0, $zero, 0x160
    ctx->pc = 0x494a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 352));
    // 0x494a20: 0x1062003c  beq         $v1, $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x494A20u;
    {
        const bool branch_taken_0x494a20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x494A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x494A20u;
        // 0x494a24: 0x2c620161  sltiu       $v0, $v1, 0x161 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)353) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x494a20) {
            ctx->pc = 0x494B14u;
            goto label_494b14;
        }
    }
    ctx->pc = 0x494A28u;
    // 0x494a28: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x494A28u;
    {
        const bool branch_taken_0x494a28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x494A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x494A28u;
        // 0x494a2c: 0x24020158  addiu       $v0, $zero, 0x158 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 344));
        ctx->in_delay_slot = false;
        if (branch_taken_0x494a28) {
            ctx->pc = 0x494A48u;
            goto label_494a48;
        }
    }
    ctx->pc = 0x494A30u;
    // 0x494a30: 0x10620038  beq         $v1, $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x494A30u;
    {
        const bool branch_taken_0x494a30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x494A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x494A30u;
        // 0x494a34: 0x2402015c  addiu       $v0, $zero, 0x15C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 348));
        ctx->in_delay_slot = false;
        if (branch_taken_0x494a30) {
            ctx->pc = 0x494B14u;
            goto label_494b14;
        }
    }
    ctx->pc = 0x494A38u;
    // 0x494a38: 0x10620037  beq         $v1, $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x494A38u;
    {
        const bool branch_taken_0x494a38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x494A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x494A38u;
        // 0x494a3c: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x494a38) {
            ctx->pc = 0x494B18u;
            goto label_494b18;
        }
    }
    ctx->pc = 0x494A40u;
    // 0x494a40: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x494A40u;
    {
        const bool branch_taken_0x494a40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x494A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x494A40u;
        // 0x494a44: 0xaca00034  sw          $zero, 0x34($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 52), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x494a40) {
            ctx->pc = 0x494B20u;
            goto label_494b20;
        }
    }
    ctx->pc = 0x494A48u;
label_494a48:
    // 0x494a48: 0x24020164  addiu       $v0, $zero, 0x164
    ctx->pc = 0x494a48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 356));
    // 0x494a4c: 0x10620031  beq         $v1, $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x494A4Cu;
    {
        const bool branch_taken_0x494a4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x494A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x494A4Cu;
        // 0x494a50: 0x24020168  addiu       $v0, $zero, 0x168 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 360));
        ctx->in_delay_slot = false;
        if (branch_taken_0x494a4c) {
            ctx->pc = 0x494B14u;
            goto label_494b14;
        }
    }
    ctx->pc = 0x494A54u;
    // 0x494a54: 0x10620030  beq         $v1, $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x494A54u;
    {
        const bool branch_taken_0x494a54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x494A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x494A54u;
        // 0x494a58: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x494a54) {
            ctx->pc = 0x494B18u;
            goto label_494b18;
        }
    }
    ctx->pc = 0x494A5Cu;
    // 0x494a5c: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x494A5Cu;
    {
        const bool branch_taken_0x494a5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x494A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x494A5Cu;
        // 0x494a60: 0xaca00034  sw          $zero, 0x34($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 52), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x494a5c) {
            ctx->pc = 0x494B20u;
            goto label_494b20;
        }
    }
    ctx->pc = 0x494A64u;
label_494a64:
    // 0x494a64: 0x240201d4  addiu       $v0, $zero, 0x1D4
    ctx->pc = 0x494a64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 468));
    // 0x494a68: 0x1062002a  beq         $v1, $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x494A68u;
    {
        const bool branch_taken_0x494a68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x494A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x494A68u;
        // 0x494a6c: 0x2c6201d5  sltiu       $v0, $v1, 0x1D5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)469) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x494a68) {
            ctx->pc = 0x494B14u;
            goto label_494b14;
        }
    }
    ctx->pc = 0x494A70u;
    // 0x494a70: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x494A70u;
    {
        const bool branch_taken_0x494a70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x494A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x494A70u;
        // 0x494a74: 0x2402018c  addiu       $v0, $zero, 0x18C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 396));
        ctx->in_delay_slot = false;
        if (branch_taken_0x494a70) {
            ctx->pc = 0x494AB4u;
            goto label_494ab4;
        }
    }
    ctx->pc = 0x494A78u;
    // 0x494a78: 0x10620026  beq         $v1, $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x494A78u;
    {
        const bool branch_taken_0x494a78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x494A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x494A78u;
        // 0x494a7c: 0x2c62018d  sltiu       $v0, $v1, 0x18D (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)397) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x494a78) {
            ctx->pc = 0x494B14u;
            goto label_494b14;
        }
    }
    ctx->pc = 0x494A80u;
    // 0x494a80: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x494A80u;
    {
        const bool branch_taken_0x494a80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x494A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x494A80u;
        // 0x494a84: 0x24020170  addiu       $v0, $zero, 0x170 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 368));
        ctx->in_delay_slot = false;
        if (branch_taken_0x494a80) {
            ctx->pc = 0x494A98u;
            goto label_494a98;
        }
    }
    ctx->pc = 0x494A88u;
    // 0x494a88: 0x10620023  beq         $v1, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x494A88u;
    {
        const bool branch_taken_0x494a88 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x494A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x494A88u;
        // 0x494a8c: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x494a88) {
            ctx->pc = 0x494B18u;
            goto label_494b18;
        }
    }
    ctx->pc = 0x494A90u;
    // 0x494a90: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x494A90u;
    {
        const bool branch_taken_0x494a90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x494A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x494A90u;
        // 0x494a94: 0xaca00034  sw          $zero, 0x34($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 52), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x494a90) {
            ctx->pc = 0x494B20u;
            goto label_494b20;
        }
    }
    ctx->pc = 0x494A98u;
label_494a98:
    // 0x494a98: 0x24020190  addiu       $v0, $zero, 0x190
    ctx->pc = 0x494a98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 400));
    // 0x494a9c: 0x1062001d  beq         $v1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x494A9Cu;
    {
        const bool branch_taken_0x494a9c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x494AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x494A9Cu;
        // 0x494aa0: 0x24020194  addiu       $v0, $zero, 0x194 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 404));
        ctx->in_delay_slot = false;
        if (branch_taken_0x494a9c) {
            ctx->pc = 0x494B14u;
            goto label_494b14;
        }
    }
    ctx->pc = 0x494AA4u;
    // 0x494aa4: 0x1062001c  beq         $v1, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x494AA4u;
    {
        const bool branch_taken_0x494aa4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x494AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x494AA4u;
        // 0x494aa8: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x494aa4) {
            ctx->pc = 0x494B18u;
            goto label_494b18;
        }
    }
    ctx->pc = 0x494AACu;
    // 0x494aac: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x494AACu;
    {
        const bool branch_taken_0x494aac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x494AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x494AACu;
        // 0x494ab0: 0xaca00034  sw          $zero, 0x34($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 52), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x494aac) {
            ctx->pc = 0x494B20u;
            goto label_494b20;
        }
    }
    ctx->pc = 0x494AB4u;
label_494ab4:
    // 0x494ab4: 0x240201f8  addiu       $v0, $zero, 0x1F8
    ctx->pc = 0x494ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 504));
    // 0x494ab8: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x494AB8u;
    {
        const bool branch_taken_0x494ab8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x494ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x494AB8u;
        // 0x494abc: 0x2c6201f9  sltiu       $v0, $v1, 0x1F9 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)505) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x494ab8) {
            ctx->pc = 0x494AF4u;
            goto label_494af4;
        }
    }
    ctx->pc = 0x494AC0u;
    // 0x494ac0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x494AC0u;
    {
        const bool branch_taken_0x494ac0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x494AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x494AC0u;
        // 0x494ac4: 0x240201d8  addiu       $v0, $zero, 0x1D8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 472));
        ctx->in_delay_slot = false;
        if (branch_taken_0x494ac0) {
            ctx->pc = 0x494AE0u;
            goto label_494ae0;
        }
    }
    ctx->pc = 0x494AC8u;
    // 0x494ac8: 0x10620012  beq         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x494AC8u;
    {
        const bool branch_taken_0x494ac8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x494ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x494AC8u;
        // 0x494acc: 0x240201dc  addiu       $v0, $zero, 0x1DC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 476));
        ctx->in_delay_slot = false;
        if (branch_taken_0x494ac8) {
            ctx->pc = 0x494B14u;
            goto label_494b14;
        }
    }
    ctx->pc = 0x494AD0u;
    // 0x494ad0: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x494AD0u;
    {
        const bool branch_taken_0x494ad0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x494AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x494AD0u;
        // 0x494ad4: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x494ad0) {
            ctx->pc = 0x494B18u;
            goto label_494b18;
        }
    }
    ctx->pc = 0x494AD8u;
    // 0x494ad8: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x494AD8u;
    {
        const bool branch_taken_0x494ad8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x494ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x494AD8u;
        // 0x494adc: 0xaca00034  sw          $zero, 0x34($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 52), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x494ad8) {
            ctx->pc = 0x494B20u;
            goto label_494b20;
        }
    }
    ctx->pc = 0x494AE0u;
label_494ae0:
    // 0x494ae0: 0x240201fc  addiu       $v0, $zero, 0x1FC
    ctx->pc = 0x494ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 508));
    // 0x494ae4: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x494AE4u;
    {
        const bool branch_taken_0x494ae4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x494AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x494AE4u;
        // 0x494ae8: 0x24020200  addiu       $v0, $zero, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
        ctx->in_delay_slot = false;
        if (branch_taken_0x494ae4) {
            ctx->pc = 0x494AF4u;
            goto label_494af4;
        }
    }
    ctx->pc = 0x494AECu;
    // 0x494aec: 0x5462000c  bnel        $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x494AECu;
    {
        const bool branch_taken_0x494aec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x494aec) {
            ctx->pc = 0x494AF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x494AECu;
            // 0x494af0: 0xaca00034  sw          $zero, 0x34($a1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 5), 52), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x494B20u;
            goto label_494b20;
        }
    }
    ctx->pc = 0x494AF4u;
label_494af4:
    // 0x494af4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x494AF4u;
    {
        const bool branch_taken_0x494af4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x494AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x494AF4u;
        // 0x494af8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x494af4) {
            ctx->pc = 0x494B08u;
            goto label_494b08;
        }
    }
    ctx->pc = 0x494AFCu;
label_494afc:
    // 0x494afc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x494AFCu;
    {
        const bool branch_taken_0x494afc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x494B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x494AFCu;
        // 0x494b00: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x494afc) {
            ctx->pc = 0x494B08u;
            goto label_494b08;
        }
    }
    ctx->pc = 0x494B04u;
label_494b04:
    // 0x494b04: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x494b04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_494b08:
    // 0x494b08: 0xaca20038  sw          $v0, 0x38($a1)
    ctx->pc = 0x494b08u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 56), GPR_U32(ctx, 2));
    // 0x494b0c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x494B0Cu;
    {
        const bool branch_taken_0x494b0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x494B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x494B0Cu;
        // 0x494b10: 0xaca20034  sw          $v0, 0x34($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 52), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x494b0c) {
            ctx->pc = 0x494B24u;
            goto label_494b24;
        }
    }
    ctx->pc = 0x494B14u;
label_494b14:
    // 0x494b14: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x494b14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_494b18:
    // 0x494b18: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x494B18u;
    {
        const bool branch_taken_0x494b18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x494B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x494B18u;
        // 0x494b1c: 0xaca20034  sw          $v0, 0x34($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 52), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x494b18) {
            ctx->pc = 0x494B24u;
            goto label_494b24;
        }
    }
    ctx->pc = 0x494B20u;
label_494b20:
    // 0x494b20: 0xaca00038  sw          $zero, 0x38($a1)
    ctx->pc = 0x494b20u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 56), GPR_U32(ctx, 0));
label_494b24:
    // 0x494b24: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x494b24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x494b28: 0x14820008  bne         $a0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x494B28u;
    {
        const bool branch_taken_0x494b28 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x494B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x494B28u;
        // 0x494b2c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x494b28) {
            ctx->pc = 0x494B4Cu;
            goto label_494b4c;
        }
    }
    ctx->pc = 0x494B30u;
    // 0x494b30: 0x8ca20034  lw          $v0, 0x34($a1)
    ctx->pc = 0x494b30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 52)));
    // 0x494b34: 0x8ca30038  lw          $v1, 0x38($a1)
    ctx->pc = 0x494b34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 56)));
    // 0x494b38: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x494b38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x494b3c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x494b3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x494b40: 0xaca20034  sw          $v0, 0x34($a1)
    ctx->pc = 0x494b40u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 52), GPR_U32(ctx, 2));
    // 0x494b44: 0x3e00008  jr          $ra
    ctx->pc = 0x494B44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x494B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x494B44u;
        // 0x494b48: 0xaca30038  sw          $v1, 0x38($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 56), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x494B44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x494B4Cu;
label_494b4c:
    // 0x494b4c: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x494B4Cu;
    {
        const bool branch_taken_0x494b4c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x494B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x494B4Cu;
        // 0x494b50: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x494b4c) {
            ctx->pc = 0x494B5Cu;
            goto label_494b5c;
        }
    }
    ctx->pc = 0x494B54u;
    // 0x494b54: 0x14820005  bne         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x494B54u;
    {
        const bool branch_taken_0x494b54 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x494b54) {
            ctx->pc = 0x494B6Cu;
            goto label_494b6c;
        }
    }
    ctx->pc = 0x494B5Cu;
label_494b5c:
    // 0x494b5c: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x494b5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x494b60: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x494b60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x494b64: 0xaca20038  sw          $v0, 0x38($a1)
    ctx->pc = 0x494b64u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 56), GPR_U32(ctx, 2));
    // 0x494b68: 0xaca30034  sw          $v1, 0x34($a1)
    ctx->pc = 0x494b68u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 52), GPR_U32(ctx, 3));
label_494b6c:
    // 0x494b6c: 0x3e00008  jr          $ra
    ctx->pc = 0x494B6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x494B6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x494B74u;
    // 0x494b74: 0x0  nop
    ctx->pc = 0x494b74u;
    // NOP
}
