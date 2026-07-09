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

// Function: sub_00333E88
// Address: 0x333e88 - 0x334018
void sub_00333E88_0x333e88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00333E88_0x333e88");
#endif

    ctx->pc = 0x333e88u;

    // 0x333e88: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x333e88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x333e8c: 0x2ca2000d  sltiu       $v0, $a1, 0xD
    ctx->pc = 0x333e8cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x333e90: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x333E90u;
    {
        const bool branch_taken_0x333e90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x333E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333E90u;
        // 0x333e94: 0x3463ffff  ori         $v1, $v1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x333e90) {
            ctx->pc = 0x333F20u;
            goto label_333f20;
        }
    }
    ctx->pc = 0x333E98u;
    // 0x333e98: 0x2ca2000b  sltiu       $v0, $a1, 0xB
    ctx->pc = 0x333e98u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x333e9c: 0x10400059  beqz        $v0, . + 4 + (0x59 << 2)
    ctx->pc = 0x333E9Cu;
    {
        const bool branch_taken_0x333e9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x333EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333E9Cu;
        // 0x333ea0: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x333e9c) {
            ctx->pc = 0x334004u;
            goto label_334004;
        }
    }
    ctx->pc = 0x333EA4u;
    // 0x333ea4: 0x10a2004d  beq         $a1, $v0, . + 4 + (0x4D << 2)
    ctx->pc = 0x333EA4u;
    {
        const bool branch_taken_0x333ea4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x333EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333EA4u;
        // 0x333ea8: 0x2ca20006  sltiu       $v0, $a1, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x333ea4) {
            ctx->pc = 0x333FDCu;
            goto label_333fdc;
        }
    }
    ctx->pc = 0x333EACu;
    // 0x333eac: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x333EACu;
    {
        const bool branch_taken_0x333eac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x333EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333EACu;
        // 0x333eb0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x333eac) {
            ctx->pc = 0x333EF4u;
            goto label_333ef4;
        }
    }
    ctx->pc = 0x333EB4u;
    // 0x333eb4: 0x10a20041  beq         $a1, $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x333EB4u;
    {
        const bool branch_taken_0x333eb4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x333EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333EB4u;
        // 0x333eb8: 0x2ca20003  sltiu       $v0, $a1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x333eb4) {
            ctx->pc = 0x333FBCu;
            goto label_333fbc;
        }
    }
    ctx->pc = 0x333EBCu;
    // 0x333ebc: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x333EBCu;
    {
        const bool branch_taken_0x333ebc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x333EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333EBCu;
        // 0x333ec0: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x333ebc) {
            ctx->pc = 0x333EDCu;
            goto label_333edc;
        }
    }
    ctx->pc = 0x333EC4u;
    // 0x333ec4: 0x10a00037  beqz        $a1, . + 4 + (0x37 << 2)
    ctx->pc = 0x333EC4u;
    {
        const bool branch_taken_0x333ec4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x333EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333EC4u;
        // 0x333ec8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x333ec4) {
            ctx->pc = 0x333FA4u;
            goto label_333fa4;
        }
    }
    ctx->pc = 0x333ECCu;
    // 0x333ecc: 0x10a20039  beq         $a1, $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x333ECCu;
    {
        const bool branch_taken_0x333ecc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x333ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333ECCu;
        // 0x333ed0: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x333ecc) {
            ctx->pc = 0x333FB4u;
            goto label_333fb4;
        }
    }
    ctx->pc = 0x333ED4u;
    // 0x333ed4: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x333ED4u;
    {
        const bool branch_taken_0x333ed4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x333ed4) {
            ctx->pc = 0x33400Cu;
            goto label_33400c;
        }
    }
    ctx->pc = 0x333EDCu;
label_333edc:
    // 0x333edc: 0x10a2003b  beq         $a1, $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x333EDCu;
    {
        const bool branch_taken_0x333edc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x333EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333EDCu;
        // 0x333ee0: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x333edc) {
            ctx->pc = 0x333FCCu;
            goto label_333fcc;
        }
    }
    ctx->pc = 0x333EE4u;
    // 0x333ee4: 0x10a2003b  beq         $a1, $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x333EE4u;
    {
        const bool branch_taken_0x333ee4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x333EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333EE4u;
        // 0x333ee8: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x333ee4) {
            ctx->pc = 0x333FD4u;
            goto label_333fd4;
        }
    }
    ctx->pc = 0x333EECu;
    // 0x333eec: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x333EECu;
    {
        const bool branch_taken_0x333eec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x333eec) {
            ctx->pc = 0x33400Cu;
            goto label_33400c;
        }
    }
    ctx->pc = 0x333EF4u;
label_333ef4:
    // 0x333ef4: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x333ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x333ef8: 0x10a2003a  beq         $a1, $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x333EF8u;
    {
        const bool branch_taken_0x333ef8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x333EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333EF8u;
        // 0x333efc: 0x2ca20009  sltiu       $v0, $a1, 0x9 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x333ef8) {
            ctx->pc = 0x333FE4u;
            goto label_333fe4;
        }
    }
    ctx->pc = 0x333F00u;
    // 0x333f00: 0x1040003a  beqz        $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x333F00u;
    {
        const bool branch_taken_0x333f00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x333F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333F00u;
        // 0x333f04: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x333f00) {
            ctx->pc = 0x333FECu;
            goto label_333fec;
        }
    }
    ctx->pc = 0x333F08u;
    // 0x333f08: 0x10a20036  beq         $a1, $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x333F08u;
    {
        const bool branch_taken_0x333f08 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x333F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333F08u;
        // 0x333f0c: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x333f08) {
            ctx->pc = 0x333FE4u;
            goto label_333fe4;
        }
    }
    ctx->pc = 0x333F10u;
    // 0x333f10: 0x10a20032  beq         $a1, $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x333F10u;
    {
        const bool branch_taken_0x333f10 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x333F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333F10u;
        // 0x333f14: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x333f10) {
            ctx->pc = 0x333FDCu;
            goto label_333fdc;
        }
    }
    ctx->pc = 0x333F18u;
    // 0x333f18: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x333F18u;
    {
        const bool branch_taken_0x333f18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x333f18) {
            ctx->pc = 0x33400Cu;
            goto label_33400c;
        }
    }
    ctx->pc = 0x333F20u;
label_333f20:
    // 0x333f20: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x333f20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x333f24: 0x10a20021  beq         $a1, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x333F24u;
    {
        const bool branch_taken_0x333f24 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x333F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333F24u;
        // 0x333f28: 0x2ca20013  sltiu       $v0, $a1, 0x13 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)19) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x333f24) {
            ctx->pc = 0x333FACu;
            goto label_333fac;
        }
    }
    ctx->pc = 0x333F2Cu;
    // 0x333f2c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x333F2Cu;
    {
        const bool branch_taken_0x333f2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x333F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333F2Cu;
        // 0x333f30: 0x2ca20011  sltiu       $v0, $a1, 0x11 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x333f2c) {
            ctx->pc = 0x333F5Cu;
            goto label_333f5c;
        }
    }
    ctx->pc = 0x333F34u;
    // 0x333f34: 0x10400031  beqz        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x333F34u;
    {
        const bool branch_taken_0x333f34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x333F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333F34u;
        // 0x333f38: 0x2ca2000f  sltiu       $v0, $a1, 0xF (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x333f34) {
            ctx->pc = 0x333FFCu;
            goto label_333ffc;
        }
    }
    ctx->pc = 0x333F3Cu;
    // 0x333f3c: 0x10400031  beqz        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x333F3Cu;
    {
        const bool branch_taken_0x333f3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x333F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333F3Cu;
        // 0x333f40: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x333f3c) {
            ctx->pc = 0x334004u;
            goto label_334004;
        }
    }
    ctx->pc = 0x333F44u;
    // 0x333f44: 0x10a2002b  beq         $a1, $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x333F44u;
    {
        const bool branch_taken_0x333f44 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x333F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333F44u;
        // 0x333f48: 0x2402000e  addiu       $v0, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x333f44) {
            ctx->pc = 0x333FF4u;
            goto label_333ff4;
        }
    }
    ctx->pc = 0x333F4Cu;
    // 0x333f4c: 0x10a20027  beq         $a1, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x333F4Cu;
    {
        const bool branch_taken_0x333f4c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x333F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333F4Cu;
        // 0x333f50: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x333f4c) {
            ctx->pc = 0x333FECu;
            goto label_333fec;
        }
    }
    ctx->pc = 0x333F54u;
    // 0x333f54: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x333F54u;
    {
        const bool branch_taken_0x333f54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x333f54) {
            ctx->pc = 0x33400Cu;
            goto label_33400c;
        }
    }
    ctx->pc = 0x333F5Cu;
label_333f5c:
    // 0x333f5c: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x333f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x333f60: 0x10a20028  beq         $a1, $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x333F60u;
    {
        const bool branch_taken_0x333f60 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x333F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333F60u;
        // 0x333f64: 0x2ca20016  sltiu       $v0, $a1, 0x16 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)22) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x333f60) {
            ctx->pc = 0x334004u;
            goto label_334004;
        }
    }
    ctx->pc = 0x333F68u;
    // 0x333f68: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x333F68u;
    {
        const bool branch_taken_0x333f68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x333F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333F68u;
        // 0x333f6c: 0x24020013  addiu       $v0, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x333f68) {
            ctx->pc = 0x333F88u;
            goto label_333f88;
        }
    }
    ctx->pc = 0x333F70u;
    // 0x333f70: 0x10a20020  beq         $a1, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x333F70u;
    {
        const bool branch_taken_0x333f70 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x333F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333F70u;
        // 0x333f74: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x333f70) {
            ctx->pc = 0x333FF4u;
            goto label_333ff4;
        }
    }
    ctx->pc = 0x333F78u;
    // 0x333f78: 0x10a20012  beq         $a1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x333F78u;
    {
        const bool branch_taken_0x333f78 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x333F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333F78u;
        // 0x333f7c: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x333f78) {
            ctx->pc = 0x333FC4u;
            goto label_333fc4;
        }
    }
    ctx->pc = 0x333F80u;
    // 0x333f80: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x333F80u;
    {
        const bool branch_taken_0x333f80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x333f80) {
            ctx->pc = 0x33400Cu;
            goto label_33400c;
        }
    }
    ctx->pc = 0x333F88u;
label_333f88:
    // 0x333f88: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x333f88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x333f8c: 0x10a2001d  beq         $a1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x333F8Cu;
    {
        const bool branch_taken_0x333f8c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x333F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333F8Cu;
        // 0x333f90: 0x2ca20017  sltiu       $v0, $a1, 0x17 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)23) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x333f8c) {
            ctx->pc = 0x334004u;
            goto label_334004;
        }
    }
    ctx->pc = 0x333F94u;
    // 0x333f94: 0x5440001c  bnel        $v0, $zero, . + 4 + (0x1C << 2)
    ctx->pc = 0x333F94u;
    {
        const bool branch_taken_0x333f94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x333f94) {
            ctx->pc = 0x333F98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x333F94u;
            // 0x333f98: 0x2403000e  addiu       $v1, $zero, 0xE (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
            ctx->in_delay_slot = false;
            ctx->pc = 0x334008u;
            goto label_334008;
        }
    }
    ctx->pc = 0x333F9Cu;
    // 0x333f9c: 0x3e00008  jr          $ra
    ctx->pc = 0x333F9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x333FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333F9Cu;
        // 0x333fa0: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x333F9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x333FA4u;
label_333fa4:
    // 0x333fa4: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x333FA4u;
    {
        const bool branch_taken_0x333fa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x333FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333FA4u;
        // 0x333fa8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x333fa4) {
            ctx->pc = 0x334008u;
            goto label_334008;
        }
    }
    ctx->pc = 0x333FACu;
label_333fac:
    // 0x333fac: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x333FACu;
    {
        const bool branch_taken_0x333fac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x333FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333FACu;
        // 0x333fb0: 0x2403000a  addiu       $v1, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x333fac) {
            ctx->pc = 0x334008u;
            goto label_334008;
        }
    }
    ctx->pc = 0x333FB4u;
label_333fb4:
    // 0x333fb4: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x333FB4u;
    {
        const bool branch_taken_0x333fb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x333FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333FB4u;
        // 0x333fb8: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x333fb4) {
            ctx->pc = 0x334008u;
            goto label_334008;
        }
    }
    ctx->pc = 0x333FBCu;
label_333fbc:
    // 0x333fbc: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x333FBCu;
    {
        const bool branch_taken_0x333fbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x333FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333FBCu;
        // 0x333fc0: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x333fbc) {
            ctx->pc = 0x334008u;
            goto label_334008;
        }
    }
    ctx->pc = 0x333FC4u;
label_333fc4:
    // 0x333fc4: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x333FC4u;
    {
        const bool branch_taken_0x333fc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x333FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333FC4u;
        // 0x333fc8: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x333fc4) {
            ctx->pc = 0x334008u;
            goto label_334008;
        }
    }
    ctx->pc = 0x333FCCu;
label_333fcc:
    // 0x333fcc: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x333FCCu;
    {
        const bool branch_taken_0x333fcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x333FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333FCCu;
        // 0x333fd0: 0x24030004  addiu       $v1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x333fcc) {
            ctx->pc = 0x334008u;
            goto label_334008;
        }
    }
    ctx->pc = 0x333FD4u;
label_333fd4:
    // 0x333fd4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x333FD4u;
    {
        const bool branch_taken_0x333fd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x333FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333FD4u;
        // 0x333fd8: 0x24030005  addiu       $v1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x333fd4) {
            ctx->pc = 0x334008u;
            goto label_334008;
        }
    }
    ctx->pc = 0x333FDCu;
label_333fdc:
    // 0x333fdc: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x333FDCu;
    {
        const bool branch_taken_0x333fdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x333FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333FDCu;
        // 0x333fe0: 0x24030006  addiu       $v1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x333fdc) {
            ctx->pc = 0x334008u;
            goto label_334008;
        }
    }
    ctx->pc = 0x333FE4u;
label_333fe4:
    // 0x333fe4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x333FE4u;
    {
        const bool branch_taken_0x333fe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x333FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333FE4u;
        // 0x333fe8: 0x2403000b  addiu       $v1, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x333fe4) {
            ctx->pc = 0x334008u;
            goto label_334008;
        }
    }
    ctx->pc = 0x333FECu;
label_333fec:
    // 0x333fec: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x333FECu;
    {
        const bool branch_taken_0x333fec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x333FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333FECu;
        // 0x333ff0: 0x24030009  addiu       $v1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x333fec) {
            ctx->pc = 0x334008u;
            goto label_334008;
        }
    }
    ctx->pc = 0x333FF4u;
label_333ff4:
    // 0x333ff4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x333FF4u;
    {
        const bool branch_taken_0x333ff4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x333FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333FF4u;
        // 0x333ff8: 0x24030008  addiu       $v1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x333ff4) {
            ctx->pc = 0x334008u;
            goto label_334008;
        }
    }
    ctx->pc = 0x333FFCu;
label_333ffc:
    // 0x333ffc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x333FFCu;
    {
        const bool branch_taken_0x333ffc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x334000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333FFCu;
        // 0x334000: 0x2403000c  addiu       $v1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x333ffc) {
            ctx->pc = 0x334008u;
            goto label_334008;
        }
    }
    ctx->pc = 0x334004u;
label_334004:
    // 0x334004: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x334004u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_334008:
    // 0x334008: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x334008u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_33400c:
    // 0x33400c: 0x3e00008  jr          $ra
    ctx->pc = 0x33400Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33400Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x334014u;
    // 0x334014: 0x0  nop
    ctx->pc = 0x334014u;
    // NOP
}
